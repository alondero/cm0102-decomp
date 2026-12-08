"""Mechanical-C transliterator: generation against synthetic functions (no game needed)."""
from __future__ import annotations

import contextlib
import os
import re
import shutil
import sys
import struct
import subprocess
from pathlib import Path

import capstone
import pytest
from capstone import x86 as X

from cmre import env, lift, translit


@pytest.fixture(autouse=True)
def staged_include():
    """cmre_regcall.h is staged outside recovery/include (ADR 0030); builds here add its directory with CPATH."""
    with translit.staged_build_env():
        yield

BASE = 0x00401000
CODE_END = 0x00402000
IAT = 0x00967100


def rel8(src_end, dst):
    return struct.pack("<b", dst - src_end)


class Asm:
    """Straight-line byte builder with named positions (labels resolved by `jcc`/`jmp`)."""

    def __init__(self, base=BASE):
        self.base, self.buf, self.labels, self.fix = base, bytearray(), {}, []

    def here(self):
        return self.base + len(self.buf)

    def label(self, name):
        self.labels[name] = self.here()
        return self

    def raw(self, hexstr):
        self.buf += bytes.fromhex(hexstr.replace(" ", ""))
        return self

    def jcc(self, opcode, name):
        self.buf += bytes([opcode, 0])
        self.fix.append((len(self.buf) - 1, name))
        return self

    def build(self):
        out = bytearray(self.buf)
        for pos, name in self.fix:
            out[pos] = (self.labels[name] - (self.base + pos + 1)) & 0xFF
        return bytes(out)


class FakeFacts:
    """Stands in for translit.Facts: lifts a byte string the way lift.discover classifies it."""

    def __init__(self, code, base=BASE, funcs=None, tables=None, imports=None, protos=None, noreturn=(),
                 edx_readers=False, dwords=None, exits_plain=False, outside=()):
        self.code, self.base = code, base
        self.outside = set(outside)  # callees with a body that the pinned inventory does not list
        self.exits_plain = exits_plain  # Facts._light_discover leaves a direct jump out of the body "plain"
        self.funcs = dict(funcs or {})
        self.table_slots = dict(tables or {})
        self.imports = dict(imports or {})
        self.protos = dict(protos or {})
        self.noreturn_set = set(noreturn)
        self.edx = edx_readers
        self.wider = False
        self.eax_read = False
        self.taken = False
        self.dwords = dict(dwords or {})
        self.funcs.setdefault(base, "self")

    def discover_callee(self, va):
        return self.discover(va)

    def is_function(self, va):
        return va in self.funcs and va not in self.outside

    def noreturn(self, va):
        return va in self.noreturn_set

    def accepted_prototype(self, va):
        return self.protos.get(va)

    def edx_read_after_call(self, va):
        return self.edx

    def eax_read_after_call(self, va):
        return self.eax_read

    def address_taken(self, va):
        return self.taken

    def eax_read_wider(self, va, width):
        return self.wider

    def import_name(self, slot):
        return self.imports.get(slot)

    def import_args(self, name):
        return {"KERNEL32.dll!GetStdHandle": 1, "KERNEL32.dll!ExitProcess": 1}.get(name)

    def import_terminal(self, name):
        return name == "KERNEL32.dll!ExitProcess"

    def read_dword(self, va):
        return self.dwords[va]

    def discover(self, va):
        if va != self.base:
            body = self.funcs.get(va)
            if not isinstance(body, bytes):
                raise AssertionError(f"callee {va:#x} has no body")
            return FakeFacts(body, va, self.funcs, self.table_slots, self.imports, self.protos,
                             self.noreturn_set, self.edx, self.dwords, self.exits_plain, self.outside).discover(va)
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        md.detail = True
        end = self.base + len(self.code)
        insns, tables, callees, imports = {}, {}, set(), set()
        for ins in md.disasm(self.code, self.base):
            rec = lift.Insn(ins.address, bytes(ins.bytes), ins.mnemonic, ins.op_str)
            insns[ins.address] = rec
            m = ins.mnemonic
            if m.startswith("ret"):
                rec.kind = "ret"
            elif ins.group(capstone.CS_GRP_JUMP) or ins.group(capstone.CS_GRP_CALL):
                op = ins.operands[0]
                call = bool(ins.group(capstone.CS_GRP_CALL))
                if op.type == X.X86_OP_IMM:
                    t = op.imm & 0xFFFFFFFF
                    rec.target = t
                    if call:
                        rec.kind = "call"
                        callees.add(t)
                    elif t in self.funcs and t != self.base:
                        rec.kind = "tail_jmp" if m == "jmp" else "tail_jcc"
                        callees.add(t)
                    elif self.exits_plain and not self.base <= t < end:
                        pass
                    else:
                        rec.kind = "jmp" if m == "jmp" else "jcc"
                elif op.type == X.X86_OP_MEM and op.mem.base == 0 and op.mem.index == 0 and \
                        op.mem.disp in self.imports:
                    rec.kind = "import_call" if call else "import_jmp"
                    imports.add(self.imports[op.mem.disp])
                elif not call and op.type == X.X86_OP_MEM and op.mem.base == 0 and op.mem.scale == 4 and \
                        op.mem.disp in self.table_slots:
                    rec.kind = "table_jmp"
                    tables[op.mem.disp] = lift.Table(op.mem.disp, self.table_slots[op.mem.disp])
                else:
                    rec.kind = "indirect_call" if call else "indirect_jmp"
        return lift.Lifted(self.base, "fake", end, insns, tables, [], sorted(callees), sorted(imports), [],
                           len(self.code))


def gen(code, **kw):
    facts = FakeFacts(code, **kw)
    with translit.use_facts(facts):
        text = translit.generate(facts.base, kw.get("ret"))
        if "cm_regcall" not in text:      # ADR 0030: a function that needs no bridge is generated exactly as before
            with translit.bridge_disabled():
                assert translit.generate(facts.base, kw.get("ret")) == text
    return text


def refusal(code, bridge=True, **kw):
    """The refusal the generator gives. `bridge=False` is for tests of the plain-call analysis itself: the shape
    refuses without the bridge and a test says so by name; the default is the production setting."""
    guard = contextlib.nullcontext() if bridge else translit.bridge_disabled()
    with guard, pytest.raises(translit.Refuse) as e:
        gen(code, **kw)
    return str(e.value)


def plain_refusal(code, now, **kw):
    """The refusal of the plain-call analysis (bridge off), and what the production generator does with the same
    shape: `now="bridged"` (a call through cm_regcall) or `now="refused"`. A shape that changes side fails."""
    why = refusal(code, bridge=False, **kw)
    if now == "bridged":
        assert "cm_regcall" in gen(code, **kw), "the shape no longer bridges"
    else:
        assert now == "refused"
        refusal(code, bridge=True, **kw)
    return why


def gcc_syntax_ok(text, tmp_path):
    gcc = Path(env.tool("gcc"))
    if not gcc.exists() and not shutil.which("gcc"):
        return None
    src = tmp_path / "t.c"
    src.write_text(text, encoding="utf-8")
    r = subprocess.run([str(gcc) if gcc.exists() else "gcc", "-fsyntax-only", "-m32", "-Wall", "-Werror",
                        "-I", str(env.ROOT / "recovery/include"), str(src)],
                       capture_output=True, text=True, env=env.tool_env())
    return r.returncode == 0, r.stderr


def table_function():
    a = Asm()
    a.raw("8b442404")          # mov eax,[esp+4]
    a.raw("83f802")            # cmp eax,2
    a.jcc(0x77, "dflt")        # ja dflt
    a.raw("ff2485").raw(struct.pack("<I", IAT + 0x100).hex())  # jmp [eax*4+table]
    a.label("c0").raw("b80a000000c3")
    a.label("c1").raw("b80b000000c3")
    a.label("c2").raw("b80c000000c3")
    a.label("dflt").raw("33c0c3")
    return a, [a.labels["c0"], a.labels["c1"], a.labels["c2"]]


def test_straight_line_function_is_marked_mechanical(tmp_path):
    text = gen(bytes.fromhex("8b442404" "83c001" "c3"))
    assert "cmre-form: mechanical" in text
    assert f"Generated by cmre translit {translit.TOOL_DIGEST}" in text
    assert "cm_fn_00401000" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_jump_table_reads_the_original_slot_then_dispatches(tmp_path):
    a, targets = table_function()
    text = gen(a.build(), tables={IAT + 0x100: targets})
    assert f"M32((u32)(eax * 4u + 0x{IAT + 0x100:x}u))" in text
    for t in targets:
        assert f"goto L_{t:08x};" in text and f"L_{t:08x}:" in text
    assert "__builtin_trap" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_indirect_jump_without_table_is_refused():
    assert "indirect" in refusal(bytes.fromhex("ffe0"))


def test_indirect_call_with_cleanup_is_cdecl_with_the_cleaned_arguments(tmp_path):
    text = gen(bytes.fromhex("6a05" "8b4c2408" "ff5108" "83c404" "c3"))
    assert "CM_CDECL *)(u32)" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_indirect_call_that_pops_its_arguments_is_thiscall_when_ecx_is_loaded(tmp_path):
    text = gen(bytes.fromhex("8b4c2404" "6a05" "ff5108" "c2" "0400"))
    assert "CM_THISCALL *)(u32, u32)" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_indirect_call_reads_its_target_before_the_call_arguments():
    text = gen(bytes.fromhex("8b4c2404" "6a05" "ff5108" "c2" "0400"))
    assert text.index("u32 tg") < text.index("CM_THISCALL *)")


def test_import_call_goes_through_the_import_address_slot(tmp_path):
    text = gen(bytes.fromhex("ff742404" "ff1500719600" "c2" "0400"), imports={IAT: "KERNEL32.dll!GetStdHandle"})
    assert f"M32(0x{IAT:x}u)" in text
    assert "CM_STDCALL *)(u32)" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_unknown_import_is_refused():
    msg = refusal(bytes.fromhex("ff1500719600" "c3"), imports={IAT: "KERNEL32.dll!NoSuchApi"})
    assert "NoSuchApi" in msg


def test_tail_jump_is_a_call_that_returns_the_callee_result(tmp_path):
    tail = 0x00402000
    proto = "u32 CM_STDCALL cm_fn_00402000(u32 a)"
    text = gen(b"\xe9" + struct.pack("<i", tail - (BASE + 5)), funcs={tail: b"\xc2\x04\x00"},
               protos={tail: proto})
    assert "return" in text and "cm_fn_00402000" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_translit_handles_jump_tables_indirect_calls_tail_jumps_and_imports(tmp_path):
    a = Asm()
    a.raw("8b442404")                                   # mov eax,[esp+4]
    a.raw("83f802")                                     # cmp eax,2
    a.jcc(0x77, "dflt")                                 # ja dflt
    a.raw("ff2485").raw(struct.pack("<I", IAT + 0x100).hex())
    tail = 0x00402000
    a.label("c0").raw("e9").raw(struct.pack("<i", tail - (a.here() + 4)).hex())   # tail jump
    a.label("c1").raw("8b4c2408" "6a05" "ff5108").jcc(0xEB, "end")      # thiscall through a vtable slot
    a.label("c2").raw("ff742408" "ff1500719600").jcc(0xEB, "end")       # import call
    a.label("dflt").raw("33c0")
    a.label("end").raw("c2" "0800")
    targets = [a.labels["c0"], a.labels["c1"], a.labels["c2"]]
    text = gen(a.build(), tables={IAT + 0x100: targets}, imports={IAT: "KERNEL32.dll!GetStdHandle"},
               funcs={tail: b"\xc2\x08\x00"}, protos={tail: "u32 CM_STDCALL cm_fn_00402000(u32 a, u32 b)"})
    assert "cm_fn_00402000(M32(esp + 4u), M32(esp + 8u))" in text
    assert "switch" in text
    assert "CM_THISCALL *)" in text
    assert f"M32(0x{IAT:x}u)" in text
    assert "cmre-form: mechanical" in text
    assert "__asm__" not in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


CALLEE = 0x00402000
CALLER = bytes.fromhex("8b4c2404" "6a01" "e8") + struct.pack("<i", CALLEE - (BASE + 11)) + \
    bytes.fromhex("83c404" "8bc1" "c3")


def test_ecx_survives_a_call_to_a_callee_that_never_writes_it(tmp_path):
    text = gen(CALLER, funcs={CALLEE: bytes.fromhex("8b442404c3")})
    assert "cm_fn_00402000" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_ecx_read_after_a_call_that_clobbers_it_is_refused():
    assert "ecx live after call" in plain_refusal(CALLER, now="bridged", funcs={CALLEE: bytes.fromhex("33c9c3")})


def test_self_recursive_cdecl_function_calls_its_own_entry(tmp_path):
    rel = BASE - (BASE + 9)
    code = bytes.fromhex("8b442404" "85c0" "7408") + b"\xc3" + b"\x90" * 0
    a = Asm()
    a.raw("8b442404" "85c0").jcc(0x74, "done")
    a.raw("48" "50" "e8").raw(struct.pack("<i", BASE - (a.here() + 4)).hex())
    a.raw("83c404")
    a.label("done").raw("c3")
    text = gen(a.build())
    assert "cm_fn_00401000(M32(esp + 0u))" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_callee_reading_eax_is_called_through_regparm(tmp_path):
    caller = bytes.fromhex("8b442404" "6a01" "e8") + struct.pack("<i", CALLEE - (BASE + 11)) + \
        bytes.fromhex("83c404" "c3")
    text = gen(caller, funcs={CALLEE: bytes.fromhex("03442404c3")})
    assert "CM_CDECL __attribute__((regparm(3))) cm_fn_00402000(u32, u32, u32, u32)" in text
    assert "cm_fn_00402000(eax, edx, ecx, M32(esp + 0u))" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_function_reading_eax_at_entry_takes_it_through_regparm(tmp_path):
    text = gen(bytes.fromhex("0344240" "4c3"))
    assert "__attribute__((regparm(3))) cm_fn_00401000(u32 p_eax, u32 p_edx, u32 p_ecx, u32 arg1)" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_ecx_left_by_a_callee_that_pops_known_words_is_reproduced(tmp_path):
    text = gen(CALLER, funcs={CALLEE: bytes.fromhex("6a0159c3")})
    assert "ecx = 0x1u;" in text
    text = gen(CALLER, funcs={CALLEE: bytes.fromhex("ff74240459c3")})
    assert "ecx = M32(esp + 0u);" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_chkstk_size_is_found_through_unrelated_instructions(tmp_path):
    a = Asm()
    a.raw("b800010000" "53" "e8").raw(struct.pack("<i", 0x00945610 - (a.here() + 4)).hex())
    a.raw("81c404010000" "c3")
    text = gen(a.build(), funcs={0x00945610: b"\xc3"})
    assert "esp -= eax;" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


FTOL = 0x00945640


def ftol_function():
    a = Asm()
    a.raw("d9442404" "dc0d00809600" "e8").raw(struct.pack("<i", FTOL - (a.here() + 4)).hex()).raw("c3")
    return a.build()


def test_translit_x87_output_passes_operand_and_ftol_proofs(tmp_path):
    from cmre import operand_evidence

    text = gen(ftol_function(), funcs={FTOL: b"\xc3"})
    assert "fp0 = (long double)*(vf32 *)" in text
    assert "(long long)(fp0)" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok
    sites = operand_evidence.ftol_cast_sites(text)
    assert len(sites) == 1
    if ok is not None:
        rows = operand_evidence.ftol_mutant_sources(text, operand_evidence._default_probe, 1)
        assert len(rows) == 1 and "+ 1.0L" in rows[0]["source"]


def test_x87_compare_status_word_feeds_integer_branches(tmp_path):
    code = bytes.fromhex("d9442404" "d85c2408" "dfe0" "90" "f6c441" "7506" "b801000000" "c3" "33c0" "c3")
    text = gen(code)
    assert "fsw = (xa > xb)" in text
    assert "eax = (eax & 0xffff0000u) | ((fsw |" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_x87_result_in_st0_becomes_a_long_double_return(tmp_path):
    text = gen(bytes.fromhex("dd442404" "d9e0" "c3"))
    assert text.count("long double CM_CDECL cm_fn_00401000") == 1
    assert "return fp0;" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


def test_x87_control_word_access_is_refused():
    assert "not modelled" in refusal(bytes.fromhex("d97c2404" "c3"))


def test_x87_stack_underflow_is_refused():
    assert "deep stack" in refusal(bytes.fromhex("d8c1" "c3"))


def test_return_whose_upper_bits_come_from_the_entry_eax_is_a_wide_regparm_function(tmp_path):
    code = bytes.fromhex("8a442404" "c3")
    narrow = gen(code)
    assert "u8 CM_CDECL cm_fn_00401000" in narrow
    facts = FakeFacts(code)
    facts.wider = True
    with translit.use_facts(facts):
        wide = translit.generate(BASE)
    assert "u32 CM_CDECL __attribute__((regparm(3))) cm_fn_00401000(u32 p_eax" in wide
    ok = gcc_syntax_ok(wide, tmp_path)
    assert ok is None or ok[0], ok


def test_generation_is_deterministic():
    a, targets = table_function()
    first = gen(a.build(), tables={IAT + 0x100: targets})
    second = gen(a.build(), tables={IAT + 0x100: targets})
    assert first == second


def test_division_helpers_match_x86_div_and_idiv(tmp_path):
    gcc = Path(env.tool("gcc"))
    if not gcc.exists():
        pytest.skip("no C toolchain")
    import random

    rng = random.Random(7)
    cases = []
    for _ in range(300):
        d = rng.choice([1, 2, 3, 7, 0xFFFF, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, rng.getrandbits(32)])
        hi = rng.choice([0, rng.getrandbits(32), rng.getrandbits(8), 0xFFFFFFFF])
        lo = rng.getrandbits(32)
        cases.append((hi, lo, d))
    lines = ["typedef unsigned int u32;", "typedef int s32;", "#include <stdio.h>", *translit.DIV_HELPERS, "int main(void) {"]
    expect = []
    for hi, lo, d in cases:
        h1 = hi % max(d, 1)
        n = (h1 << 32) | lo
        lines.append(f'  {{ u32 r = 0, q = cm_div64(0x{h1:x}u, 0x{lo:x}u, 0x{d:x}u, &r); printf("%u %u" "\\n", q, r); }}')
        expect.append(f"{n // d} {n % d}")
        h2 = (hi & 0x3FFFFFFF) if hi < 0x80000000 else hi | 0xC0000000
        n2 = ((h2 << 32) | lo) - (1 << 64) if h2 & 0x80000000 else (h2 << 32) | lo
        d2 = d | 1
        d2s = d2 - (1 << 32) if d2 & 0x80000000 else d2
        q = abs(n2) // abs(d2s) * (1 if (n2 < 0) == (d2s < 0) else -1)
        if -(1 << 31) <= q < (1 << 31):
            lines.append(f'  {{ u32 r = 0, q = cm_idiv64(0x{h2:x}u, 0x{lo:x}u, 0x{d2:x}u, &r); printf("%u %u" "\\n", q, r); }}')
            expect.append(f"{q & 0xFFFFFFFF} {(n2 - q * d2s) & 0xFFFFFFFF}")
    lines.append("  return 0; }")
    src = tmp_path / "d.c"
    src.write_text(chr(10).join(lines), encoding="utf-8")
    exe = tmp_path / "d.exe"
    built = subprocess.run([str(gcc), "-O0", str(src), "-o", str(exe)], capture_output=True, text=True,
                           env=env.tool_env())
    if built.returncode:
        pytest.skip("cannot build host executable: " + built.stderr[:200])
    got = subprocess.run([str(exe)], capture_output=True, text=True).stdout.split(chr(10))
    assert got[: len(expect)] == expect
    assert len(expect) > 300


def test_division_by_zero_and_overflow_fault_like_the_instruction(tmp_path):
    gcc = Path(env.tool("gcc"))
    if not gcc.exists():
        pytest.skip("no C toolchain")
    for call in ("cm_div32(va, vz, &r)", "cm_div64(va, vb, va, &r)", "cm_idiv32(vm, vn, &r)",
                 "cm_idiv64(vz, vb, vz, &r)"):
        src = tmp_path / "f.c"
        text = "\n".join(["typedef unsigned int u32;", "typedef int s32;", *translit.DIV_HELPERS,
                         "int main(void) { volatile u32 va = 5u, vb = 1u, vz = 0u, vm = 0x80000000u, vn = 0xffffffffu; u32 r = 0;",
                         f"return (int)({call}) & 0x7f; }}"])
        src.write_text(text.replace("\\n", chr(10)), encoding="utf-8")
        exe = tmp_path / "f.exe"
        built = subprocess.run([str(gcc), "-O2", "-Wno-unused-function", str(src), "-o", str(exe)],
                               capture_output=True, text=True, env=env.tool_env())
        if built.returncode:
            pytest.skip("cannot build host executable: " + built.stderr[:200])
        run = subprocess.run([str(exe)], capture_output=True, text=True)
        assert run.returncode not in (0, 1, 7), (call, run.returncode)   # killed by the divide error


def test_64_bit_division_helpers_compile_without_unused_warnings(tmp_path):
    div = gen(bytes.fromhex("8b542408" "8b442404" "f774240c" "c3"))
    idiv = gen(bytes.fromhex("8b542408" "8b442404" "f77c240c" "c3"))
    assert "cm_div64(edx, eax, xd, &rm)" in div and "cm_idiv64" not in div
    assert "cm_idiv64(edx, eax, xd, &rm)" in idiv
    for text in (div, idiv):
        ok = gcc_syntax_ok(text, tmp_path)
        assert ok is None or ok[0], ok


def test_generation_is_identical_across_processes(tmp_path):
    script = (
        "import sys, hashlib\n"
        "sys.path.insert(0, 'tests')\n"
        "import test_cmre_translit as t\n"
        "a, targets = t.table_function()\n"
        "out = [t.gen(a.build(), tables={t.IAT + 0x100: targets}), t.gen(t.ftol_function(), funcs={t.FTOL: b'x'}), t.gen(bytes.fromhex('8b442404014008ff400cc3'))]\n"
        "sys.stdout.write(hashlib.sha256(''.join(out).encode()).hexdigest())\n"
    )
    digests = set()
    for seed in ("1", "2"):
        e = dict(os.environ, PYTHONHASHSEED=seed)
        r = subprocess.run([sys.executable, "-c", script], capture_output=True, text=True, env=e,
                           cwd=env.ROOT)
        assert r.returncode == 0, r.stderr
        digests.add(r.stdout)
    assert len(digests) == 1


def test_temporaries_are_not_named_by_object_identity():
    source = Path(translit.__file__).read_text(encoding="utf-8")
    assert "id(self)" not in source


def test_flags_survive_a_variable_rotate_that_may_not_execute():
    text = gen(bytes.fromhex("3bc1" "d3c2" "7206" "b801000000" "c3" "33c0" "c3"))
    assert "cf = (xa < xb);" in text


def test_32_bit_division_cannot_be_folded_into_undefined_behaviour(tmp_path):
    idiv = gen(bytes.fromhex("99" "f7f9" "c3"))
    div = gen(bytes.fromhex("33d2" "f7f1" "c3"))
    assert "cm_idiv32(eax, xd, &rm)" in idiv and "n / zero" in idiv and "0x80000000u" in idiv
    assert "cm_div32(eax, xd, &rm)" in div and " / (s32)xd" not in idiv
    for text in (idiv, div):
        ok = gcc_syntax_ok(text, tmp_path)
        assert ok is None or ok[0], ok


def test_function_that_never_defines_eax_returns_void_unless_callers_read_it(tmp_path):
    code = bytes.fromhex("33c9" "c3")
    text = gen(code)
    assert "void CM_CDECL cm_fn_00401000" in text
    facts = FakeFacts(code)
    facts.eax_read = True
    with translit.use_facts(facts):
        with pytest.raises(translit.Refuse):
            translit.generate(BASE)


def test_edx_readers_force_a_64_bit_return_as_the_gate_contract_requires():
    text = gen(bytes.fromhex("33d2" "b001" "c3"), edx_readers=True)
    assert "unsigned long long CM_CDECL __attribute__((regparm(3))) cm_fn_00401000(u32 p_eax" in text


def callee_call_site():
    return bytes.fromhex("e8") + struct.pack("<i", CALLEE - (BASE + 5)) + bytes.fromhex("c3")


def test_callee_that_changes_ebx_without_restoring_it_is_refused():
    assert "changes ebx without restoring" in plain_refusal(callee_call_site(), now="bridged", funcs={CALLEE: bytes.fromhex("bb01000000c3")})


def test_callee_that_saves_and_restores_is_accepted_and_one_that_cannot_be_shown_is_marked():
    saved = bytes.fromhex("53" "bb01000000" "5b" "c3")
    text = gen(callee_call_site(), funcs={CALLEE: saved})
    assert "cmre-unknown" not in text
    framed = bytes.fromhex("55" "8bec" "56" "be01000000" "5e" "c9" "c3")
    assert "cmre-unknown" not in gen(callee_call_site(), funcs={CALLEE: framed})
    call_site = bytes.fromhex("6a00" "e8") + struct.pack("<i", CALLEE - (BASE + 7)) + bytes.fromhex("83c404" "c3")
    marked = gen(call_site, funcs={CALLEE: bytes.fromhex("ff10" "c3")})
    assert "cmre-unknown: EBX/ESI/EDI/EBP preservation of cm_fn_00402000" in marked


def test_callee_that_returns_in_esi_is_refused_through_a_nested_call():
    mid = 0x00403000
    outer = bytes.fromhex("e8") + struct.pack("<i", mid - (BASE + 5)) + bytes.fromhex("c3")
    middle = bytes.fromhex("e8") + struct.pack("<i", CALLEE - (mid + 5)) + bytes.fromhex("c3")
    assert "changes esi" in plain_refusal(outer, now="bridged", funcs={mid: middle, CALLEE: bytes.fromhex("be07000000c3")})


def widened_word_callee(mask_insn):
    return bytes.fromhex("56" "668b350020b000" "8bce" + mask_insn + "8bc1" "5e" "c3")


def test_callee_that_masks_away_the_unwritten_half_of_a_saved_register_takes_no_register_input(tmp_path):
    text = gen(callee_call_site(), funcs={CALLEE: widened_word_callee("81e1ffff0000")})
    assert "cm_fn_00402000" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


@pytest.mark.parametrize("name, body", [
    ("no mask: the entry half reaches the returned eax", widened_word_callee("")),
    ("mask keeps part of the entry half", widened_word_callee("81e1ffffff00")),
    ("entry half stored to memory before the mask", bytes.fromhex(
        "56" "668b350020b000" "8bce" "890d0420b000" "81e1ffff0000" "5e" "c3")),
    ("entry half passed to a callee nothing is known about", bytes.fromhex(
        "56" "668b350020b000" "8bce" "ff10" "5e" "c3")),
    ("entry half compared before the mask", bytes.fromhex(
        "56" "668b350020b000" "8bce" "3bca" "7401" "90" "81e1ffff0000" "8bc1" "5e" "c3")),
])
def test_callee_whose_unwritten_register_half_can_be_observed_still_reads_that_register(name, body):
    assert "reads nonstandard register input esi" in plain_refusal(callee_call_site(), now="refused", funcs={CALLEE: body}), name


INNER = 0x00403000
_WORD = "668b350020b000"


def _rel(at, target):
    return struct.pack("<i", target - at).hex()


@pytest.mark.parametrize("name, funcs", [
    ("copy leaves through a jump to code outside the body",
     {CALLEE: bytes.fromhex("56" + _WORD + "8bce" "e9" + _rel(CALLEE + 15, 0x00405000))}),
    ("copy is live where the decoded body ends",
     {CALLEE: bytes.fromhex("56" + _WORD + "8bce")}),
    ("copy into a saved register read by an inner callee",
     {CALLEE: bytes.fromhex("56" "57" + _WORD + "8bfe" "e8" + _rel(CALLEE + 16, INNER) + "5f" "5e" "c3"),
      INNER: bytes.fromhex("8bc7" "c3")}),
    ("copy into a saved register pushed as an argument",
     {CALLEE: bytes.fromhex("56" "57" + _WORD + "8bfe" "57" "e8" + _rel(CALLEE + 17, INNER) + "83c404" "5f" "5e" "c3"),
      INNER: bytes.fromhex("c3")}),
    ("copy pushed early and popped into the result",
     {CALLEE: bytes.fromhex("56" + _WORD + "8bce" "51" "33c9" "58" "5e" "c3")}),
    ("sixteen-bit mask leaves the entry half in place",
     {CALLEE: bytes.fromhex("56" + _WORD + "8bce" "6683e100" "8bc1" "5e" "c3")}),
    ("second copy survives in edx",
     {CALLEE: bytes.fromhex("56" + _WORD + "8bce" "8bd1" "81e1ffff0000" "5e" "c3")}),
])
def test_copied_register_half_that_escapes_the_analysed_body_still_reads_that_register(name, funcs):
    assert "reads nonstandard register input esi" in plain_refusal(callee_call_site(), now="refused", funcs=funcs), name


@pytest.mark.parametrize("name, body", [
    ("conditional exit with the copy live, fall-through clears it",
     "56" + _WORD + "8bce" "7540" "33c9" "33c0" "33d2" "5e" "c3"),
    ("conditional exit, short form", "56" + _WORD + "8bce" "7540" "33c9" "5e" "c3"),
    ("unconditional exit reached on one branch only",
     "56" + _WORD + "85c0" "7404" "8bce" "eb40" "33c9" "33c0" "33d2" "5e" "c3"),
    ("loop whose fall-through was never decoded", "56" + _WORD + "8bce" "75fc"),
])
def test_copied_register_half_that_leaves_through_an_unclassified_exit_still_reads_that_register(name, body):
    why = plain_refusal(callee_call_site(), now="refused", funcs={CALLEE: bytes.fromhex(body)}, exits_plain=True)
    assert "reads nonstandard register input esi" in why, name


_MASKED = "56" + _WORD + "8bce" "81e1ffff0000"


@pytest.mark.parametrize("name, funcs", [
    ("register pushed as an argument after it was partly written",
     {CALLEE: bytes.fromhex(_MASKED + "56" "e8" + _rel(CALLEE + 22, INNER) + "83c404" "5e" "c3"),
      INNER: bytes.fromhex("c3")}),
    ("inner callee that was itself refused for reading the register",
     {CALLEE: bytes.fromhex(_MASKED + "e8" + _rel(CALLEE + 21, INNER) + "5e" "c3"),
      INNER: bytes.fromhex("8bc6" "c3")}),
])
def test_register_whose_entry_half_escapes_beside_a_masked_copy_still_reads_that_register(name, funcs):
    assert "reads nonstandard register input esi" in plain_refusal(callee_call_site(), now="refused", funcs=funcs), name


def test_copied_register_half_stored_by_a_jump_table_case_still_reads_that_register():
    table = 0x00B03000
    body = bytes.fromhex("56" "57" + _WORD + "8bfe" "ff2485" + struct.pack("<I", table).hex() +
                         "893d0420b000" "5f" "5e" "c3")
    why = plain_refusal(callee_call_site(), now="refused", funcs={CALLEE: body}, tables={table: [CALLEE + 18]})
    assert "reads nonstandard register input esi" in why


def test_ambiguous_indirect_call_arity_is_refused_even_when_the_push_count_balances():
    msg = refusal(bytes.fromhex("6a01" "6a02" "ff10" "ff13" "c3"))
    assert "stack argument counts keep the stack balanced" in msg


def test_indirect_call_arity_is_not_inferred_across_a_frame_restore():
    msg = refusal(bytes.fromhex("55" "8bec" "6a01" "ff10" "c9" "c3"))
    assert "restores ESP from a frame register" in msg


def test_every_popping_indirect_call_passes_ecx_and_only_a_loaded_ecx_counts_as_an_input():
    pushed = gen(bytes.fromhex("8b4c2404" "51" "ff10" "c2" "0400"))
    assert "CM_THISCALL *)(u32, u32)" in pushed and "cmre-unknown" not in pushed
    unloaded = gen(bytes.fromhex("6a05" "ff10" "c2" "0400"))
    assert "CM_THISCALL *)(u32, u32)" in unloaded
    assert "cmre-unknown: indirect call at 0x00401002: ECX is not loaded in its block" in unloaded
    assert "CM_THISCALL __attribute__((regparm" not in unloaded


def test_more_than_three_indirect_calls_without_a_cleanup_are_refused():
    code = bytes.fromhex("6a01" "ff10") * 4 + bytes.fromhex("c3")
    assert "exhaustive arity search" in refusal(code)


def test_void_is_not_chosen_for_a_function_whose_address_is_taken(tmp_path):
    code = bytes.fromhex("33c9" "c3")
    facts = FakeFacts(code)
    facts.taken = True
    with translit.use_facts(facts):
        with pytest.raises(translit.Refuse):
            translit.generate(BASE)


def test_constant_register_dereference_compiles_with_the_gate_flags_at_o2(tmp_path):
    from cmre import build

    text = gen(bytes.fromhex("33ff" "8b87a7000000" "c3"))
    src = tmp_path / "cm_fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    for opt in ("-O0", "-O2"):
        sub = tmp_path / opt.strip("-")
        sub.mkdir()
        build.build(src, "cm_fn_00401000", sub, opt)


def test_callee_that_overwrites_its_saved_register_slot_is_a_violation():
    # push ebx ; mov dword ptr [esp], 5 ; pop ebx ; ret : the pop restores the constant, not the caller's EBX
    body = bytes.fromhex("53" "c7042405000000" "5b" "c3")
    assert "changes ebx without restoring" in plain_refusal(callee_call_site(), now="bridged", funcs={CALLEE: body})


def test_callees_beyond_the_analysis_depth_are_not_taken_as_proved():
    chain = {}
    top = 0x00402000
    for i in range(7):
        here, nxt = top + 0x100 * i, top + 0x100 * (i + 1)
        chain[here] = bytes.fromhex("e8") + struct.pack("<i", nxt - (here + 5)) + bytes.fromhex("c3")
    chain[top + 0x100 * 7] = bytes.fromhex("c3")
    text = gen(callee_call_site(), funcs=chain)
    assert "cmre-unknown" in text and "depth limit" in text


def write_receipt(directory, **over):
    import json

    data = {"tool_digest": translit.TOOL_DIGEST, "inputs": translit.tool_inputs(), "complete": True, "failed": []}
    data.update(over)
    directory.mkdir(exist_ok=True)
    (directory / f"{translit.TOOL_DIGEST}.json").write_text(json.dumps(data), encoding="utf-8")


def test_acceptance_check_requires_the_receipt_the_digest_and_reviewed_unknowns(tmp_path):
    source = gen(bytes.fromhex("33c9" "c3"))
    receipts = tmp_path / "receipts"
    assert any("no oracle receipt" in p for p in translit.acceptance_problems(source, receipts, source))
    write_receipt(receipts)
    assert translit.acceptance_problems(source, receipts, source) == []
    write_receipt(receipts, failed=[{"case": 3}])
    assert any("failed case" in p for p in translit.acceptance_problems(source, receipts, source))
    write_receipt(receipts, complete=False)
    assert any("not from a complete run" in p for p in translit.acceptance_problems(source, receipts, source))
    write_receipt(receipts, inputs={"translit": "stale"})
    assert any("different tool inputs" in p for p in translit.acceptance_problems(source, receipts, source))
    write_receipt(receipts)
    stale = source.replace(translit.TOOL_DIGEST, "0" * 16)
    assert any("not " + translit.TOOL_DIGEST in p for p in translit.acceptance_problems(stale, receipts, stale))
    assert any("byte for byte" in p for p in translit.acceptance_problems(source, receipts, source + " "))
    assert any("not checked" in p for p in translit.acceptance_problems(source, receipts, None))


def test_acceptance_check_refuses_an_unknown_line_without_a_named_review(tmp_path):
    receipts = tmp_path / "receipts"
    write_receipt(receipts)
    call_site = bytes.fromhex("6a00" "e8") + struct.pack("<i", CALLEE - (BASE + 7)) + bytes.fromhex("83c404" "c3")
    source = gen(call_site, funcs={CALLEE: bytes.fromhex("ff10" "c3")})
    lines = translit.unknown_lines(source)
    assert len(lines) == 1
    assert translit.acceptance_problems(source, receipts, source) == [f"no named review for: {lines[0]}"]
    assert translit.acceptance_problems(source, receipts, source, reviews={lines[0]: ""}) != []
    assert translit.acceptance_problems(source, receipts, source, reviews={lines[0]: "review-0042"}) == []


@pytest.mark.parametrize("name, body", [
    ("setcc", "53" "0f94040c" "5b" "c3"),                         # push ebx ; setz [esp+ecx] ; pop ebx
    ("lea alias", "53" "8d0424" "c70005000000" "5b" "c3"),         # push ebx ; lea eax,[esp] ; mov [eax],5 ; pop ebx
    ("x87 store", "53" "d9e8" "d91c24" "5b" "c3"),                 # push ebx ; fld1 ; fstp dword [esp] ; pop ebx
    ("pop to memory", "53" "53" "8f442404" "5b" "c3"),             # push ebx ; push ebx ; pop [esp+4] ; pop ebx
    ("xadd", "53" "0fc10424" "5b" "c3"),                           # push ebx ; xadd [esp],eax ; pop ebx
    ("string store", "53" "8d3c24" "aa" "5b" "c3"),                # push ebx ; lea edi,[esp] ; stosb ; pop ebx
])
def test_stores_through_the_stack_that_the_proof_cannot_follow_leave_it_unproven(name, body):
    site = bytes.fromhex("6a00" "e8") + struct.pack("<i", CALLEE - (BASE + 7)) + bytes.fromhex("83c404" "c3")
    text = gen(site, funcs={CALLEE: bytes.fromhex(body)})
    assert "cmre-unknown: EBX/ESI/EDI/EBP preservation of cm_fn_00402000" in text, name


def test_tool_digest_covers_the_whole_package_and_the_headers():
    inputs = translit.tool_inputs()
    assert {"translit", "cmre-package", "include", "oracle-suite", "toolchain"} <= set(inputs)
    assert inputs["include"] != "absent"


# ---------------------------------------------------------------- ADR 0030: the register-exact call bridge
unicorn = pytest.importorskip("unicorn")
from unicorn import Uc, UC_PROT_ALL, UC_ARCH_X86, UC_MODE_32  # noqa: E402
from unicorn import x86_const as UR  # noqa: E402

from cmre import build  # noqa: E402

DATA_VA = 0x00B02000
HALT_VA = 0x00DEAD00
STACK_LO, STACK_HI = 0x01000000, 0x01010000
SAVED = ("ebx", "esi", "edi", "ebp")
URN = {n: getattr(UR, f"UC_X86_REG_{n.upper()}") for n in ("eax", "ebx", "ecx", "edx", "esi", "edi", "ebp", "esp")}


def assemble_at(text, base, tmp_path):
    """Intel-syntax text assembled for `base`; `call_abs(x)` and `jmp_abs(x)` in the text are resolved here."""
    src = tmp_path / "a.s"
    src.write_text(".intel_syntax noprefix\n.text\n_start:\n" + text + "\n", encoding="ascii")
    obj, binf = tmp_path / "a.o", tmp_path / "a.bin"
    for cmd in ([env.tool("as"), "--32", "-o", str(obj), str(src)],
                [env.tool("objcopy"), "-O", "binary", "-j", ".text", str(obj), str(binf)]):
        r = env.run_tool(cmd)
        assert r.returncode == 0, (text, r.stderr)
    return binf.read_bytes().rstrip(b"\x90")   # the assembler pads the section to its alignment


def call_abs(target, base):
    return f".byte 0xe8\n.long {target:#x} - ({base:#x} + (. + 4 - _start))\n"


def run_machine(maps, entry, args, regs, stop_at=HALT_VA):
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    for va, blob, size in maps:
        lo, hi = va & ~0xFFF, (va + max(size, len(blob)) + 0xFFF) & ~0xFFF
        try:
            uc.mem_map(lo, hi - lo, UC_PROT_ALL)
        except unicorn.UcError:
            pass
        uc.mem_write(va, blob)
    uc.mem_map(DATA_VA, 0x2000)
    uc.mem_map(stop_at & ~0xFFF, 0x1000)
    uc.mem_map(STACK_LO, STACK_HI - STACK_LO)
    for n, v in regs.items():
        uc.reg_write(URN[n], v)
    top = STACK_HI - 0x100
    esp = top - 4 * (len(args) + 1)
    uc.mem_write(esp, struct.pack("<%dI" % (len(args) + 1), stop_at, *args))
    uc.reg_write(URN["esp"], esp)
    uc.emu_start(entry, stop_at, count=2_000_000)
    out = {n: uc.reg_read(URN[n]) for n in ("eax",) + SAVED}
    out["esp"] = uc.reg_read(URN["esp"]) - esp
    out["data"] = bytes(uc.mem_read(DATA_VA, 0x2000))
    return out


def differential(tmp_path, opt, caller, funcs, args_list, ret="u32", protos=None, noreturn=(),
                 compare=("eax", "esp") + SAVED):
    """The original caller and callee bytes against the generated C, in Unicorn, on each argument list."""
    facts = FakeFacts(caller, funcs=funcs, protos=protos or {}, noreturn=noreturn)
    with translit.use_facts(facts):
        text = translit.generate(BASE, ret)
    src = tmp_path / "cm_fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    built = build.build(src, "cm_fn_00401000", tmp_path, opt)
    code = [(va, body, len(body)) for va, body in funcs.items()]
    seeded = {"ebx": 0xB0B0B0B0, "esi": 0x51515151, "edi": 0xD1D1D1D1, "ebp": 0xBEBEBEBE, "ecx": 0xC0C0C0C0,
              "edx": 0xE0E0E0E0, "eax": 0xA0A0A0A0}
    for args in args_list:
        original = run_machine([(BASE, caller, len(caller))] + code, BASE, args, seeded)
        gen_maps = [(s.va, s.raw, s.virtual_size) for s in built.image.sections] + code
        generated = run_machine(gen_maps, built.entry, args, seeded)
        for key in compare:
            assert generated[key] == original[key], (opt, args, key, hex(generated[key]), hex(original[key]), text)
        assert generated["data"] == original["data"], (opt, args, "memory")
    return text


def test_calls_that_need_no_bridge_are_emitted_as_before():
    text = gen(CALLER, funcs={CALLEE: bytes.fromhex("8b442404c3")})
    assert "cm_regcall" not in text and "cmre_regcall.h" not in text and "struct cm_regs" not in text
    text = gen(CALLER, funcs={CALLEE: bytes.fromhex("6a0159c3")})
    assert "cm_regcall" not in text            # an ECX residue the generator can reproduce stays a plain call


# A callee with a register convention of its own: it reads EBX and ESI, hands back EDI, returns the sum's flags,
# leaves a residue in ECX, rewrites one of its argument slots and pops two argument words itself.
BRIDGE_CALLEE_A = """
    mov eax, ebx
    add eax, esi
    mov ecx, eax
    shl ecx, 8
    mov edi, ecx
    mov edx, dword ptr [esp+4]
    add edx, dword ptr [esp+8]
    mov dword ptr [esp+4], edx
    ret 8
"""
BRIDGE_CALLER_A = """
    push ebx
    push esi
    push edi
    mov ebx, dword ptr [esp+16]
    mov esi, dword ptr [esp+20]
    push 7
    push 3
    CALL
    jc 1f
    mov cl, al
    push ecx
    pop eax
    add eax, edi
    jmp 2f
1:  mov eax, edx
    add eax, ecx
2:  pop edi
    pop esi
    pop ebx
    ret
"""
ARGS_A = [(1, 2), (0xFFFFFFFF, 1), (0x7FFFFFFF, 0x7FFFFFFF), (0x80000000, 0x80000000), (5, 0xFFFFFFFB), (0, 0)]


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_bridged_call_carries_every_register_and_the_measured_stack_effect(tmp_path, opt):
    callee = assemble_at(BRIDGE_CALLEE_A, CALLEE, tmp_path)
    caller = assemble_at(BRIDGE_CALLER_A.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, ARGS_A)
    assert "cmre_regcall.h" in text and "cm_regcall((u32)cm_fn_00402000, &rg, esp)" in text
    assert "if (rg.pop != 8u) __builtin_trap();" in text
    assert "__asm__" not in text and "extern u32 CM_STDCALL cm_fn_00402000(u32, u32);" in text
    assert "volatile u8 *frame;" in text and "__builtin_alloca" in text
    ok = gcc_syntax_ok(text, tmp_path)
    assert ok is None or ok[0], ok


BRIDGE_CALLEE_B = """
    mov eax, dword ptr [esp+4]
    add eax, ebx
    mov dword ptr [esp+4], eax
    ret
"""
BRIDGE_CALLER_B = """
    push ebx
    mov ebx, dword ptr [esp+8]
    push 5
    CALL
    mov eax, dword ptr [esp]
    add esp, 4
    pop ebx
    ret
"""


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_cdecl_callee_that_reads_a_saved_register_rewrites_its_slot_for_the_caller(tmp_path, opt):
    callee = assemble_at(BRIDGE_CALLEE_B, CALLEE, tmp_path)
    caller = assemble_at(BRIDGE_CALLER_B.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [(1,), (0xFFFFFFFF,), (0x12345678,)])
    assert "if (rg.pop != 0u) __builtin_trap();" in text


ECX_CALLEE = "mov ecx, dword ptr [esp+4]\n shl ecx, 8\n mov eax, 1\n ret"
ECX_CALLER = """
    push dword ptr [esp+4]
    CALL
    add esp, 4
    mov cl, al
    push ecx
    pop eax
    ret
"""


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_an_ecx_residue_the_generator_cannot_reproduce_is_bridged_not_refused(tmp_path, opt):
    callee = assemble_at(ECX_CALLEE, CALLEE, tmp_path)
    caller = assemble_at(ECX_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    assert "ecx live after call" in refusal_of_prior_rules(caller, {CALLEE: callee})
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [(0x12345678,), (0,), (0xFFFFFFFF,)])
    assert "cm_regcall" in text


FLAGS_CALLEE = "mov eax, dword ptr [esp+4]\n cmp eax, 5\n ret"
FLAGS_CALLER = """
    push dword ptr [esp+4]
    CALL
    jl 1f
    mov eax, 100
    jmp 2f
1:  mov eax, 200
2:  add esp, 4
    ret
"""


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_flags_the_callee_returns_are_carried_to_the_branch_that_reads_them(tmp_path, opt):
    callee = assemble_at(FLAGS_CALLEE, CALLEE, tmp_path)
    caller = assemble_at(FLAGS_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    assert "flags live across call" in refusal_of_prior_rules(caller, {CALLEE: callee})
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [(0,), (5,), (6,), (0xFFFFFFFF,), (0x80000000,)])
    assert "rg.eflags" in text


FLOAT_CALLEE = "fld dword ptr [esp+4]\n mov eax, 5\n ret"
FLOAT_CALLER = """
    push dword ptr [esp+4]
    CALL
    add esp, 4
    fstp dword ptr [0xb02000]
    add eax, 3
    ret
"""


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_registers_after_a_float_returning_callee_are_exact_and_st0_is_read_from_the_bridge(tmp_path, opt):
    callee = assemble_at(FLOAT_CALLEE, CALLEE, tmp_path)
    caller = assemble_at(FLOAT_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    assert "read after the float-returning call" in refusal_of_prior_rules(caller, {CALLEE: callee})
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [(0x3F800000,), (0x40490FDB,), (0,)])
    assert "cm_regcall_st0(" in text


# a cdecl callee whose argument count nothing in the listing shows, in a frame that restores ESP itself
UNKNOWN_COUNT_CALLEE = "mov eax, dword ptr [esp+4]\n call dword ptr [eax]\n ret"
UNKNOWN_COUNT_CALLER = """
    push ebp
    mov ebp, esp
    push dword ptr [ebp+8]
    CALL
    mov esp, ebp
    pop ebp
    ret
"""


def test_a_cdecl_callee_with_no_cleanup_reached_is_bridged_where_its_count_is_unknown():
    caller = bytes.fromhex("55" "8bec" "ff7508" "e8") + struct.pack("<i", CALLEE - (BASE + 11)) + \
        bytes.fromhex("8be5" "5d" "c3")
    callee = bytes.fromhex("8b442404" "ff10" "c3")
    assert "argument count unknown" in refusal_of_prior_rules(caller, {CALLEE: callee})
    text = gen(caller, funcs={CALLEE: callee})
    assert "cm_regcall((u32)cm_fn_00402000, &rg, esp)" in text
    assert "if (rg.pop != 0u) __builtin_trap();" in text


def test_a_cleanup_that_belongs_to_a_later_call_stays_a_refusal_not_a_bridge():
    # a negative argument count is the symptom of a cleanup-group miscount: it is refused, never bridged
    # call F0 (no arguments, count not visible) ; push esi ; push eax ; call G ; pop ecx ; pop esi ; ret
    f0, g = 0x00402000, 0x00403000
    a = Asm()
    a.raw("e8").raw(struct.pack("<i", f0 - (a.here() + 4)).hex())
    a.raw("56" "50" "e8").raw(struct.pack("<i", g - (a.here() + 4)).hex())
    a.raw("59" "5e" "c3")
    funcs = {f0: bytes.fromhex("e8") + struct.pack("<i", 0x00404000 - (f0 + 5)) + b"\xc3", 0x00404000:
             bytes.fromhex("ff10" "c3"), g: bytes.fromhex("8b442404" "c3")}
    assert "implausible argument count" in refusal_of_prior_rules(a.build(), funcs)
    assert "implausible argument count" in refusal(a.build(), funcs=funcs)


def test_self_recursive_function_that_reads_eax_at_entry_is_refused_not_emitted_with_a_short_call():
    a = Asm()
    a.raw("03442404" "50" "e8").raw(struct.pack("<i", BASE - (a.here() + 4)).hex()).raw("83c404" "c3")
    assert "self recursion" in refusal(a.build(), bridge=True)


def refusal_of_prior_rules(code, funcs):
    """The refusal the generator gave before the bridge: the same listing with the bridge switched off."""
    facts = FakeFacts(code, funcs=funcs)
    with translit.use_facts(facts), translit.bridge_disabled():
        with pytest.raises(translit.Refuse) as e:
            translit.generate(BASE)
    return str(e.value)


def test_a_callee_the_inventory_does_not_list_is_still_refused():
    # a bridged call enters the original through an indirect CALL, which the gate stops at when the target is not a
    # function entry; the plain call it replaces would have had no such stop, so the refusal stays
    callee = bytes.fromhex("8bc3" "03c6" "c3")                    # reads ebx and esi
    msg = refusal(callee_call_site(), bridge=True, funcs={CALLEE: callee}, outside={CALLEE})
    assert "nonstandard register input" in msg


def test_a_callee_that_pops_more_than_the_window_is_still_refused():
    callee = bytes.fromhex("8bc3" "c2" "0401")                    # reads ebx, ret 0x104
    assert "nonstandard register input" in refusal(callee_call_site(), bridge=True, funcs={CALLEE: callee})


def test_a_tail_jump_to_a_callee_that_reads_a_saved_register_is_still_refused():
    callee = bytes.fromhex("8bc3" "c3")
    code = b"\xe9" + struct.pack("<i", CALLEE - (BASE + 5))
    assert "nonstandard register input ebx" in refusal(code, bridge=True, funcs={CALLEE: callee})


def test_a_bridged_callee_cannot_also_be_tail_called():
    callee = bytes.fromhex("8bc3" "c3")
    a = Asm()
    a.raw("85c0").jcc(0x74, "tail")
    a.raw("e8").raw(struct.pack("<i", CALLEE - (a.here() + 4)).hex()).raw("c3")
    a.label("tail").raw("e9").raw(struct.pack("<i", CALLEE - (a.here() + 4)).hex())
    assert "nonstandard register input ebx" in refusal(a.build(), bridge=True, funcs={CALLEE: callee})


def test_a_callee_that_changes_a_saved_register_is_bridged_and_the_source_says_it_is_unproven():
    text = gen(callee_call_site(), funcs={CALLEE: bytes.fromhex("bb01000000c3")})
    assert "cm_regcall((u32)cm_fn_00402000, &rg, esp)" in text
    lines = translit.unknown_lines(text)
    assert len(lines) == 1 and "cm_fn_00402000 changes ebx without restoring it" in lines[0]


def test_every_callee_in_a_function_that_is_bridged_once_is_bridged_everywhere_in_it():
    # one call needs the bridge (ECX residue), the other to the same callee would not: one declaration, one form
    callee = bytes.fromhex("8b4c2404" "c1e108" "b801000000" "c3")
    a = Asm()
    a.raw("ff742404" "e8").raw(struct.pack("<i", CALLEE - (a.here() + 4)).hex()).raw("83c404" "8ac8" "51" "58")
    a.raw("6a00" "e8").raw(struct.pack("<i", CALLEE - (a.here() + 4)).hex()).raw("83c404" "c3")
    text = gen(a.build(), funcs={CALLEE: callee})
    assert text.count("cm_regcall((u32)cm_fn_00402000") == 2
    assert text.count("extern u32 CM_CDECL cm_fn_00402000(...);") == 1 and "u32 CM_STDCALL cm_fn_00402000" not in text


def test_a_bridged_function_takes_its_virtual_stack_from_the_machine_stack_last():
    text = gen(callee_call_site(), funcs={CALLEE: bytes.fromhex("bb01000000c3")})
    assert "volatile u8 *frame;" in text and text.count("__builtin_alloca") == 1
    assert "volatile u8 frame[" not in text
    plain = gen(CALLER, funcs={CALLEE: bytes.fromhex("8b442404c3")})
    assert "volatile u8 frame[" in plain and "__builtin_alloca" not in plain   # unbridged output is unchanged


# ---------------------------------------------------------------- differential tests for every shape that bridges
def _push_run(n, base=0x1000):
    return "\n".join("push %d" % (base + i) for i in range(n - 1, -1, -1))


UNKNOWN_COUNT_CALLER_66 = "push ebp\nmov ebp, esp\npush ebx\nmov ebx, 3\n" + _push_run(66) + \
    "\nCALL\nmov ebx, dword ptr [ebp-4]\nmov esp, ebp\npop ebp\nret\n"


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("index", [10, 63, 64, 65])
def test_a_callee_reading_deep_arguments_of_a_call_with_no_cleanup_sees_the_original_slot(tmp_path, opt, index):
    # H1: with 66 argument dwords the callee reads dword `index` (probe A of the review); no copy window to fall off
    callee = assemble_at("mov eax, dword ptr [esp+%d]\nadd eax, ebx\nret\n" % (4 + 4 * index), CALLEE, tmp_path)
    caller = assemble_at(UNKNOWN_COUNT_CALLER_66.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [()])
    assert "cm_regcall" in text
    unknown = translit.unknown_lines(text)
    assert len(unknown) == 1 and "argument count of the cdecl call at 0x" in unknown[0]


def test_a_known_count_above_the_plausible_limit_is_refused_not_bridged(tmp_path):
    callee = assemble_at("mov eax, dword ptr [esp+260]\nadd eax, ebx\nret\n", CALLEE, tmp_path)
    caller_text = "push ebx\nmov ebx, 3\n" + _push_run(66) + "\nCALL\nadd esp, 264\npop ebx\nret\n"
    caller = assemble_at(caller_text.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    assert "implausible argument count 66" in refusal(caller, funcs={CALLEE: callee})


POINTER_CALLER = """
    push ebx
    mov ebx, 3
    push 5
    lea eax, [esp]
    push eax
    CALL
    add esp, 8
    pop ebx
    ret
"""
POINTER_CALLEE = """
    mov eax, dword ptr [esp+4]
    mov dword ptr [eax], 7
    mov ecx, dword ptr [esp+8]
    add ecx, ebx
    mov eax, ecx
    ret
"""


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_store_through_a_pointer_to_the_argument_area_is_seen_by_the_next_slot_read(tmp_path, opt):
    # M4 (probe B of the review): the original reads 10; a copy of the arguments gave 8
    callee = assemble_at(POINTER_CALLEE, CALLEE, tmp_path)
    caller = assemble_at(POINTER_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [()])
    assert "cm_regcall" in text


STALE_CALLER = """
    push ebx
    mov ebx, 5
    CALL
    mov ecx, dword ptr [esp-8]
    mov eax, ecx
    pop ebx
    ret
"""
STALE_CALLEE = "push 0x1234\npop ecx\nmov eax, ebx\nret\n"


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_stale_stack_slot_the_callee_frame_wrote_is_read_back_as_the_original_does(tmp_path, opt):
    callee = assemble_at(STALE_CALLEE, CALLEE, tmp_path)
    caller = assemble_at(STALE_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [()])
    assert "cm_regcall" in text


CHANGE_CALLER = """
    push ebx
    mov ebx, 1
    push dword ptr [esp+8]
    CALL
    add esp, 4
    mov eax, ebx
    pop ebx
    ret
"""
CHANGE_CALLEE = "mov ebx, dword ptr [esp+4]\nadd ebx, 5\nret\n"


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_callee_that_changes_ebx_hands_the_changed_value_to_its_caller(tmp_path, opt):
    callee = assemble_at(CHANGE_CALLEE, CALLEE, tmp_path)
    caller = assemble_at(CHANGE_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [(0x10,), (0xFFFFFFFF,)])
    assert "changes ebx without restoring it" in "".join(translit.unknown_lines(text))


NORETURN_CALLER = """
    mov ebx, dword ptr [esp+4]
    CALL
"""
NORETURN_CALLEE = "mov eax, ebx\nadd eax, 1\npush 0xdead00\nret\n"


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_bridged_callee_that_never_returns_ends_the_run_with_its_registers(tmp_path, opt):
    callee = assemble_at(NORETURN_CALLEE, CALLEE, tmp_path)
    caller = assemble_at(NORETURN_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [(7,), (0xFFFFFFFF,)], noreturn={CALLEE},
                        compare=("eax",))
    assert "cm_regcall" in text


INDIRECT_CALLER = """
    push dword ptr [esp+4]
    mov eax, 0x402000
    call eax
    mov cl, al
    push ecx
    pop eax
    ret
"""


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_an_indirect_call_to_a_callee_with_ret_n_and_an_ecx_residue_is_bridged(tmp_path, opt):
    callee = assemble_at("mov ecx, dword ptr [esp+4]\nshl ecx, 8\nmov eax, 1\nret 4\n", CALLEE, tmp_path)
    caller = assemble_at(INDIRECT_CALLER, BASE, tmp_path)
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [(0x12345678,), (0,)], compare=("eax",) + SAVED)
    assert "cm_regcall" in text and "u32 tg =" in text


X87_CALLER = """
    mov ebx, 1
    fld dword ptr [esp+4]
    push ebx
    CALL
    pop ebx
    fstp dword ptr [0xb02000]
    ret
"""


def test_a_bridged_call_with_a_live_x87_value_is_refused(tmp_path):
    callee = assemble_at("mov eax, ebx\nret\n", CALLEE, tmp_path)
    caller = assemble_at(X87_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    assert "x87 value(s) live" in refusal(caller, funcs={CALLEE: callee})


X87_CALLEE_CALLER = """
    push ebx
    mov ebx, 2
    CALL
    fstp dword ptr [0xb02000]
    add eax, ebx
    pop ebx
    ret
"""


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_float_returning_callee_that_reads_ebx_is_bridged_and_st0_arrives(tmp_path, opt):
    callee = assemble_at("mov dword ptr [0xb02004], ebx\nfild dword ptr [0xb02004]\nmov eax, 9\nret\n", CALLEE, tmp_path)
    caller = assemble_at(X87_CALLEE_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    text = differential(tmp_path, opt, caller, {CALLEE: callee}, [()])
    assert "cm_regcall_st0(" in text


def test_a_bridged_callee_is_declared_with_a_prototype_the_callee_abi_audit_parses():
    from cmre import callee_abi
    text = gen(callee_call_site(), funcs={CALLEE: bytes.fromhex("bb01000000c3")})
    found = callee_abi.declarations(text, BASE)
    assert [d.callee for d in found] == [CALLEE]
    assert callee_abi.unparsed(text, {d.callee for d in found}, BASE) == set()


def test_hybrid_selection_leaves_out_a_source_that_uses_the_bridge():
    from cmre import hybrid
    text = gen(callee_call_site(), funcs={CALLEE: bytes.fromhex("bb01000000c3")})
    assert hybrid.vm_only_reason(text) == "register-exact call bridge"
    assert hybrid.vm_only_reason(gen(CALLER, funcs={CALLEE: bytes.fromhex("8b442404c3")})) is None


# ---------------------------------------------------------------- N1: golden text from main (48ee8f1)
def golden_fixtures():
    a, targets = table_function()
    tail = 0x00402000
    return {
        "straight": (bytes.fromhex("8b442404" "83c001" "c3"), {}),
        "jump table": (a.build(), {"tables": {IAT + 0x100: targets}}),
        "indirect call with cleanup": (bytes.fromhex("6a05" "8b4c2408" "ff5108" "83c404" "c3"), {}),
        "indirect thiscall": (bytes.fromhex("8b4c2404" "6a05" "ff5108" "c2" "0400"), {}),
        "import call": (bytes.fromhex("ff742404" "ff1500719600" "c2" "0400"), {"imports": {IAT: "KERNEL32.dll!GetStdHandle"}}),
        "tail jump": (b"\xe9" + struct.pack("<i", tail - (BASE + 5)),
                      {"funcs": {tail: b"\xc2\x04\x00"}, "protos": {tail: "u32 CM_STDCALL cm_fn_00402000(u32 a)"}}),
        "plain callee": (CALLER, {"funcs": {CALLEE: bytes.fromhex("8b442404c3")}}),
        "ecx residue constant": (CALLER, {"funcs": {CALLEE: bytes.fromhex("6a0159c3")}}),
        "ecx residue argument": (CALLER, {"funcs": {CALLEE: bytes.fromhex("ff74240459c3")}}),
        "regparm callee": (bytes.fromhex("8b442404" "6a01" "e8") + struct.pack("<i", CALLEE - (BASE + 11)) +
                           bytes.fromhex("83c404" "c3"), {"funcs": {CALLEE: bytes.fromhex("03442404c3")}}),
        "saved registers restored": (callee_call_site(), {"funcs": {CALLEE: bytes.fromhex("53" "bb01000000" "5b" "c3")}}),
        "x87 load and store": (bytes.fromhex("d9442404" "d95c2408" "c3"), {}),
    }


GOLDEN_SHA256 = {
    "ecx residue argument": "126aff6e6e8c3bcde99068b2677a611551fc8e07f701958e9fc326649d2f607d",
    "ecx residue constant": "382a31d77b0282e1989f0baef39129578dacf0b2d500a1437e8b3ba0372bb80e",
    "import call": "8a6e08ad49e46c6c0b26fea7fb6c6d1a4ef10309307e403b9dad55427546e760",
    "indirect call with cleanup": "9c6f334c0d8765dc6538439b8443cde196df8b00d1f80dee5a08046f184e99ae",
    "indirect thiscall": "e4ea8ab4051896e428f7c3f2200acd19be5f9811a4d67027ed8600b9aef453ed",
    "jump table": "407fea310e59ab7fdc329e0be7354712793a4faef51de8b3ce58726c82ef7293",
    "plain callee": "eca150af55596ce2001ee10efa31c203a9a098ff0c78cfd5f5999adfffa0ab68",
    "regparm callee": "b25d0bdb93ef6952a4a857041129738c902dd9912c95e829a2d4d4438d0b4420",
    "saved registers restored": "1ebf61dd15e6c70c3acad864e148b59ee495d07fea460b107f7b95897252e170",
    "straight": "416b4748425e31356fedaf5e0a31e49ab9a9765aae7d46c0df06f151f8588be0",
    "tail jump": "21a29465d66768bd35984100990d87f4b0f09f53e7980eba642457b2fe14820d",
    "x87 load and store": "e7f2153c46a84ba7cbe80543e7eb72917b4da6c567da5e53492ff90a82fc55b4",
}


@pytest.mark.parametrize("name", sorted(golden_fixtures()))
def test_a_function_that_needs_no_bridge_is_generated_byte_for_byte_as_on_main(name):
    # the hashes were produced by 48ee8f1's translit.py (digest line normalised), not by this branch
    import hashlib
    code, kw = golden_fixtures()[name]
    text = re.sub(r"translit [0-9a-f]{16}", "translit X", gen(code, **kw))
    assert hashlib.sha256(text.encode("utf-8")).hexdigest() == GOLDEN_SHA256[name]


# ---------------------------------------------------------------- N2: the layout the thunk relies on, asserted on the build
LAYOUT_FIXTURES = {
    "registers and pop": (BRIDGE_CALLER_A, BRIDGE_CALLEE_A, {}),
    "slot rewrite": (BRIDGE_CALLER_B, BRIDGE_CALLEE_B, {}),
    "pointer alias": (POINTER_CALLER, POINTER_CALLEE, {}),
    "stale stack": (STALE_CALLER, STALE_CALLEE, {}),
    "flags": (FLAGS_CALLER, FLAGS_CALLEE, {}),
    "float": (X87_CALLEE_CALLER, "mov dword ptr [0xb02004], ebx\nfild dword ptr [0xb02004]\nmov eax, 9\nret\n", {}),
    "two bridged calls": ("push ebx\nmov ebx, 1\nCALL\nCALL\nmov eax, ebx\npop ebx\nret\n",
                          "mov eax, ebx\nadd eax, 3\nmov ebx, eax\nret\n", {}),
}


def layout_build(tmp_path, opt, caller_text, callee_text):
    callee = assemble_at(callee_text, CALLEE, tmp_path)
    caller = assemble_at(caller_text.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    facts = FakeFacts(caller, funcs={CALLEE: callee})
    with translit.use_facts(facts):
        text = translit.generate(BASE, "u32")
    src = tmp_path / "cm_fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    built = build.build(src, "cm_fn_00401000", tmp_path, opt)
    symbols = sorted(a for a in built.symbols.values() if a > built.entry)
    end = symbols[0] if symbols else built.entry + 8000
    return built, built.image.read_upto(built.entry, end - built.entry)


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("name", sorted(LAYOUT_FIXTURES))
def test_a_built_bridged_function_has_the_layout_the_thunk_relies_on(tmp_path, opt, name):
    caller_text, callee_text, _ = LAYOUT_FIXTURES[name]
    built, code = layout_build(tmp_path, opt, caller_text, callee_text)
    assert translit.built_layout_problems(built) == []


def _layout(text, tmp_path, thunk=0x00500000, **kw):
    code = assemble_at(text.replace("CALL", call_abs(thunk, BASE)).replace("PLAIN", call_abs(0x600000, BASE)),
                       BASE, tmp_path)
    return translit.bridged_layout_problems(code, BASE, thunk, **kw)


# The bridge takes its arguments in registers, so a sound bridged call has nothing pushed for it.
GOOD_LAYOUT = "push ebp\nmov ebp, esp\nsub esp, 0x20\nsub esp, eax\nCALL\nleave\nret\n"
ENTRY = "lea ecx, [esp+4]\nand esp, -16\npush dword ptr [ecx-4]\npush ebp\nmov ebp, esp\npush ecx\nsub esp, 0x20\nsub esp, eax\n"
REALIGNED_EPILOGUE = "lea esp, [ebp-4]\npop ecx\npop ebp\nlea esp, [ecx-4]\nret\n"


def test_the_layout_check_accepts_the_shape_gcc_gives(tmp_path):
    assert _layout(GOOD_LAYOUT, tmp_path) == []


@pytest.mark.parametrize("name, text", [
    ("alignment padding that is never read", GOOD_LAYOUT.replace("CALL\n", "sub esp, 12\nCALL\nadd esp, 12\n")),
    ("padding that was stored and is discarded unread",
     GOOD_LAYOUT.replace("CALL\n", "sub esp, 12\nmov dword ptr [esp], eax\nCALL\nadd esp, 12\n")),
    ("outgoing argument slots written through esp and finished before the bridge call",
     GOOD_LAYOUT.replace("CALL\n", "sub esp, 8\nmov dword ptr [esp], eax\nmov dword ptr [esp+4], ecx\nPLAIN\nadd esp, 8\nCALL\n")),
    ("a plain call's pushed argument left uncleaned across the bridge call, then discarded",
     GOOD_LAYOUT.replace("CALL\n", "push 5\nPLAIN\nCALL\nadd esp, 4\n")),
    ("an outgoing argument written into a finished call's area",
     GOOD_LAYOUT.replace("CALL\n", "push 5\nPLAIN\nCALL\nmov dword ptr [esp], eax\nPLAIN\nadd esp, 4\n")),
    ("two bridge calls", GOOD_LAYOUT.replace("CALL\n", "CALL\nCALL\n")),
    ("a branch around the bridge call with equal depth",
     GOOD_LAYOUT.replace("CALL\n", "test eax, eax\nje 1f\nCALL\n1:\n")),
    ("the realigned frame that saved a register", ENTRY + "CALL\n" + REALIGNED_EPILOGUE),
    ("an instruction between the restore and the pops", GOOD_LAYOUT.replace("leave\nret\n", "lea esp, [ebp-4]\nmov eax, 5\npop ebp\nret\n")),
])
def test_the_layout_check_accepts(tmp_path, name, text):
    assert _layout(text, tmp_path) == [], name


@pytest.mark.parametrize("name, text, problem", [
    ("two allocations", GOOD_LAYOUT.replace("CALL\n", "sub esp, ecx\nCALL\n"), "dynamic stack allocation"),
    ("no allocation", GOOD_LAYOUT.replace("sub esp, eax\n", ""), "dynamic stack allocation"),
    ("another adjustment before the call", GOOD_LAYOUT.replace("CALL\n", "lea esp, [esp-8]\nCALL\n"), "writes ESP"),
    ("local through esp at the block", GOOD_LAYOUT.replace("CALL\n", "mov eax, dword ptr [esp+0x30]\nCALL\n"), "ESP-relative"),
    ("ret without a restore", GOOD_LAYOUT.replace("leave\n", ""), "epilogue"),
    ("epilogue pops from esp", GOOD_LAYOUT.replace("leave\n", "pop ebp\n"), "above the block"),
    ("no bridged call", GOOD_LAYOUT.replace("CALL\n", ""), "no call to the bridge"),
    ("live push across the bridge call", GOOD_LAYOUT.replace("CALL\n", "push ebx\nCALL\npop ebx\n"), "below the block"),
    ("the reviewer's live push with padding", GOOD_LAYOUT.replace("CALL\n", "push ebx\nsub esp, 4\nCALL\nadd esp, 4\npop ebx\n"),
     "below the block"),
    ("a constant-size object below the block read after the call",
     GOOD_LAYOUT.replace("CALL\n", "sub esp, 0x40\nmov dword ptr [esp+8], 5\nCALL\nmov eax, dword ptr [esp+8]\nadd esp, 0x40\n"),
     "below the block"),
    ("C1: a spill stored in padding and popped after the call",
     GOOD_LAYOUT.replace("CALL\n", "sub esp, 4\nmov dword ptr [esp], ebx\nCALL\npop ebx\n"), "below the block"),
    ("C1b: the same spill read through esp", GOOD_LAYOUT.replace("CALL\n", "sub esp, 4\nmov dword ptr [esp], ebx\nCALL\nmov ebx, dword ptr [esp]\nadd esp, 4\n"),
     "below the block"),
    ("C2: a finished call's area reused for a spill",
     GOOD_LAYOUT.replace("CALL\n", "push 7\nPLAIN\nmov dword ptr [esp], ebx\nCALL\npop ebx\n"), "below the block"),
    ("C3: a restore from the entry register in the middle of the function",
     ENTRY + "CALL\nlea esp, [ecx-4]\nCALL\n" + REALIGNED_EPILOGUE, "outside an epilogue"),
    ("C4: the push is reached only by a jump placed after the call",
     GOOD_LAYOUT.replace("CALL\nleave\nret\n", "jmp 2f\n1:\nCALL\npop ebx\nleave\nret\n2:\npush ebx\njmp 1b\n"), "below the block"),
    ("a stored value passed to a plain call after the bridge call",
     GOOD_LAYOUT.replace("CALL\n", "push 7\nCALL\nPLAIN\nadd esp, 4\n"), "below the block"),
    ("paths join at different depths", GOOD_LAYOUT.replace("CALL\n", "test eax, eax\nje 1f\nsub esp, 8\n1:\nCALL\n"), "differs"),
    ("esp moved above the block", GOOD_LAYOUT.replace("CALL\n", "add esp, 4\nCALL\n"), "above the block"),
    ("an indirect jump", GOOD_LAYOUT.replace("CALL\n", "jmp eax\n"), "cannot follow"),
    ("an esp restore from an unrelated register", GOOD_LAYOUT.replace("leave\n", "mov esp, edx\n"), "writes ESP"),
])
def test_the_layout_check_names_each_violation(tmp_path, name, text, problem):
    found = _layout(text, tmp_path)
    assert any(problem in p for p in found), (name, found)


def test_a_plain_stdcall_callee_that_pops_its_own_arguments_keeps_esp_exact(tmp_path):
    text = GOOD_LAYOUT.replace("CALL\n", "push 1\npush 2\nPLAIN\nCALL\n")
    code = assemble_at(text.replace("CALL", call_abs(0x500000, BASE)).replace("PLAIN", call_abs(0x600000, BASE)),
                       BASE, tmp_path)
    assert translit.bridged_layout_problems(code, BASE, 0x500000, callee_pops={0x600000: 8}) == []
    assert translit.bridged_layout_problems(code, BASE, 0x500000) == []     # dead arguments are not a violation


def test_a_build_where_the_compiler_removed_the_bridge_call_has_nothing_to_check(tmp_path):
    code = assemble_at(GOOD_LAYOUT.replace("CALL\n", ""), BASE, tmp_path)
    assert translit.bridged_layout_problems(code, BASE, 0x00500000, require_call=False) == []
    assert translit.bridged_layout_problems(code, BASE, 0x00500000) == ["no call to the bridge"]


# ---------------------------------------------------------------- N3: nested generated bridges and x87 effects
def test_a_bridged_callee_that_leaves_two_x87_values_is_refused_not_modelled(tmp_path):
    callee = assemble_at("mov eax, ebx\nfld1\nfld1\nret\n", CALLEE, tmp_path)
    caller = assemble_at("mov ebx, 1\nCALL\nret\n".replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    text = refusal(caller, funcs={CALLEE: callee})
    assert "nonstandard register input" in text and "x87 depth at its returns is [2]" in text


def test_a_bridged_callee_that_leaves_one_x87_value_is_float_returning(tmp_path):
    callee = assemble_at("mov eax, ebx\nfld1\nret\n", CALLEE, tmp_path)
    caller = assemble_at("mov ebx, 1\nCALL\nfstp dword ptr [0xb02000]\nret\n".replace("CALL", call_abs(CALLEE, BASE)),
                         BASE, tmp_path)
    assert "cm_regcall_st0(" in gen(caller, funcs={CALLEE: callee})


NEST_K = 0x00401500
NEST_J = 0x00403000
NEST_F = "push ebx\nmov ebx, dword ptr [esp+8]\npush ebx\nCALL\nadd esp, 4\npop ebx\nret\n"
NEST_H = "mov eax, ebx\npush eax\ncall KCALL\nadd esp, 4\nadd eax, ebx\nret\n"
NEST_K_TEXT = "push ebx\nmov ebx, dword ptr [esp+8]\nadd ebx, 5\npush ebx\nCALL\nadd esp, 4\npop ebx\nret\n"
NEST_J_TEXT = "mov eax, ebx\nadd eax, eax\nadd eax, dword ptr [esp+4]\nret\n"


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_generated_bridged_function_whose_callee_calls_another_generated_bridged_function(tmp_path, opt):
    # F (generated, bridges original H) -> H (original, reads ebx) -> K (generated, bridges original J, reads ebx)
    j = assemble_at(NEST_J_TEXT, NEST_J, tmp_path)
    k = assemble_at(NEST_K_TEXT.replace("CALL", call_abs(NEST_J, NEST_K)), NEST_K, tmp_path)
    h = assemble_at(NEST_H.replace("KCALL", "0x%x" % NEST_K).replace("call 0x%x" % NEST_K, call_abs(NEST_K, CALLEE)),
                    CALLEE, tmp_path)
    f = assemble_at(NEST_F.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    funcs = {CALLEE: h, NEST_K: k, NEST_J: j}
    texts = []
    for code, base, fs in ((f, BASE, {CALLEE: h, NEST_K: k, NEST_J: j}), (k, NEST_K, {NEST_J: j})):
        facts = FakeFacts(code, base=base, funcs=fs)
        with translit.use_facts(facts):
            texts.append(translit.generate(base, "u32"))
    assert all("cm_regcall" in t for t in texts)
    src = tmp_path / "cm_fn_00401000.c"
    src.write_text(texts[0] + texts[1].replace('#include "cmre.h"\n', ""), encoding="utf-8")
    built = build.build(src, "cm_fn_00401000", tmp_path, opt)
    stub = b"\xe9" + struct.pack("<i", built.symbols["_cm_fn_00401500"] - (NEST_K + 5))
    seeded = {"ebx": 0xB0B0B0B0, "esi": 0x51515151, "edi": 0xD1D1D1D1, "ebp": 0xBEBEBEBE}
    original_maps = [(BASE, f, len(f)), (CALLEE, h, len(h)), (NEST_K, k, len(k)), (NEST_J, j, len(j))]
    generated_maps = [(s.va, s.raw, s.virtual_size) for s in built.image.sections] + \
        [(CALLEE, h, len(h)), (NEST_K, stub, len(stub)), (NEST_J, j, len(j))]
    for args in ((3,), (0x7FFFFFFF,), (0xFFFFFFFF,)):
        original = run_machine(original_maps, BASE, args, seeded)
        generated = run_machine(generated_maps, built.entry, args, seeded)
        for key in ("eax", "esp") + SAVED:
            assert generated[key] == original[key], (opt, args, key)


# ---------------------------------------------------------------- the build-level layout check
def _bridged_source(tmp_path, name="registers and pop"):
    caller_text, callee_text, _ = LAYOUT_FIXTURES[name]
    callee = assemble_at(callee_text, CALLEE, tmp_path)
    caller = assemble_at(caller_text.replace("CALL", call_abs(CALLEE, BASE)), BASE, tmp_path)
    with translit.use_facts(FakeFacts(caller, funcs={CALLEE: callee})):
        text = translit.generate(BASE, "u32")
    src = tmp_path / "cm_fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    return src


@pytest.mark.parametrize("name", ["registers and pop", "float", "two bridged calls"])
def test_check_bridged_build_passes_the_built_bridged_sources(tmp_path, name):
    assert translit.check_bridged_build(_bridged_source(tmp_path, name), "cm_fn_00401000", tmp_path) == {}


def test_check_bridged_build_reports_a_violating_build_per_optimisation_level(tmp_path, monkeypatch):
    src = _bridged_source(tmp_path)
    monkeypatch.setattr(translit, "bridged_layout_problems", lambda *a, **k: ["live push below the block"])
    assert translit.check_bridged_build(src, "cm_fn_00401000", tmp_path) == {
        "-O0": ["live push below the block"], "-O2": ["live push below the block"]}


def test_check_bridged_build_ignores_a_source_without_the_bridge(tmp_path):
    src = tmp_path / "cm_fn_00401000.c"
    src.write_text("int x;\n", encoding="utf-8")
    assert translit.check_bridged_build(src, "cm_fn_00401000", tmp_path) == {}


def test_the_bytes_a_plain_callee_pops_are_read_from_its_declared_convention():
    text = ("extern u32 CM_STDCALL cm_fn_005acee0(u32, u32);\n"
            "extern unsigned long long CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);\n"
            "extern u32 CM_FASTCALL cm_fn_00700000(u32, u32, u32, u32);\n"
            "extern u32 CM_FASTCALL cm_fn_00700010(u32);\n"
            "extern u32 CM_THISCALL cm_fn_00700020(u32);\n"
            "extern u32 CM_STDCALL cm_fn_00700030(double, u32);\n"
            "extern u32 CM_CDECL cm_fn_00944c94(u32);\n"
            "extern u32 CM_STDCALL cm_fn_00700040(void);\n"
            "extern unsigned long long CM_STDCALL __attribute__((regparm(3))) cm_fn_005b59a0(u32, u32, u32);\n"
            "extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_005b59b0(u32, u32, u32, u32, u32);\n"
            "unsigned long long CM_THISCALL cm_fn_005aa680(u32 arg1, u32 arg2, u32 arg3)\n{\n    return 0;\n}\n")
    assert translit.declared_callee_pops(text) == {
        0x5acee0: 8, 0x7ff270: 12, 0x700000: 8, 0x700010: 0, 0x700020: 0, 0x700030: 12, 0x944c94: 0, 0x700040: 0,
        0x5b59a0: 0, 0x5b59b0: 8, 0x5aa680: 8}     # the last is the function's own definition, for self calls


def test_the_layout_check_follows_esp_across_an_indirect_call_whose_callee_pops_some_arguments(tmp_path):
    thiscall = "sub esp, 12\npush ecx\ncall edx\nadd esp, 12\n"       # alignment pad + one argument; the callee pops 4
    text = GOOD_LAYOUT.replace("CALL\n", "test eax, eax\nje 1f\n" + thiscall + "1:\nCALL\n")
    assert _layout(text, tmp_path) == []
    text = GOOD_LAYOUT.replace("CALL\n", "test eax, eax\nje 1f\nsub esp, 16\ncall edx\nadd esp, 16\n1:\nCALL\n")
    assert _layout(text, tmp_path) == []                              # a callee that pops nothing
    text = GOOD_LAYOUT.replace("CALL\n", "test eax, eax\nje 1f\n" + thiscall.replace("add esp, 12\n", "") + "1:\nCALL\n")
    assert _layout(text, tmp_path) == []                              # no cleanup: the callee popped every argument
    text = GOOD_LAYOUT.replace("CALL\n", "test eax, eax\nje 1f\nsub esp, 8\n1:\nCALL\n")
    assert any("differs" in p for p in _layout(text, tmp_path))       # bytes left on one path only still differ


def test_the_layout_check_counts_pops_as_the_cleanup_after_an_indirect_call(tmp_path):
    text = GOOD_LAYOUT.replace("CALL\n", "test eax, eax\nje 1f\nsub esp, 8\npush 1\npush 2\ncall edx\npop ecx\npop edx\n1:\nCALL\n")
    assert _layout(text, tmp_path) == []


def test_a_functions_own_entry_address_gets_the_pops_of_its_definition():
    symbols = {"_cm_fn_005aa680": 0x6E5D1000, "_cm_fn_005acee0@8": 0x5ACEE0, "_cm_fn_00944c94": 0x944C94, "_other": 1}
    text = ("extern u32 CM_CDECL cm_fn_00944c94(u32);\n"
            "unsigned long long CM_THISCALL cm_fn_005aa680(u32 arg1, u32 arg2, u32 arg3)\n{\n    return 0;\n}\n")
    assert translit.pops_by_address(symbols, text) == {0x6E5D1000: 8, 0x5ACEE0: 8, 0x944C94: 0}


A1 = "sub esp, 8\nmov dword ptr [esp+4], ebx\nCALL\nmov dword ptr [esp], 5\nPLAIN\nadd esp, 8\n"


def test_a_plain_call_reads_every_argument_slot_not_only_the_first(tmp_path):
    text = GOOD_LAYOUT.replace("CALL\n", A1)
    found = _layout(text, tmp_path)                                    # argument count unknown: every stored byte counts
    assert any("below the block" in p for p in found), found
    found = _layout(text, tmp_path, callee_args={0x600000: 8})         # a declared two-slot callee reads the second slot
    assert any("below the block" in p for p in found), found


def test_a_plain_callee_that_pops_eight_bytes_still_reads_its_second_slot(tmp_path):
    text = GOOD_LAYOUT.replace("CALL\n", A1.replace("add esp, 8\n", ""))
    found = _layout(text, tmp_path, callee_pops={0x600000: 8})
    assert any("below the block" in p for p in found), found


def test_a_declared_one_slot_callee_does_not_read_the_stale_second_slot(tmp_path):
    text = GOOD_LAYOUT.replace("CALL\n", A1)
    assert _layout(text, tmp_path, callee_args={0x600000: 4}) == []


@pytest.mark.parametrize("name, addr", [
    ("lea of a below-block address", "lea eax, [esp]"),
    ("lea with a displacement below the block", "lea eax, [esp+2]"),
    ("mov of esp into a register", "mov eax, esp"),
])
def test_an_address_of_a_below_block_location_fails_closed(tmp_path, name, addr):
    text = GOOD_LAYOUT.replace("CALL\n", "sub esp, 4\nmov dword ptr [esp], ebx\nCALL\n" + addr + "\nmov ebx, dword ptr [eax]\nadd esp, 4\n")
    found = _layout(text, tmp_path)
    assert any("address of a location below the block" in p for p in found), (name, found)


def test_an_address_taken_before_the_store_also_fails_closed(tmp_path):
    text = GOOD_LAYOUT.replace("CALL\n", "sub esp, 4\nlea eax, [esp]\nmov dword ptr [eax], ebx\nCALL\nmov ebx, dword ptr [esp]\nadd esp, 4\n")
    assert any("address of a location below the block" in p for p in _layout(text, tmp_path))


def test_the_block_pointer_lea_above_the_block_is_not_an_address_below_it(tmp_path):
    text = GOOD_LAYOUT.replace("sub esp, eax\n", "sub esp, eax\nlea ebx, [esp+0xf]\nand ebx, -16\n")
    assert _layout(text, tmp_path) == []


def test_the_stack_argument_bytes_a_plain_callee_reads_come_from_its_declaration():
    text = ("extern u32 CM_STDCALL cm_fn_005acee0(u32, u32);\n"
            "extern unsigned long long CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);\n"
            "extern u32 CM_FASTCALL cm_fn_00700000(u32, u32, u32, u32);\n"
            "extern u32 CM_FASTCALL cm_fn_00700010(u32);\n"
            "extern u32 CM_CDECL cm_fn_00944c94(u32, double);\n"
            "extern u32 CM_CDECL cm_fn_00944c9f(...);\n"
            "extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_005b59a0(u32, u32, u32);\n"
            "unsigned long long CM_THISCALL cm_fn_005aa680(u32 arg1, u32 arg2, u32 arg3)\n{\n    return 0;\n}\n")
    assert translit.declared_callee_stack_args(text) == {
        0x5acee0: 8, 0x7ff270: 12, 0x700000: 8, 0x700010: 0, 0x944c94: 12, 0x5b59a0: 0, 0x5aa680: 8}
    symbols = {"_cm_fn_005aa680": 0x6E5D1000, "_cm_fn_005acee0@8": 0x5ACEE0}
    assert translit.args_by_address(symbols, text)[0x6E5D1000] == 8
