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

from cmre import bridge_layout, env, lift, translit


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
        self.callee_lifts = {}

    def discover_callee(self, va):
        # like translit.Facts: one lifted object per callee, shared by every analysis that asks for it
        if va not in self.callee_lifts:
            self.callee_lifts[va] = self.discover(va)
        return self.callee_lifts[va]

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
                if self.exits_plain:  # Facts._light_discover decodes nothing where the image has no code
                    return lift.Lifted(va, "fake", va, {}, {}, [], [], [], [], 0)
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
                    elif t in self.funcs and t != self.base and not (self.exits_plain and t in self.outside):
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


def test_a_violation_found_on_one_path_is_not_masked_by_an_unprovable_later_path():
    # test eax,eax; jz L; mov ebx,1; ret; L: call [eax]; ret. The fall-through path provably leaves EBX changed;
    # the other path stops the walk at an indirect call. The callee is a violation, not merely "not shown".
    callee = bytes.fromhex("85c0" "7406" "bb01000000" "c3" "ff10" "c3")
    facts = FakeFacts(callee_call_site(), funcs={CALLEE: callee})
    with translit.use_facts(facts):
        translit._saved_cache.clear()
        assert translit.saved_registers(CALLEE) == ("violation", ("ebx",))
    assert "changes ebx without restoring" in plain_refusal(callee_call_site(), now="bridged", funcs={CALLEE: callee})


def test_every_reason_the_walk_stops_for_is_reported_not_only_the_first():
    # test eax,eax; jz L; call [eax]; ret; L: push edi; mov edi,esp; stosd; pop edi; ret. The fall-through path
    # stops at the indirect call; the other names a string store through a stack-derived EDI. Both reasons must
    # reach the marked line. (Without the push and pop the second path is a violation: R-PRES-2 walks on past
    # the store and finds EDI changed at the return.)
    callee = bytes.fromhex("85c0" "7403" "ff10" "c3" "57" "8bfc" "ab" "5f" "c3")
    facts = FakeFacts(callee_call_site(), funcs={CALLEE: callee})
    with translit.use_facts(facts):
        translit._saved_cache.clear()
        status, why = translit.saved_registers(CALLEE)
    assert status == "unproven"
    assert "indirect call at 0x00402004" in why and "string store through a stack-derived EDI at 0x0040200a" in why
    text = gen(callee_call_site(), funcs={CALLEE: callee})
    assert "string store through a stack-derived EDI" in "".join(translit.unknown_lines(text))


FRAGMENT = CALLEE + 0x1000  # code the pinned inventory lists under no function start


def exit_walk(callee, fragment):
    """The walk of a callee whose direct jump leaves its lifted body, as Facts._light_discover records it."""
    facts = FakeFacts(callee_call_site(), funcs={CALLEE: callee, FRAGMENT: fragment}, exits_plain=True,
                      outside=(FRAGMENT,))
    with translit.use_facts(facts):
        translit._saved_cache.clear()
        return translit.saved_registers(CALLEE)


def far(opcode_hex, at):
    """A rel32 jump placed `at` bytes into the callee, to FRAGMENT."""
    opcode = bytes.fromhex(opcode_hex)
    return opcode + ((FRAGMENT - (CALLEE + at + len(opcode) + 4)) & 0xFFFFFFFF).to_bytes(4, "little")


def test_a_conditional_jump_out_of_the_body_is_followed_not_ignored():
    # test eax,eax; jz FRAGMENT; ret.  FRAGMENT: mov ebx,1; ret. The taken path leaves EBX changed.
    callee = bytes.fromhex("85c0") + far("0f84", 2) + bytes.fromhex("c3")
    assert exit_walk(callee, bytes.fromhex("bb01000000" "c3")) == ("violation", ("ebx",))


def test_a_jump_out_of_the_body_does_not_fall_through_to_the_next_instruction():
    # The CRT strstr shape (0x00945a60 jumps into strchr at 0x00946546):
    # push ebx; test eax,eax; jz L; pop ebx; jmp FRAGMENT; L: pop ebx; ret.  FRAGMENT: xor eax,eax; ret.
    callee = bytes.fromhex("53" "85c0" "7406" "5b") + far("e9", 6) + bytes.fromhex("5b" "c3")
    assert exit_walk(callee, bytes.fromhex("33c0" "c3")) == ("ok", ())


def test_the_state_at_a_jump_out_of_the_body_carries_into_its_target():
    # push ebx; mov ebx,1; jmp FRAGMENT.  FRAGMENT: pop ebx; ret (the CRT strchr "found" tail before its entry).
    callee = bytes.fromhex("53" "bb01000000") + far("e9", 6)
    assert exit_walk(callee, bytes.fromhex("5b" "c3")) == ("ok", ())
    assert exit_walk(callee, bytes.fromhex("c3"))[0] != "ok"  # returning with EBX pushed is not a restore


def test_a_violation_after_a_store_through_a_stack_derived_pointer_is_still_found():
    # lea eax,[esp+ecx*4]; mov [eax],edx; mov ebx,1; ret. The store's place is unknown (ADR 0028 R-PRES-2 records
    # it as a callee obligation); the path goes on, and it provably returns with EBX changed.
    assert walk(bytes.fromhex("8d048c" "8910" "bb01000000" "c3")) == ("violation", ("ebx",))


def test_a_violation_after_a_string_store_through_a_stack_derived_edi_is_still_found():
    # push edi; mov edi,esp; stosd; mov ebx,1; pop edi; ret
    assert walk(bytes.fromhex("57" "8bfc" "ab" "bb01000000" "5f" "c3")) == ("violation", ("ebx",))


def test_a_store_through_a_stack_derived_pointer_alone_stays_unproven_and_named():
    # lea eax,[esp+ecx*4]; mov [eax],edx; ret
    status, why = walk(bytes.fromhex("8d048c" "8910" "c3"))
    assert status == "unproven" and "writes memory through the stack or a pointer derived from it at 0x00402003" in why


@pytest.mark.parametrize("hexcode", [
    "57" "8d3c24" "ab" "5f" "c3",              # push edi; lea edi,[esp]; stosd; pop edi; ret: the store IS the slot
    "53" "8d048c" "8910" "5b" "c3",            # push ebx; lea eax,[esp+ecx*4]; mov [eax],edx; pop ebx; ret
])
def test_a_store_that_may_land_on_a_save_slot_never_reads_as_ok(hexcode):
    assert walk(bytes.fromhex(hexcode))[0] == "unproven"


def test_a_conditional_exit_that_cannot_be_decoded_does_not_hide_the_fall_through():
    # test eax,eax; jz <nowhere>; mov ebx,1; ret
    callee = bytes.fromhex("85c0") + far("0f84", 2) + bytes.fromhex("bb01000000" "c3")
    facts = FakeFacts(callee_call_site(), funcs={CALLEE: callee}, exits_plain=True)
    with translit.use_facts(facts):
        translit._saved_cache.clear()
        assert translit.saved_registers(CALLEE) == ("violation", ("ebx",))


def test_every_obligation_store_on_a_path_is_named():
    # lea eax,[esp+ecx*4]; mov [eax],edx; mov [eax+4],edx; ret
    status, why = walk(bytes.fromhex("8d048c" "8910" "895004" "c3"))
    assert status == "unproven" and "at 0x00402003" in why and "at 0x00402005" in why


def walk(callee, funcs=None):
    facts = FakeFacts(callee_call_site(), funcs={CALLEE: callee, **(funcs or {})})
    with translit.use_facts(facts):
        translit._saved_cache.clear()
        return translit.saved_registers(CALLEE)


STACK_STORE = "writes memory through the stack or a pointer derived from it"


@pytest.mark.parametrize("hexcode, expect", [
    # push esi; lea esi,[esp+8]; mov esi,ecx; mov [esi+4],eax; pop esi; ret: ESI is reloaded from ECX first
    ("56" "8d742408" "8bf1" "894604" "5e" "c3", ("ok", ())),
    # push esi; mov esi,ecx; mov [esi+4],eax; lea esi,[esp+8]; pop esi; ret: the derivation comes after the store
    ("56" "8bf1" "894604" "8d742408" "5e" "c3", ("ok", ())),
    # push esi; lea esi,[esp+8]; mov [esi+4],eax; pop esi; ret: the derived pointer's store lands in the arguments
    ("56" "8d742408" "894604" "5e" "c3", ("ok", ())),
    # lea eax,[esp+4]; push eax; pop ecx; mov [ecx],edx; ret: the pointer travels through a pushed slot
    ("8d442404" "50" "59" "8911" "c3", STACK_STORE),
    # lea eax,[esp+4]; mov [esp-8],eax; mov ecx,[esp-8]; mov [ecx],edx; ret: and through a frame spill
    ("8d442404" "894424f8" "8b4c24f8" "8911" "c3", STACK_STORE),
    # lea eax,[esp+4]; add eax,8; mov [eax],edx; ret: arithmetic keeps the offset: the function's own arguments
    ("8d442404" "83c008" "8910" "c3", ("ok", ())),
    # test ecx,ecx; jz L; lea eax,[esp+4]; L: mov [eax],edx; ret: a join keeps the taint of either path
    ("85c9" "7404" "8d442404" "8910" "c3", STACK_STORE),
    # lea eax,[esp]; mov [eax+2],dx; ret: a store over the return address stops the walk
    ("8d0424" "66895002" "c3", "over the return address"),
    # mov [esp],eax; ret: also when placed directly
    ("890424" "c3", "over the return address"),
    # push ebx; fstp qword [esp+8]; pop ebx; ret: an x87 store placed clear of the save slot
    ("53" "dd5c2408" "5b" "c3", ("ok", ())),
    # push ebx; fstp qword [esp-4]; pop ebx; ret: an x87 store over the saved EBX
    ("53" "dd5c24fc" "5b" "c3", ("violation", ("ebx",))),
    # push ebx; fstp qword [esp]; pop ebx; ret: eight bytes reach the return address as well
    ("53" "dd1c24" "5b" "c3", "over the return address"),
    # push ebx; fld1; fstp dword [esp]; pop ebx; ret: was "unproven" until x87 stores were placed
    ("53" "d9e8" "d91c24" "5b" "c3", ("violation", ("ebx",))),
    # lea eax,[esp+4]; call 0x00403000 (a bare ret); mov [eax],edx; ret: a register tainted before a call stays so
    ("8d442404" "e8f70f0000" "8910" "c3", STACK_STORE),
    # lea eax,[esp+4]; push eax; mov ecx,esp; mov edx,[ecx]; mov [edx],ebx; pop eax; ret: a load through a
    # stack-derived pointer may return a stack address
    ("8d442404" "50" "8bcc" "8b11" "891a" "58" "c3", STACK_STORE),
    # push esi; lea eax,[esp+8]; lodsb; mov [eax],edx; pop esi; ret: an implicit write of AL leaves EAX's upper
    # bytes derived (ESI is saved because lodsb moves it, and the walk now goes on to the return)
    ("56" "8d442408" "ac" "8910" "5e" "c3", STACK_STORE),
    # push ebx; fstenv [esp]; pop ebx; ret: a 28-byte environment store is not placed as a narrow one
    ("53" "9bd93424" "5b" "c3", STACK_STORE),
    # push ebx; lea eax,[esp+0x21]; mov byte [eax-1],0xff; pop ebx; ret: a known offset places the store clear
    ("53" "8d442421" "c640ffff" "5b" "c3", ("ok", ())),
    # push ebx; lea eax,[esp+1]; mov byte [eax-1],0xff; pop ebx; ret: the same placement over the saved EBX
    ("53" "8d442401" "c640ffff" "5b" "c3", ("violation", ("ebx",))),
    # push ebx; mov eax,esp; add eax,8; inc eax; mov [eax],ecx; pop ebx; ret: arithmetic keeps the offset
    ("53" "8bc4" "83c008" "40" "8908" "5b" "c3", ("ok", ())),
    # push ebx; mov eax,esp; add eax,8; sub eax,9; mov [eax+1],ecx; pop ebx; ret: back onto the save slot
    ("53" "8bc4" "83c008" "83e809" "894801" "5b" "c3", ("violation", ("ebx",))),
    # push ebx; lea eax,[esp+8]; test ecx,ecx; jz L; lea eax,[esp+0xc]; L: mov [eax],edx; pop ebx; ret:
    # the paths disagree on the offset, so the join leaves it derived but unplaced
    ("53" "8d442408" "85c9" "7404" "8d44240c" "8910" "5b" "c3", STACK_STORE),
    # push ebx; lea eax,[esp+8]; test ecx,ecx; jz L; lea eax,[esp]; L: mov [eax],edx; pop ebx; ret:
    # one path's store lands on the saved EBX
    ("53" "8d442408" "85c9" "7403" "8d0424" "8910" "5b" "c3", ("violation", ("ebx",))),
    # push ebx; lea eax,[esp]; mov dword [eax],5; pop ebx; ret: was "unproven" until derived offsets were placed
    ("53" "8d0424" "c70005000000" "5b" "c3", ("violation", ("ebx",))),
    # push ebx; lea eax,[esp+8]; shl eax,1; mov [eax],edx; pop ebx; ret: other arithmetic drops the offset
    ("53" "8d442408" "d1e0" "8910" "5b" "c3", STACK_STORE),
    # push ebx; lea eax,[esp+8]; mov [eax+ecx],edx; pop ebx; ret: an index is not placed
    ("53" "8d442408" "891408" "5b" "c3", STACK_STORE),
])
def test_stack_derived_pointers_are_tracked_along_each_path(hexcode, expect):
    got = walk(bytes.fromhex(hexcode), funcs={0x00403000: bytes.fromhex("c3")})
    if isinstance(expect, str):
        assert got[0] == "unproven" and expect in got[1], got
    else:
        assert got == expect


@pytest.mark.parametrize("hexcode", [
    "f3a5", "a4", "ab", "ae", "f2ae", "ac", "d7", "e200", "9f", "0fb10e", "0fc10e", "f7e1", "f7f1", "0fa2",
    "dfe0", "0fc8", "99", "98", "93", "6bc103", "0f31", "0f44c1", "8a06", "660fb6c1",
])
def test_every_register_an_instruction_changes_is_in_the_written_set_the_offsets_rely_on(hexcode):
    # The walk keeps an exact stack offset for a register until an instruction writes it; it learns the writes
    # from capstone's regs_access. Run each encoding in Unicorn and check every changed register is listed.
    unicorn = pytest.importorskip("unicorn")
    import capstone
    from unicorn import x86_const as U

    code = bytes.fromhex(hexcode)
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    cs.detail = True
    ins = next(cs.disasm(code, 0x1000))
    written = {translit._FULL.get(n) for n in translit._written_names(ins)}
    regs = {"eax": U.UC_X86_REG_EAX, "ebx": U.UC_X86_REG_EBX, "ecx": U.UC_X86_REG_ECX, "edx": U.UC_X86_REG_EDX,
            "esi": U.UC_X86_REG_ESI, "edi": U.UC_X86_REG_EDI, "ebp": U.UC_X86_REG_EBP}
    start = {"eax": 0x11223344, "ebx": 0x20010, "ecx": 3, "edx": 0, "esi": 0x20100, "edi": 0x20200, "ebp": 0x5555}
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    uc.mem_map(0x1000, 0x1000)
    uc.mem_map(0x20000, 0x1000)
    uc.mem_write(0x20000, bytes(range(256)) * 16)
    uc.mem_map(0x30000, 0x1000)
    uc.mem_write(0x1000, code)
    for name, value in start.items():
        uc.reg_write(regs[name], value)
    uc.reg_write(U.UC_X86_REG_ESP, 0x30800)
    uc.emu_start(0x1000, 0x1000 + len(code), count=64)
    changed = {name for name, r in regs.items() if uc.reg_read(r) != start[name]}
    assert changed <= written, (ins.mnemonic, ins.op_str, changed - written)


def test_a_register_a_callee_clobbers_loses_its_known_offset():
    # push ebx; lea ebx,[esp+0x20]; call 0x00403000; mov [ebx-0x1c],eax; pop ebx; ret, where the callee
    # (mov ebx,5; ret) changes EBX: the store cannot be placed from the offset EBX held before the call
    caller = bytes.fromhex("53" "8d5c2420" "e8f60f0000" "8943e4" "5b" "c3")
    got = walk(caller, funcs={0x00403000: bytes.fromhex("bb05000000" "c3")})
    assert got[0] in ("unproven", "violation") and got != ("ok", ()), got
    assert got[0] == "violation" or STACK_STORE in got[1], got


def test_a_callee_that_changes_ebp_ends_the_known_frame():
    # push ebp; mov ebp,esp; call 0x00403000; mov [ebp-4],eax; pop ebp; ret, where the callee (mov ebp,5; ret)
    # changes EBP: the store cannot be placed from the frame EBP pointed at before the call
    caller = bytes.fromhex("55" "8bec" "e8f80f0000" "8945fc" "5d" "c3")
    got = walk(caller, funcs={0x00403000: bytes.fromhex("bd05000000" "c3")})
    assert got[0] == "unproven" and "without a known frame" in got[1], got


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
    ("pop to memory", "53" "53" "8f442404" "5b" "c3"),             # push ebx ; push ebx ; pop [esp+4] ; pop ebx
    ("xadd", "53" "0fc10424" "5b" "c3"),                           # push ebx ; xadd [esp],eax ; pop ebx
    ("string store", "57" "8d7c2408" "aa" "5f" "c3"),              # push edi ; lea edi,[esp+8] ; stosb ; pop edi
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
    real = bridge_layout.bridged_layout_problems     # the real walk still runs, so the whole-text call scan sees its flow
    monkeypatch.setattr(bridge_layout, "bridged_layout_problems", lambda *a, **k: real(*a, **k) + ["live push below the block"])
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
NORET = 0x00403000
_CDECL2 = "u32 CM_CDECL cm_fn_00402000(u32 a, u32 b)"
_CDECL1 = "u32 CM_CDECL cm_fn_00402000(u32 a)"
_NORET1 = "void CM_CDECL cm_fn_00403000(u32 a)"


def _noreturn_before_cleanup(push_noret, push_args, cleanup):
    """if (arg == 0) { <push_noret>; noreturn() }  L: <push_args>; cdecl callee; <cleanup>; ret"""
    a = Asm()
    a.raw("8b442404" "85c0").jcc(0x75, "go")
    a.raw(push_noret + "e8").raw(_rel(a.here() + 4, NORET))
    a.label("go").raw(push_args + "e8").raw(_rel(a.here() + 4, CALLEE)).raw(cleanup + "c3")
    return a.build()


def test_noreturn_call_with_pushed_argument_does_not_take_the_next_cleanup_groups_arguments():
    code = _noreturn_before_cleanup("6aff", "6a06" "6a07", "83c408")
    text = gen(code, funcs={CALLEE: b"\xc3", NORET: b"\xc3"}, noreturn=(NORET,), protos={CALLEE: _CDECL2, NORET: _NORET1})
    assert "cm_fn_00402000(M32(esp + 0u), M32(esp + 4u))" in text
    assert "esp += 0x8u" in text


def test_noreturn_call_before_a_one_argument_cdecl_call_leaves_it_its_argument():
    code = _noreturn_before_cleanup("57", "51", "83c404")
    text = gen(code, funcs={CALLEE: b"\xc3", NORET: b"\xc3"}, noreturn=(NORET,), protos={CALLEE: _CDECL1, NORET: _NORET1})
    assert "cm_fn_00402000(M32(esp + 0u))" in text


INNER = 0x00404000
_FASTCALL1 = "u32 CM_FASTCALL cm_fn_00404000(u32 self)"


def test_edx_is_not_an_input_through_an_inner_fastcall_prototype_whose_bytes_read_only_ecx():
    outer = bytes.fromhex("e8" + _rel(CALLEE + 5, INNER) + "c3")
    caller = bytes.fromhex("8b4c2404" "e8" + _rel(BASE + 9, CALLEE) + "c3")
    text = gen(caller, funcs={CALLEE: outer, INNER: bytes.fromhex("8bc1" "c3")}, protos={INNER: _FASTCALL1})
    assert "cm_fn_00402000(ecx)" in text
    assert "CM_THISCALL" in text
    assert "CM_FASTCALL) cm_fn_00402000" not in text and "CM_FASTCALL cm_fn_00402000" not in text


def test_cdecl_calls_in_exclusive_branches_sharing_one_cleanup_each_take_all_their_pushes():
    a = Asm()
    a.raw("8b442404" "85c0").jcc(0x75, "other")
    a.raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, CALLEE)).jcc(0xEB, "end")
    a.label("other").raw("6a04" "6a03" "e8").raw(_rel(a.here() + 4, INNER))
    a.label("end").raw("83c408" "c3")
    protos = {CALLEE: _CDECL2, INNER: "u32 CM_CDECL cm_fn_00404000(u32 a, u32 b)"}
    text = gen(a.build(), funcs={CALLEE: b"\xc3", INNER: b"\xc3"}, protos=protos)
    assert "cm_fn_00402000(M32(esp + 0u), M32(esp + 4u))" in text
    assert "cm_fn_00404000(M32(esp + 0u), M32(esp + 4u))" in text


def test_a_second_cdecl_call_in_the_same_path_still_takes_only_the_pushes_after_the_first():
    a = Asm()
    a.raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, CALLEE))
    a.raw("6a04" "6a03" "e8").raw(_rel(a.here() + 4, INNER))
    a.raw("83c410" "c3")
    protos = {CALLEE: _CDECL2, INNER: "u32 CM_CDECL cm_fn_00404000(u32 a, u32 b)"}
    text = gen(a.build(), funcs={CALLEE: b"\xc3", INNER: b"\xc3"}, protos=protos)
    assert "cm_fn_00402000(M32(esp + 0u), M32(esp + 4u))" in text
    assert "cm_fn_00404000(M32(esp + 0u), M32(esp + 4u))" in text


# ---- generation must not depend on what else the process generated first (ADR 0028)
_OX, _OY, _OZ, _OC1, _OC2 = 0x403000, 0x404000, 0x405000, 0x406000, 0x407000


def _ocall(at, tgt):
    return "e8" + _rel(at + 5, tgt)


def _order_funcs():
    return {
        _OZ: bytes.fromhex("03c2" "c3"),                                    # add eax, edx ; ret
        _OY: bytes.fromhex("8bc1" + _ocall(_OY + 2, _OZ) + "c3"),           # mov eax, ecx ; call Z ; ret
        _OX: bytes.fromhex(_ocall(_OX, _OY) + "c3"),                        # call Y ; ret
        _OC1: bytes.fromhex("8b4c2404" + _ocall(_OC1 + 4, _OX) + "c3"),
        _OC2: bytes.fromhex("8b4c2404" "8b542408" + _ocall(_OC2 + 8, _OY) + "c3"),
    }


def _generate_all(funcs, protos, entries):
    facts = FakeFacts(b"\xc3", base=0x401000, funcs=funcs, protos=protos)
    out = {}
    with translit.use_facts(facts):
        for va in entries:
            try:
                out[va] = translit.generate(va)
            except translit.Refuse as e:
                out[va] = "REFUSED " + str(e)
    return out


def _fresh(funcs, protos, va):
    return _generate_all(funcs, protos, [va])[va]


@pytest.mark.parametrize("protos", [{_OY: "u32 CM_FASTCALL cm_fn_00404000(u32 a, u32 b)"}, {}])
def test_a_callee_analysed_inside_another_callees_analysis_gives_the_same_text_as_a_fresh_run(protos):
    funcs = _order_funcs()
    entries = [_OC1, _OC2, _OX, _OY, _OZ]
    for order in (entries, entries[::-1]):
        shared = _generate_all(funcs, protos, order)
        for va in entries:
            assert shared[va] == _fresh(funcs, protos, va), f"{va:#x} after {[hex(x) for x in order]}"


def test_a_failed_recursive_analysis_does_not_change_a_later_caller():
    fbody = bytes.fromhex("03ca" "8bc1" "85c0" "7405" + _ocall(_OY + 8, _OY) + "c3")
    gbody = bytes.fromhex("8b4c2404" "8b542408" + _ocall(_OC2 + 8, _OY) + "c3")
    funcs, protos = {_OY: fbody, _OC2: gbody}, {_OY: "u32 CM_FASTCALL cm_fn_00404000(u32 a, u32 b)"}
    for order in ([_OY, _OC2], [_OC2, _OY]):
        shared = _generate_all(funcs, protos, order)
        for va in order:
            assert shared[va] == _fresh(funcs, protos, va)


def test_mutually_recursive_callees_give_the_same_text_whichever_is_analysed_first():
    P, Q, C, D = 0x404000, 0x405000, 0x406000, 0x407000
    funcs = {P: bytes.fromhex("8bc1" + _ocall(P + 2, Q) + "c3"), Q: bytes.fromhex("8bc1" + _ocall(Q + 2, P) + "c3"),
             C: bytes.fromhex("8b4c2404" + _ocall(C + 4, P) + "c3"),
             D: bytes.fromhex("8b4c2404" + _ocall(D + 4, Q) + "c3")}
    entries = [C, D, P, Q]
    for order in (entries, entries[::-1]):
        shared = _generate_all(funcs, {}, order)
        for va in entries:
            assert shared[va] == _fresh(funcs, {}, va)


# ---- an accepted two-register prototype is retyped only on conclusive evidence
_ED_Y, _ED_Z = 0x404000, 0x405000
_ED_PROTO = {_ED_Y: "u32 CM_FASTCALL cm_fn_00404000(u32 a, u32 b)"}


def _edx_case(y_body, extra=None):
    caller = bytes.fromhex("8b4c2404" "8b542408" + _ocall(0x407000 + 8, _ED_Y) + "c3")
    funcs = {_ED_Y: bytes.fromhex(y_body), 0x407000: caller, **(extra or {})}
    return _generate_all(funcs, _ED_PROTO, [0x407000])[0x407000]


@pytest.mark.parametrize("name, y_body, extra", [
    ("indirect call", "8bc1" "ff10" "c3", None),
    ("refused inner", "8bc1" + _ocall(_ED_Y + 2, _ED_Z) + "c3", {_ED_Z: bytes.fromhex("8bc3" "03c2" "c3")}),
    ("tail jump to an edx reader", "8bc1" "e9" + _rel(_ED_Y + 7, _ED_Z), {_ED_Z: bytes.fromhex("03c2" "c3")}),
])
def test_an_accepted_fastcall_prototype_keeps_edx_when_the_callee_body_is_not_fully_followed(name, y_body, extra):
    text = _edx_case(y_body, extra)
    assert "cm_fn_00404000(ecx, edx)" in text, name
    assert "CM_THISCALL cm_fn_00404000" not in text, name


# ---- cdecl cleanup groups are accounted per path
_P1, _P2, _Q3 = 0x00402000, 0x00405000, 0x00404000
_GROUP_PROTOS = {_P1: "u32 CM_CDECL cm_fn_00402000(u32 a, u32 b)", _P2: "u32 CM_CDECL cm_fn_00405000(u32 a, u32 b)"}


def _join_function(extra_push="6a07" "6a06" "6a05", cleanup="83c414"):
    """if (arg) { f(1, 2); } else { g(3, 4); }  join: push the arguments of Q, call Q, one shared cleanup"""
    a = Asm()
    a.raw("8b442404" "85c0").jcc(0x75, "other")
    a.raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, _P1)).jcc(0xEB, "join")
    a.label("other").raw("6a04" "6a03" "e8").raw(_rel(a.here() + 4, _P2))
    a.label("join").raw(extra_push + "e8").raw(_rel(a.here() + 4, _Q3)).raw(cleanup + "c3")
    return a.build()


@pytest.mark.parametrize("q_proto", [None, "u32 CM_CDECL cm_fn_00404000(u32 a, u32 b, u32 c)"])
def test_two_branch_calls_reaching_one_later_call_are_subtracted_once_not_twice(q_proto):
    protos = dict(_GROUP_PROTOS)
    if q_proto:
        protos[_Q3] = q_proto
    reads_three = bytes.fromhex("8b442404" "03442408" "0344240c" "c3")
    text = gen(_join_function(), funcs={_P1: b"\xc3", _P2: b"\xc3", _Q3: reads_three}, protos=protos)
    assert "cm_fn_00404000(M32(esp + 0u), M32(esp + 4u), M32(esp + 8u))" in text
    assert "cm_fn_00402000(M32(esp + 0u), M32(esp + 4u))" in text
    assert "cm_fn_00405000(M32(esp + 0u), M32(esp + 4u))" in text


def test_branches_with_different_consumption_before_a_join_are_refused():
    # one path calls f(1, 2); the other pushes two words and calls nothing: the shared cleanup cannot be split
    a = Asm()
    a.raw("8b442404" "85c0").jcc(0x75, "other")
    a.raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, _P1)).jcc(0xEB, "end")
    a.label("other").raw("6a04" "6a03")
    a.label("end").raw("83c408" "c3")
    msg = refusal(a.build(), funcs={_P1: b"\xc3"}, protos=_GROUP_PROTOS)
    assert "cleanup" in msg and "0x" in msg


def test_a_cleanup_larger_than_the_calls_that_reach_it_is_refused():
    # f(1, 2) takes two words but the cleanup releases three: the third push belongs to no call
    code = bytes.fromhex("6a02" "6a01" "e8" + _rel(BASE + 9, _P1) + "6a03" "83c40c" "c3")
    assert "cleanup" in refusal(code, funcs={_P1: b"\xc3"}, protos={_P1: _GROUP_PROTOS[_P1]})


def test_a_loop_balanced_inside_a_group_does_not_change_the_calls_around_it():
    a = Asm()
    a.raw("6a05" "6a04")                                  # Q's two arguments, pushed before the loop
    a.label("loop").raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, _P1)).raw("83c408")
    a.raw("48").jcc(0x75, "loop")                         # dec eax ; jnz loop
    a.raw("e8").raw(_rel(a.here() + 4, _Q3)).raw("83c408" "c3")
    protos = {_P1: _GROUP_PROTOS[_P1], _Q3: "u32 CM_CDECL cm_fn_00404000(u32 a, u32 b)"}
    text = gen(a.build(), funcs={_P1: b"\xc3", _Q3: b"\xc3"}, protos=protos)
    assert "cm_fn_00404000(M32(esp + 0u), M32(esp + 4u))" in text
    assert "cm_fn_00402000(M32(esp + 0u), M32(esp + 4u))" in text


def test_a_noreturn_call_on_one_path_does_not_disturb_the_cdecl_call_on_the_other():
    a = Asm()
    a.raw("8b442404" "85c0").jcc(0x75, "go")
    a.raw("6aff" "e8").raw(_rel(a.here() + 4, NORET))
    a.label("go").raw("6a06" "6a07" "e8").raw(_rel(a.here() + 4, _P1)).raw("83c408")
    a.raw("6a09" "6a08" "e8").raw(_rel(a.here() + 4, _P2)).raw("83c408" "c3")
    protos = {NORET: _NORET1, **_GROUP_PROTOS}
    text = gen(a.build(), funcs={_P1: b"\xc3", _P2: b"\xc3", NORET: b"\xc3"}, noreturn=(NORET,), protos=protos)
    assert "cm_fn_00402000(M32(esp + 0u), M32(esp + 4u))" in text
    assert "cm_fn_00405000(M32(esp + 0u), M32(esp + 4u))" in text


def test_a_jump_table_inside_a_group_gives_every_case_its_own_pushes():
    a = Asm()
    a.raw("8b442404" "6a02" "6a01" "83f802")
    a.jcc(0x77, "dflt")
    a.raw("ff2485").raw(struct.pack("<I", IAT + 0x100).hex())
    a.label("c0").raw("e8").raw(_rel(a.here() + 4, _P1)).jcc(0xEB, "end")
    a.label("c1").raw("e8").raw(_rel(a.here() + 4, _P2)).jcc(0xEB, "end")
    a.label("c2").raw("e8").raw(_rel(a.here() + 4, _P1)).jcc(0xEB, "end")
    a.label("dflt").raw("e8").raw(_rel(a.here() + 4, _P2))
    a.label("end").raw("83c408" "c3")
    targets = [a.labels["c0"], a.labels["c1"], a.labels["c2"]]
    text = gen(a.build(), funcs={_P1: b"\xc3", _P2: b"\xc3"}, protos=_GROUP_PROTOS, tables={IAT + 0x100: targets})
    assert text.count("cm_fn_00402000(M32(esp + 0u), M32(esp + 4u))") == 2
    assert text.count("cm_fn_00405000(M32(esp + 0u), M32(esp + 4u))") == 2


def test_a_cdecl_call_after_a_noreturn_call_with_straight_line_fallthrough_is_refused():
    # `push -1 ; call noreturn ; push 2 ; push 1 ; call f ; add esp,8`: the original cannot fall through, so
    # the bytes after the noreturn call are unreachable by flow and the cleanup is not shared with it
    a = Asm()
    a.raw("6aff" "e8").raw(_rel(a.here() + 4, NORET))
    a.raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, _P1)).raw("83c408" "c3")
    msg = refusal(a.build(), funcs={_P1: b"\xc3", NORET: b"\xc3"}, noreturn=(NORET,),
                  protos={NORET: _NORET1, _P1: _GROUP_PROTOS[_P1]})
    assert "noreturn" in msg


def test_a_callee_with_a_jump_table_is_analysed_the_same_whatever_was_proved_before():
    # W reads ecx only in case 0 of its jump table. X tail-jumps to W, so proving X's saved registers walks W
    # (and attaches W's table targets) before anything has asked for W's register inputs.
    W, X, F1, F2 = 0x405000, 0x404000, 0x406000, 0x407000
    w = Asm(base=W)
    w.raw("8b442404" "83f802")
    w.jcc(0x77, "dflt")
    w.raw("ff2485").raw(struct.pack("<I", IAT + 0x100).hex())
    w.label("c0").raw("8bc1c3")
    w.label("c1").raw("33c0c3")
    w.label("c2").raw("33c0c3")
    w.label("dflt").raw("33c0c3")
    targets = [w.labels["c0"], w.labels["c1"], w.labels["c2"]]
    funcs = {W: w.build(), X: bytes.fromhex("e9" + _rel(X + 5, W)),
             F1: bytes.fromhex("8b4c2404" + _ocall(F1 + 4, X) + "c3"),
             F2: bytes.fromhex("8b4c2404" + _ocall(F2 + 4, W) + "c3")}

    def run(entries):
        facts = FakeFacts(b"\xc3", base=0x401000, funcs=funcs, tables={IAT + 0x100: targets})
        out = {}
        with translit.use_facts(facts):
            for va in entries:
                try:
                    out[va] = translit.generate(va)
                except translit.Refuse as e:
                    out[va] = "REFUSED " + str(e)
        return out

    shared = run([F1, F2])
    assert shared[F2] == run([F2])[F2]
    assert shared[F1] == run([F1])[F1]


def test_an_accepted_two_register_prototype_whose_body_is_fully_followed_and_never_reads_edx_is_a_receiver_call():
    text = _edx_case("8bc1" "c3")
    assert "cm_fn_00404000(ecx)" in text and "CM_THISCALL" in text


def _one_register_case(caller_prefix):
    one = {_ED_Y: "u32 CM_FASTCALL cm_fn_00404000(u32 a)"}
    caller = bytes.fromhex(caller_prefix + _ocall(0x407000 + len(caller_prefix) // 2, _ED_Y) + "c3")
    funcs = {_ED_Y: bytes.fromhex("8bc1" "ff10" "c3"), 0x407000: caller}
    return _generate_all(funcs, one, [0x407000])[0x407000]


def test_an_accepted_one_register_prototype_with_unfollowed_bytes_passes_edx_when_the_caller_loads_it():
    text = _one_register_case("8b4c2404" "8b542408")
    assert "cm_fn_00404000(ecx, edx)" in text and "CM_FASTCALL" in text


def test_an_accepted_one_register_prototype_with_unfollowed_bytes_is_refused_when_the_caller_never_loads_edx():
    out = _one_register_case("8b4c2404")
    assert out.startswith("REFUSED") and "never loads EDX" in out


def test_a_cleanup_split_by_a_jump_releases_all_its_words_to_the_call_before_it():
    # if (arg) { f(1, 2); /* pop ecx */ goto end; } else { g(3); }  end: pop ecx
    a = Asm()
    a.raw("8b442404" "85c0").jcc(0x75, "other")
    a.raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, _P1)).raw("59").jcc(0xEB, "end")
    a.label("other").raw("6a03" "e8").raw(_rel(a.here() + 4, _Q3))
    a.label("end").raw("59" "c3")
    protos = {_P1: _GROUP_PROTOS[_P1], _Q3: "u32 CM_CDECL cm_fn_00404000(u32 a)"}
    text = gen(a.build(), funcs={_P1: b"\xc3", _Q3: b"\xc3"}, protos=protos)
    assert "cm_fn_00402000(M32(esp + 0u), M32(esp + 4u))" in text
    assert "cm_fn_00404000(M32(esp + 0u))" in text


# ---- register inputs: observed reads, accepted prototypes, call cycles, deep chains
_R_X, _R_S, _R_W, _R_C = 0x40A000, 0x40B000, 0x40C000, 0x40D000
_STRLEN_SHAPE = bytes.fromhex("8b4c2404" "83c000" "8b01" "c3")  # mov ecx,[esp+4]; add eax,0; mov eax,[ecx]; ret


def _reg_case(funcs, protos, caller):
    funcs = {**funcs, _R_C: bytes.fromhex(caller)}
    return _generate_all(funcs, protos, [_R_C])[_R_C]


def test_a_read_modify_write_whose_result_and_flags_are_never_observed_is_not_a_register_input():
    callee = bytes.fromhex("83c000" "8b442404" "c3")  # add eax,0 ; mov eax,[esp+4] ; ret
    text = _reg_case({_R_X: callee}, {}, "6a01" + _ocall(_R_C + 2, _R_X) + "83c404" "c3")
    assert "regparm" not in text and "cm_fn_0040a000(M32(esp + 0u))" in text


def test_a_read_modify_write_whose_flags_are_observed_is_still_a_register_input():
    callee = bytes.fromhex("83c000" "7400" "8b442404" "c3")  # add eax,0 ; je +0 ; mov eax,[esp+4] ; ret
    text = _reg_case({_R_X: callee}, {}, "6a01" + _ocall(_R_C + 2, _R_X) + "83c404" "c3")
    assert "regparm(3)" in text


def test_a_read_modify_write_that_is_the_returned_value_is_still_a_register_input():
    callee = bytes.fromhex("83c005" "c3")  # add eax,5 ; ret
    text = _reg_case({_R_X: callee}, {}, _ocall(_R_C, _R_X) + "c3")
    assert "regparm(3)" in text


def test_an_accepted_cdecl_wrapper_over_a_strlen_shaped_callee_keeps_its_accepted_convention():
    wrapper = bytes.fromhex("ff742404" + _ocall(_R_W + 4, _R_S) + "59" "c3")  # push [esp+4]; call S; pop ecx; ret
    protos = {_R_W: "u32 CM_CDECL cm_fn_0040c000(u32 a)"}
    text = _reg_case({_R_W: wrapper, _R_S: _STRLEN_SHAPE}, protos, "6a01" + _ocall(_R_C + 2, _R_W) + "83c404" "c3")
    assert "CM_CDECL cm_fn_0040c000(u32)" in text and "regparm" not in text
    assert "cm_fn_0040c000(M32(esp + 0u))" in text


def test_an_accepted_thiscall_over_a_strlen_shaped_callee_keeps_its_accepted_convention():
    body = bytes.fromhex("51" + _ocall(_R_W + 1, _R_S) + "59" "c20400")  # push ecx; call S; pop ecx; ret 4
    protos = {_R_W: "void CM_THISCALL cm_fn_0040c000(void *self, u32 index)"}
    text = _reg_case({_R_W: body, _R_S: _STRLEN_SHAPE}, protos,
                     "8b4c2404" "6a01" + _ocall(_R_C + 6, _R_W) + "c3")
    assert "CM_THISCALL cm_fn_0040c000(u32, u32)" in text and "regparm" not in text
    assert "cm_fn_0040c000(ecx, M32(esp + 0u))" in text


@pytest.mark.parametrize("proto, body, register", [
    ("u32 CM_CDECL cm_fn_0040c000(u32 a)", "8b4104" "c3", "ecx"),           # mov eax,[ecx+4]
    ("u32 CM_CDECL cm_fn_0040c000(u32 a)", "03442404" "c3", "eax"),         # add eax,[esp+4]
    ("u32 CM_STDCALL cm_fn_0040c000(u32 a)", "8b4104" "c20400", "ecx"),
    ("u32 CM_THISCALL cm_fn_0040c000(void *self)", "8b01" "03c2" "c3", "edx"),   # add eax,edx
    ("u32 CM_THISCALL cm_fn_0040c000(void *self)", "03c1" "c3", "eax"),     # add eax,ecx
])
def test_bytes_that_demand_a_register_the_accepted_prototype_lacks_refuse_the_caller_naming_a_suspected_defect(
        proto, body, register):
    out = _reg_case({_R_W: bytes.fromhex(body)}, {_R_W: proto}, _ocall(_R_C, _R_W) + "c3")
    assert out.startswith("REFUSED") and "suspected prototype defect" in out and register in out and "0040c000" in out


@pytest.mark.parametrize("exit_bytes", [
    "e9" + (_R_X - (_R_W + 7)).to_bytes(4, "little", signed=True).hex(),            # jmp T
    "7502" "c3" "90" "e9" + (_R_X - (_R_W + 11)).to_bytes(4, "little", signed=True).hex(),   # jne +2 ; ret ; nop ; jmp T
])
def test_a_bridged_callee_that_leaves_through_a_tail_jump_is_refused_not_given_its_own_pop(exit_bytes):
    # W reads EBX (so the call needs the bridge) and leaves by a jump to T, which returns with ret 4. W's own
    # instructions show no `ret 4`, so the bridge would require pop 0 where the original pops 4. A caller with an EBP
    # frame (mov esp,ebp) cannot notice the difference itself; the bridge's pop trap would fire on that path
    w = bytes.fromhex("8bc3" + exit_bytes)                                          # mov eax,ebx ; <exit>
    t = bytes.fromhex("8b442404" "c20400")                                          # mov eax,[esp+4] ; ret 4
    caller = "55" "8bec" "bb05000000" "6a01" + _ocall(_R_C + 10, _R_W) + "8be5" "5d" "c3"
    out = _reg_case({_R_W: w, _R_X: t}, {}, caller)
    assert out.startswith("REFUSED") and "its own ret" in out and "0040c000" in out, out[:300]


def _lifted(*rows, tables=None):
    """A hand-built callee lift: rows of (va, raw hex, kind, target[, mnemonic, op_str])."""
    from cmre import lift
    insns = {}
    for va, raw, kind, target, *rest in rows:
        mnemonic = rest[0] if rest else ("jmp" if raw.startswith("e9") else "ret" if kind == "ret" else "x")
        insns[va] = lift.Insn(va, bytes.fromhex(raw), mnemonic, rest[1] if len(rest) > 1 else "", target, kind)
    tables = {va: lift.Table(va, list(t)) for va, t in (tables or {}).items()}
    return lift.Lifted(0x500000, "", 0x500100, insns, tables, [], [], [], [], 0)


@pytest.mark.parametrize("name, rows, gap", [
    ("own ret only", [(0x500000, "85c0", "plain", None), (0x500002, "7401", "jcc", 0x500005),
                      (0x500004, "c3", "ret", None), (0x500005, "c3", "ret", None)], ""),
    # the light lifter stops at the end of the region without a record: the jcc's fall-through is missing
    ("region-end fall-through", [(0x500000, "85c0", "plain", None), (0x500002, "7401", "jcc", 0x500005),
                                 (0x500004, "c3", "ret", None), (0x500005, "90", "plain", None)], "leaves the lifted body"),
    # ... and at a direct jump out of the region that is no function entry: the jump stays "plain"
    # ... and at a direct jump out of the region that is no function entry: the jump stays "plain", and the address
    # after it can still be in the body through another path (jcc L ; jmp OUT ; L: ret)
    ("jump out of the region", [(0x500000, "7405", "jcc", 0x500007), (0x500002, "e9f90f0000", "plain", 0x501000),
                                (0x500007, "c3", "ret", None)], "leaves the lifted body"),
    ("call with its return point", [(0x500000, "e8fb0f0000", "call", 0x501000), (0x500005, "c3", "ret", None)], ""),
    ("call that is not noreturn, return point missing", [(0x500000, "90", "plain", None), (0x500001, "c3", "ret", None),
                                                          (0x500002, "e8f90f0000", "call", 0x501000)], "leaves the lifted body"),
    ("no ret at all", [(0x500000, "90", "plain", None), (0x500001, "ebfd", "jmp", 0x500000)], "no near ret"),
])
def test_bridge_exit_gap_requires_every_way_out_to_be_the_callees_own_ret(name, rows, gap):
    with translit.use_facts(FakeFacts(bytes.fromhex("c3"))):
        got = translit.bridge_exit_gap(_lifted(*rows))
    assert (gap in got) if gap else got == "", (name, got)


@pytest.mark.parametrize("mnemonic, raw", [("retf", "cb"), ("iretd", "cf")])
def test_a_far_or_interrupt_return_is_not_the_callees_own_ret(mnemonic, raw):
    rows = [(0x500000, "85c0", "plain", None), (0x500002, "7401", "jcc", 0x500005),
            (0x500004, "c3", "ret", None), (0x500005, raw, "ret", None, mnemonic)]
    with translit.use_facts(FakeFacts(bytes.fromhex("c3"))):
        assert mnemonic in translit.bridge_exit_gap(_lifted(*rows))


def test_a_jump_table_target_missing_from_the_lifted_body_is_a_gap():
    rows = [(0x500000, "ff2485f0005000", "table_jmp", None), (0x500007, "c3", "ret", None)]

    def declared(tables):
        l = _lifted(*rows, tables=tables)
        l.insns[0x500000].table_anchor = (0x5000f0, 0)
        return l
    with translit.use_facts(FakeFacts(bytes.fromhex("c3"))):
        assert "jump table target 0x00500009" in translit.bridge_exit_gap(declared({0x5000f0: [0x500007, 0x500009]}))
        assert translit.bridge_exit_gap(declared({0x5000f0: [0x500007]})) == ""
        # an inferred table (no declared bounds) ends where the lifter's scan stopped, not where the code's index does
        assert "inferred" in translit.bridge_exit_gap(_lifted(*rows, tables={0x5000f0: [0x500007]}))


@pytest.mark.parametrize("raw, kind, mnemonic", [
    ("66cf", "plain", "iret"),          # 16-bit interrupt return: the light lifter files it plain
    ("66c3", "ret", "ret"),             # 16-bit near return (pops a word, not a dword)
    ("66c20400", "ret", "ret"),
    ("cd2e", "plain", "int"),           # a software interrupt filed plain
])
def test_only_an_exact_near_ret_or_a_stop_counts_and_no_plain_record_transfers_control(raw, kind, mnemonic):
    rows = [(0x500000, raw, kind, None, mnemonic), (0x500000 + len(raw) // 2, "c3", "ret", None)]
    with translit.use_facts(FakeFacts(bytes.fromhex("c3"))):
        assert translit.bridge_exit_gap(_lifted(*rows)) != ""


@pytest.mark.parametrize("raw", ["f4", "cc", "0f0b"])
def test_hlt_int3_and_ud2_are_stops_the_bridge_never_returns_through(raw):
    rows = [(0x500000, "85c0", "plain", None), (0x500002, "7401", "jcc", 0x500005), (0x500004, "c3", "ret", None),
            (0x500005, raw, "ret", None, "stop")]
    with translit.use_facts(FakeFacts(bytes.fromhex("c3"))):
        assert translit.bridge_exit_gap(_lifted(*rows)) == ""


@pytest.mark.parametrize("name, gap", [
    ("KERNEL32.dll!ExitProcess", ""), ("KERNEL32.dll!ExitThread", ""), ("KERNEL32.dll!RaiseException", ""),
    # the lifter's noreturn imports, not the gate's wider "terminal" set (which counts imports that may unwind)
    ("KERNEL32.dll!TerminateProcess", "leaves the lifted body"), ("KERNEL32.dll!RtlUnwind", "leaves the lifted body"),
    ("KERNEL32.dll!GetTickCount", "leaves the lifted body"),
])
def test_a_terminal_import_call_needs_no_return_point_only_for_the_lifters_noreturn_imports(name, gap):
    rows = [(0x500000, "85c0", "plain", None), (0x500002, "7401", "jcc", 0x500005), (0x500004, "c3", "ret", None),
            (0x500005, "ff1500105000", "import_call", None, "call", "dword ptr [0x501000]")]
    with translit.use_facts(FakeFacts(bytes.fromhex("c3"), imports={0x501000: name})):
        got = translit.bridge_exit_gap(_lifted(*rows))
    assert (gap in got) if gap else got == "", (name, got)


@pytest.mark.parametrize("mnemonic", ["loop", "loope", "loopne"])
def test_a_loop_instruction_is_a_branch_the_light_lift_does_not_follow(mnemonic):
    # capstone does not group LOOP as a jump, so the light lifter records it plain with no target
    rows = [(0x500000, "e201", "plain", None, mnemonic, "0x500003"), (0x500002, "c3", "ret", None)]
    with translit.use_facts(FakeFacts(bytes.fromhex("c3"))):
        assert mnemonic in translit.bridge_exit_gap(_lifted(*rows))


def test_a_call_whose_return_point_is_missing_is_fine_when_the_target_is_noreturn():
    rows = [(0x500000, "90", "plain", None), (0x500001, "c3", "ret", None), (0x500002, "e8f90f0000", "call", 0x501000)]
    with translit.use_facts(FakeFacts(bytes.fromhex("c3"), noreturn={0x501000})):
        assert translit.bridge_exit_gap(_lifted(*rows)) == ""


def test_a_tail_jumping_callee_taken_through_take_bridge_is_refused():
    # W reads no saved register, so the call reaches cm_regcall through take_bridge (the caller branches on the
    # carry flag W leaves), not through _bridge_clone; W leaves by `jmp T` and T pops 4 (round-4 review)
    w = bytes.fromhex("f9" "e9" + (_R_X - (_R_W + 6)).to_bytes(4, "little", signed=True).hex())      # stc ; jmp T
    t = bytes.fromhex("8b442404" "c20400")                                                           # mov eax,[esp+4] ; ret 4
    caller = "55" "8bec" "6a01" + _ocall(_R_C + 5, _R_W) + "7200" "8be5" "5d" "c3"                   # ... ; jb +0 ; ...
    out = _reg_case({_R_W: w, _R_X: t}, {}, caller)
    assert out.startswith("REFUSED") and "0040c000" in out and "its own ret" in out, out[:300]


def test_a_callee_that_changes_ebx_and_leaves_through_a_tail_jump_is_refused():
    # a callee that changes EBX without restoring it and leaves through a jump: refused whichever bridge route takes
    # the call first (here take_bridge; the final pass over every bridged call would refuse it too)
    w = bytes.fromhex("bb01000000" "85c0" "7401" "c3" "e9" + (_R_X - (_R_W + 15)).to_bytes(4, "little", signed=True).hex())
    #                  mov ebx,1 ; test eax,eax ; je +1 ; ret ; jmp T
    t = bytes.fromhex("c3")
    caller = "55" "8bec" + _ocall(_R_C + 3, _R_W) + "8be5" "5d" "c3"
    out = _reg_case({_R_W: w, _R_X: t}, {}, caller)
    assert out.startswith("REFUSED") and "0040c000" in out and "its own ret" in out, out[:300]


def test_a_callee_that_returns_through_its_own_ret_still_takes_take_bridge_for_live_flags():
    w = bytes.fromhex("f9" "c20400")                                                                 # stc ; ret 4
    caller = "55" "8bec" "6a01" + _ocall(_R_C + 5, _R_W) + "7200" "8be5" "5d" "c3"
    out = _reg_case({_R_W: w}, {}, caller)
    assert "cm_regcall((u32)cm_fn_0040c000, &rg, esp);" in out, out[:300]


def test_a_bridged_callee_that_returns_through_its_own_ret_is_still_bridged():
    w = bytes.fromhex("8bc3" "c20400")                                              # mov eax,ebx ; ret 4
    caller = "55" "8bec" "bb05000000" "6a01" + _ocall(_R_C + 10, _R_W) + "8be5" "5d" "c3"
    out = _reg_case({_R_W: w}, {}, caller)
    assert "cm_regcall((u32)cm_fn_0040c000, &rg, esp);" in out and "if (rg.pop != 4u) __builtin_trap();" in out, out[:300]


_CY_A, _CY_B, _CY_D = 0x40E000, 0x40F000, 0x410000


def _cycle_funcs():
    return {
        _CY_A: bytes.fromhex(_ocall(_CY_A, _CY_B) + "c20400"),
        _CY_B: bytes.fromhex("8b01" "85c0" "7405" + _ocall(_CY_B + 6, _CY_A) + "c20400"),
        _R_C: bytes.fromhex("8b4c2404" "6a01" + _ocall(_R_C + 6, _CY_A) + "c3"),
        _CY_D: bytes.fromhex("8b4c2404" "6a01" + _ocall(_CY_D + 6, _CY_B) + "c3"),
    }


@pytest.mark.parametrize("order", [[_R_C], [_CY_D, _R_C], [_R_C, _CY_D]])
def test_register_inputs_are_solved_over_a_whole_call_cycle_whatever_is_generated_first(order):
    fresh = {va: _generate_all(_cycle_funcs(), {}, [va])[va] for va in (_R_C, _CY_D)}
    together = _generate_all(_cycle_funcs(), {}, order)
    assert together[order[-1]] == fresh[order[-1]]
    for va in order:
        assert together[va] == fresh[va]
    assert "CM_THISCALL cm_fn_0040e000(u32, u32)" in fresh[_R_C] and "cm_fn_0040e000(ecx, M32(esp + 0u))" in fresh[_R_C]
    assert "CM_THISCALL cm_fn_0040f000(u32, u32)" in fresh[_CY_D]


def test_a_cycle_with_a_jump_out_of_its_body_and_no_prototype_is_refused_not_typed():
    funcs = _cycle_funcs()
    funcs[_R_X] = bytes.fromhex("c3")
    funcs[_CY_B] = bytes.fromhex("8b01" "85c0" "7405" + _ocall(_CY_B + 6, _CY_A) + "e9" + _rel(_CY_B + 16, _R_X))
    out = _generate_all(funcs, {}, [_R_C])[_R_C]
    assert out.startswith("REFUSED") and "call cycle" in out and "cannot be shown" in out


def test_a_cycle_whose_only_unknown_is_an_indirect_call_keeps_the_marked_typing_from_its_bytes():
    funcs = _cycle_funcs()
    funcs[_CY_B] = bytes.fromhex("8b01" "85c0" "7402" "ffd0" + _ocall(_CY_B + 8, _CY_A) + "c20400")  # call eax
    out = _generate_all(funcs, {}, [_R_C])[_R_C]
    assert not out.startswith("REFUSED") and "CM_THISCALL cm_fn_0040e000" in out


def test_a_very_long_call_chain_gives_a_deterministic_result_whatever_depth_it_is_first_asked_from():
    base, n = 0x500000, 2000
    funcs = {base + 16 * i: bytes.fromhex(_ocall(base + 16 * i, base + 16 * (i + 1)) + "c3") for i in range(n)}
    funcs[base + 16 * n] = b"\xc3"
    funcs[_R_C] = bytes.fromhex(_ocall(_R_C, base) + "c3")
    middle = base + 16 * 1000
    funcs[_CY_D] = bytes.fromhex(_ocall(_CY_D, middle) + "c3")
    first = _generate_all(funcs, {}, [_R_C])[_R_C]
    other = _generate_all(funcs, {}, [_CY_D, _R_C])[_R_C]
    assert first == other and "RecursionError" not in first


def test_a_callee_above_a_suspect_accepted_prototype_still_sees_the_register_its_bytes_demand():
    suspect = bytes.fromhex("8b4104" "c3")  # mov eax,[ecx+4] ; ret   (accepted as cdecl: a suspected defect)
    above = bytes.fromhex(_ocall(_R_X, _R_W) + "c3")
    protos = {_R_W: "u32 CM_CDECL cm_fn_0040c000(u32 a)"}
    text = _reg_case({_R_W: suspect, _R_X: above}, protos, "8b4c2404" + _ocall(_R_C + 4, _R_X) + "c3")
    assert not text.startswith("REFUSED") and "CM_THISCALL cm_fn_0040a000" in text
    assert _reg_case({_R_W: suspect}, protos, _ocall(_R_C, _R_W) + "c3").startswith("REFUSED")


def test_upper_lanes_that_a_mask_clears_before_anything_observes_them_are_not_a_register_input():
    callee = bytes.fromhex("8a442404" "48" "83e00b" "c3")  # mov al,[esp+4] ; dec eax ; and eax,0xb ; ret
    text = _reg_case({_R_X: callee}, {}, "6a01" + _ocall(_R_C + 2, _R_X) + "83c404" "c3")
    assert "regparm" not in text and "cm_fn_0040a000(M32(esp + 0u))" in text


def test_upper_lanes_that_a_return_value_keeps_are_still_a_register_input():
    callee = bytes.fromhex("8a442404" "48" "c3")  # mov al,[esp+4] ; dec eax ; ret   (upper lanes of EAX are returned)
    text = _reg_case({_R_X: callee}, {}, "6a01" + _ocall(_R_C + 2, _R_X) + "83c404" "c3")
    assert "regparm(3)" in text


# ---- round 3: bridge cache, unknown-call readers, flag readers, regparm attribute on accepted definitions
_EBX_READER = bytes.fromhex("8bc3" "c3")  # mov eax,ebx ; ret   (a nonstandard register input: the bridge takes the call)


_SETEBX = "bb05000000"   # mov ebx,5: the caller defines ebx, so the bridge (not a function input) carries it


def _bridged_funcs():
    return {_R_X: _EBX_READER,
            _R_W: bytes.fromhex(_SETEBX + _ocall(_R_W + 5, _R_X) + "c3"),
            _R_C: bytes.fromhex(_SETEBX + _ocall(_R_C + 5, _R_W) + "c3")}


def test_a_bridged_callee_is_bridged_every_time_it_is_asked_for_not_only_the_first():
    funcs = _bridged_funcs()
    out = _generate_all(funcs, {}, [_R_W, _R_C, _R_W, _R_C])
    assert "cm_regcall((u32)cm_fn_0040a000" in out[_R_W], out[_R_W][:200]
    assert out[_R_C] == _generate_all(funcs, {}, [_R_C])[_R_C] and not out[_R_C].startswith("REFUSED")


@pytest.mark.parametrize("order", [[_CY_B], [_CY_A, _CY_B], [_CY_B, _CY_A]])
def test_a_cycle_member_that_calls_a_bridged_callee_is_bridged_whatever_is_asked_first(order):
    funcs = {_R_X: _EBX_READER,
             _CY_A: bytes.fromhex(_SETEBX + _ocall(_CY_A + 5, _CY_B) + "c3"),
             _CY_B: bytes.fromhex("8b01" "85c0" "7408" + _ocall(_CY_B + 6, _CY_A) + _ocall(_CY_B + 11, _R_X) + "c3")}
    out = _generate_all(funcs, {}, order + [_CY_A])
    fresh = _generate_all(funcs, {}, [_CY_A])[_CY_A]
    # the member is typed from its bytes with the bridged callee marked unknown, not refused as an untyped cycle
    assert out[_CY_A] == fresh and not fresh.startswith("REFUSED") and "cmre-unknown" in fresh and "0x0040a000" in fresh, fresh[:300]


def test_a_bridged_cdecl_call_inside_a_shared_cleanup_group_counts_its_pushed_words():
    # mov ebx,5 ; push 2 ; push 1 ; call X (bridged, ret 0) ; push 3 ; call P (cdecl, 1 argument) ; add esp,12
    p = 0x40C000 + 0x1000
    a = Asm()
    a.raw(_SETEBX + "6a02" "6a01" "e8").raw(_rel(a.here() + 4, _R_X)).raw("6a03" "e8").raw(_rel(a.here() + 4, p))
    a.raw("83c40c" "c3")
    text = gen(a.build(), funcs={_R_X: _EBX_READER, p: bytes.fromhex("c3")}, protos={p: "u32 CM_CDECL cm_fn_0040d000(u32 a)"})
    assert "cm_regcall((u32)cm_fn_0040a000" in text and "cm_fn_0040d000(M32(esp + 0u))" in text, text


def test_a_bridged_cdecl_call_with_no_cleanup_reached_keeps_its_marked_unknown_count():
    callee = bytes.fromhex("8bc3" "8b4c2404" "c3")  # mov eax,ebx ; mov ecx,[esp+4] ; ret
    caller = bytes.fromhex(_SETEBX + "55" "8bec" "ff7508" "e8") + struct.pack("<i", CALLEE - (BASE + 16)) +         bytes.fromhex("8be5" "5d" "c3")
    text = gen(caller, funcs={CALLEE: callee})
    assert "cm_regcall((u32)cm_fn_00402000, &rg, esp)" in text
    assert any("no cleanup reached" in l for l in translit.unknown_lines(text)), text


@pytest.mark.parametrize("name, body", [
    ("add ecx before an indirect call", "8b442404" "83c104" "ff10" "c3"),
    ("inc ecx before an indirect call", "8b442404" "41" "ff10" "c3"),
    ("add ecx before an indirect tail jump", "8b442404" "83c104" "ff20"),
])
def test_a_register_result_that_reaches_an_unknown_call_or_jump_is_still_an_input(name, body):
    text = _reg_case({_R_X: bytes.fromhex(body)}, {}, "8b4c2404" + _ocall(_R_C + 4, _R_X) + "c3")
    assert not text.startswith("REFUSED") and "CM_THISCALL cm_fn_0040a000" in text, name


def test_a_register_result_that_reaches_an_import_call_is_still_an_input():
    callee = bytes.fromhex("6a01" "83c104" "ff1500719600" "c3")  # push 1 ; add ecx,4 ; call [GetStdHandle] ; ret
    funcs = {_R_X: callee, _R_C: bytes.fromhex("8b4c2404" + _ocall(_R_C + 4, _R_X) + "c3")}
    facts = FakeFacts(b"\xc3", base=0x401000, funcs=funcs, imports={IAT: "KERNEL32.dll!GetStdHandle"})
    with translit.use_facts(facts):
        text = translit.generate(_R_C)
    assert "CM_THISCALL cm_fn_0040a000" in text


@pytest.mark.parametrize("name, body", [
    ("lahf", "83c000" "9f" "8b442404" "c3"),            # add eax,0 ; lahf ; mov eax,[esp+4] ; ret
    ("pushfd", "83c000" "9c" "59" "8b442404" "c3"),     # add eax,0 ; pushfd ; pop ecx ; mov eax,[esp+4] ; ret
])
def test_an_instruction_that_reads_all_the_flags_keeps_the_write_that_defines_them_an_input(name, body):
    facts = FakeFacts(bytes.fromhex("c3"), base=0x401000, funcs={_R_X: bytes.fromhex(body)})
    with translit.use_facts(facts):
        assert "eax" in translit.callee_info(_R_X, 0).reads, name


_REGPARM_DEF = '''#include "cmre.h"
u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_0040c000(
    u32 incoming_eax, u32 incoming_edx, u32 self, u32 argument)
{
    return incoming_eax + self + argument;
}
'''


def test_the_accepted_prototype_keeps_the_regparm_attribute_the_draft_reader_strips(tmp_path, monkeypatch):
    monkeypatch.setattr(env, "C_DIR", tmp_path)
    (tmp_path / "fn_0040c000.c").write_text(_REGPARM_DEF, encoding="utf-8")
    text = translit.accepted_prototype_text(0x40C000)
    assert "regparm(3)" in text.split("cm_fn_")[0] and "CM_STDCALL" in text
    (tmp_path / "fn_0040d000.c").write_text(_REGPARM_DEF.replace("0040c000", "0040d000").replace(
        "__attribute__((regparm(3))) ", ""), encoding="utf-8")
    assert "regparm" not in translit.accepted_prototype_text(0x40D000)
    assert translit.accepted_prototype_text(0x40E000) is None


def test_a_callee_with_an_accepted_regparm3_prototype_is_called_with_exactly_that_prototype():
    proto = ("u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_0040c000(u32 incoming_eax, u32 incoming_edx, u32 self, "
             "u32 argument)")
    body = bytes.fromhex("8b01" "03442404" "c20400")  # mov eax,[ecx] ; add eax,[esp+4] ; ret 4  (ECX is a real input)
    text = _reg_case({_R_W: body}, {_R_W: proto}, "8b4c2404" "6a01" + _ocall(_R_C + 6, _R_W) + "c3")
    assert "CM_STDCALL __attribute__((regparm(3))) cm_fn_0040c000(u32, u32, u32, u32)" in text
    assert "cm_fn_0040c000(eax, edx, ecx, M32(esp + 0u))" in text and "suspected" not in text


# ---- a pushed scratch register that only reserves a stack slot is not an input (the slot is written before it is read)
_SEH_HEAD = "6aff" "68db795700" "50"         # push -1 ; push handler ; push eax  (past the first four instructions)


def _reads_of(body, funcs=None, protos=None):
    """The scratch registers a callee takes as inputs, whichever way its convention carries them."""
    facts = FakeFacts(bytes.fromhex("c3"), base=0x401000, funcs={_R_X: bytes.fromhex(body), **(funcs or {})},
                      protos=protos or {})
    with translit.use_facts(facts):
        c = translit.callee_info(_R_X, 0)
    return set(c.reads) | {"thiscall": {"ecx"}, "fastcall": {"ecx", "edx"}}.get(c.conv, set())


_RES = "6a00" "6a00" "6a00" "6a00"               # four pushes: the first-four-instructions idiom no longer applies
_WRITE_SLOT = "c7042401000000"                    # mov dword [esp],1
_READ_SLOT = "8b0424"                             # mov eax,[esp]
_DROP = "83c414"                                  # add esp,0x14 (four pushes and the slot)


@pytest.mark.parametrize("name, body", [
    ("written before read", _RES + "51" + _WRITE_SLOT + _READ_SLOT + _DROP + "c3"),
    ("never read", _RES + "51" + _DROP + "c3"),
    ("written on both paths", _RES + "51" "85c0" "7409" + _WRITE_SLOT + "eb07" + "c7042402000000" + _READ_SLOT + _DROP + "c3"),
    ("edx reserved the same way", _RES + "52" + _WRITE_SLOT + _READ_SLOT + _DROP + "c3"),
])
def test_a_pushed_scratch_register_whose_slot_is_written_before_it_is_read_is_a_reservation_not_an_input(name, body):
    assert not {"ecx", "edx"} & _reads_of(body), name


@pytest.mark.parametrize("name, body", [
    ("read before written", _RES + "51" + _READ_SLOT + _DROP + "c3"),
    ("written on one path only", _RES + "51" "85c0" "7407" + _WRITE_SLOT + "eb00" + _READ_SLOT + _DROP + "c3"),
    ("popped back", _RES + "51" "59" "83c410" "c3"),
    ("address taken", _RES + "51" "8d0424" "50" "83c418" "c3"),
    ("partial write then read", _RES + "51" "c6042401" + _READ_SLOT + _DROP + "c3"),
    ("it is the argument of a call", _RES + "51" + _ocall(_R_X + 9, _R_S) + "83c418" "c3"),
])
def test_a_pushed_scratch_register_whose_slot_can_be_read_unwritten_stays_an_input(name, body):
    funcs = {_R_S: bytes.fromhex("8b442404" "c3")}
    assert {"ecx", "edx"} & _reads_of(body, funcs), name


# ---- a narrower accepted return type makes the upper lanes of the register a result passes through an over-read
_NARROW_BODY = "803906" "0f9fc0" "40" "c3"            # cmp byte [ecx],6 ; setg al ; inc eax ; ret   (AL is set, EAX upper lanes are not)


@pytest.mark.parametrize("ret", ["u8", "s8", "void"])
def test_a_narrow_accepted_return_type_keeps_the_unwritten_upper_lanes_of_a_result_register_from_being_an_input(ret):
    assert "eax" not in _reads_of(_NARROW_BODY, protos={_R_X: f"{ret} CM_THISCALL cm_fn_0040a000(void)"})


@pytest.mark.parametrize("ret", ["u16", "u32", "u64"])
def test_a_return_type_wide_enough_to_carry_the_upper_lanes_keeps_the_input_and_the_prototype_suspect(ret):
    with pytest.raises(translit.Refuse, match="suspected prototype defect"):
        _reads_of(_NARROW_BODY, protos={_R_X: f"{ret} CM_THISCALL cm_fn_0040a000(void)"})


def test_without_an_accepted_prototype_the_same_bytes_keep_eax_an_input():
    assert "eax" in _reads_of(_NARROW_BODY)


# ---- accepted regparm(1) and regparm(2) definitions are called with exactly their accepted register count
_RP_BODY = "8b01" "03442404" "c20400"          # mov eax,[ecx] ; add eax,[esp+4] ; ret 4  (reads ECX: a third register)
_RP2_BODY = "03c2" "03442404" "c20400"          # add eax,edx ; add eax,[esp+4] ; ret 4


@pytest.mark.parametrize("n, proto, call, extern", [
    (2, "u32 CM_STDCALL __attribute__((regparm(2))) cm_fn_0040c000(u32 a, u32 b, u32 c)",
     "cm_fn_0040c000(eax, edx, M32(esp + 0u))", "CM_STDCALL __attribute__((regparm(2))) cm_fn_0040c000(u32, u32, u32)"),
    (1, "u32 CM_STDCALL __attribute__((regparm(1))) cm_fn_0040c000(u32 a, u32 b)",
     "cm_fn_0040c000(eax, M32(esp + 0u))", "CM_STDCALL __attribute__((regparm(1))) cm_fn_0040c000(u32, u32)"),
])
def test_an_accepted_regparm_1_or_2_prototype_is_called_with_its_own_register_count(n, proto, call, extern):
    body = _RP2_BODY if n == 2 else "03442404" "c20400"
    text = _reg_case({_R_W: bytes.fromhex(body)}, {_R_W: proto}, "8b442404" "8b542408" "6a01" + _ocall(_R_C + 10, _R_W) + "c3")
    assert extern in text and call in text and "suspected" not in text, text[:600]


def test_an_accepted_regparm_prototype_with_a_register_it_does_not_pass_is_still_a_suspected_defect():
    proto = "u32 CM_STDCALL __attribute__((regparm(2))) cm_fn_0040c000(u32 a, u32 b, u32 c)"
    text = _reg_case({_R_W: bytes.fromhex(_RP_BODY)}, {_R_W: proto}, "8b4c2404" "6a01" + _ocall(_R_C + 6, _R_W) + "c3")
    assert text.startswith("REFUSED") and "suspected prototype defect" in text, text[:200]


# ---- a pushed scratch register whose path leaves the body through a jump with no successor is still an input
_NOPS = "90" * 4


def _reads_with(body, **kw):
    facts = FakeFacts(bytes.fromhex("c3"), base=0x401000, funcs={_R_X: bytes.fromhex(body)}, **kw)
    with translit.use_facts(facts):
        c = translit.callee_info(_R_X, 0)
    return set(c.reads) | {"thiscall": {"ecx"}, "fastcall": {"ecx", "edx"}}.get(c.conv, set())


@pytest.mark.parametrize("name, body, kw", [
    ("indirect jmp", _NOPS + "51" "ff20", {}),
    ("indirect jmp, edx", _NOPS + "52" "ff20", {}),
    ("import jmp", _NOPS + "51" "ff2500719600", {"imports": {IAT: "KERNEL32.dll!GetStdHandle"}}),
])
def test_a_pushed_scratch_register_that_leaves_the_body_through_a_jump_stays_an_input(name, body, kw):
    assert {"ecx", "edx"} & _reads_with(body, **kw), name


def test_a_pushed_scratch_register_read_by_every_case_of_a_jump_table_stays_an_input():
    a = Asm(_R_X)
    a.raw(_NOPS + "51" "8b442408" "83f802")
    a.jcc(0x77, "dflt")
    a.raw("ff2485").raw(struct.pack("<I", IAT + 0x100).hex())
    for c in ("c0", "c1", "c2"):
        a.label(c).raw("8b0424" "59" "c3")
    a.label("dflt").raw("8b0424" "59" "c3")
    targets = [a.labels["c0"], a.labels["c1"], a.labels["c2"]]
    facts = FakeFacts(bytes.fromhex("c3"), base=0x401000, funcs={_R_X: a.build()}, tables={IAT + 0x100: targets})
    with translit.use_facts(facts):
        c = translit.callee_info(_R_X, 0)
    assert c.conv in ("thiscall", "fastcall") or set(c.reads) & {"ecx", "edx"}


def test_a_cached_refusal_raised_again_does_not_grow_its_traceback():
    facts = FakeFacts(bytes.fromhex("c3"), base=0x401000, funcs={_R_X: bytes.fromhex(_NARROW_BODY)},
                      protos={_R_X: "u32 CM_THISCALL cm_fn_0040a000(void)"})
    sizes = []
    with translit.use_facts(facts):
        for _ in range(4):
            with pytest.raises(translit.Refuse) as e:
                translit.callee_info(_R_X, 0)
            n, tb = 0, e.value.__traceback__
            while tb:
                n, tb = n + 1, tb.tb_next
            sizes.append(n)
    assert sizes[0] == sizes[-1], sizes


# ---- a variadic-typed cdecl callee sees every word still pending in its cleanup group
# MSVC defers the cleanup of consecutive cdecl calls into one `add esp, N`. In the original, a callee of such a
# group sees the words earlier calls of the group pushed above its own arguments; the game's error macro formats
# with `sprintf(buf, fmt, version())` whose format reads the file name and line pushed for the previous call
# (fn_0086fb80 writes "v3.9.68 staff_records.cpp 4267" to 0x00ae24d0, VA, binary 0c78e7da...f86).
_VF, _VV, _VI = 0x00402000, 0x00405000, 0x00406000
DEFERRED_CALLER = """
    push 0x10ab
    push 2
    push 1
    CALLF
    push eax
    push 0x77
    CALLV
    add esp, 0x14
    ret
"""
# not a leaf (it calls _VI), so its count is solved from the stack and its extern is variadic-typed
DEFERRED_V = "call_abs_inner\nmov eax, dword ptr [esp+4]\nadd eax, dword ptr [esp+12]\nadd eax, dword ptr [esp+16]\n" \
             "add eax, dword ptr [esp+20]\nret\n"


def _deferred(tmp_path):
    caller = assemble_at(DEFERRED_CALLER.replace("CALLF", call_abs(_VF, BASE)).replace("CALLV", call_abs(_VV, BASE)),
                         BASE, tmp_path)
    v = assemble_at(DEFERRED_V.replace("call_abs_inner", call_abs(_VI, _VV)), _VV, tmp_path)
    return caller, {_VF: b"\xc3", _VV: v, _VI: b"\xc3"}


def test_a_variadic_typed_cdecl_callee_is_passed_the_pending_words_of_its_cleanup_group(tmp_path):
    caller, funcs = _deferred(tmp_path)
    text = gen(caller, funcs=funcs)
    assert "extern unsigned long long CM_CDECL cm_fn_00405000(...);" in text
    assert ("cm_fn_00405000(M32(esp + 0u), M32(esp + 4u), M32(esp + 8u), M32(esp + 12u), M32(esp + 16u))"
            in text), text


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_variadic_typed_cdecl_callee_reads_the_earlier_calls_words_as_the_original_does(tmp_path, opt):
    caller, funcs = _deferred(tmp_path)
    differential(tmp_path, opt, caller, funcs, [()])


def test_a_callee_with_a_fixed_count_keeps_its_own_words_in_a_cleanup_group():
    # an accepted fixed prototype is not variadic-typed: the pending words of the group are not added
    a = Asm()
    a.raw("6a03" "6a02" "6a01" "e8").raw(_rel(a.here() + 4, _VF))
    a.raw("50" "6a77" "e8").raw(_rel(a.here() + 4, _VV))
    a.raw("83c414" "c3")
    protos = {_VF: "u32 CM_CDECL cm_fn_00402000(u32 a, u32 b, u32 c)", _VV: "u32 CM_CDECL cm_fn_00405000(u32 a, u32 b)"}
    text = gen(a.build(), funcs={_VF: b"\xc3", _VV: b"\xc3"}, protos=protos)
    assert "cm_fn_00405000(M32(esp + 0u), M32(esp + 4u));" in text


# review 2026-12-10 (Devin SWE-2.1): a leaf that walks a pointer derived from ESP is not bounded by its direct reads
LEAF_WALKER_V = "lea eax, [esp+4]\nmov ecx, dword ptr [eax]\nadd ecx, dword ptr [eax+8]\nadd ecx, dword ptr [eax+12]\n" \
                "add ecx, dword ptr [eax+16]\nmov eax, ecx\nret\n"


def test_a_leaf_that_derives_a_pointer_from_esp_has_no_proven_argument_count(tmp_path):
    v = assemble_at(LEAF_WALKER_V, _VV, tmp_path)
    facts = FakeFacts(b"\xc3", funcs={_VV: v})
    with translit.use_facts(facts):
        assert translit.leaf_args(translit.callee_lift(_VV)) is None


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_pointer_walking_leaf_in_a_cleanup_group_reads_the_earlier_calls_words_as_the_original_does(tmp_path, opt):
    caller = assemble_at(DEFERRED_CALLER.replace("CALLF", call_abs(_VF, BASE)).replace("CALLV", call_abs(_VV, BASE)),
                         BASE, tmp_path)
    v = assemble_at(LEAF_WALKER_V, _VV, tmp_path)
    differential(tmp_path, opt, caller, {_VF: b"\xc3", _VV: v}, [()])


def test_a_call_left_no_words_by_a_nested_cleanup_after_its_own_pushes_is_refused():
    # push A2; push A1; call A; push B1; call B; add esp, 4; add esp, 8: the first cleanup is B's alone, and the
    # solver would otherwise give A none of the two words pushed for it
    a = Asm()
    a.raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, _VV))
    a.raw("6a03" "e8").raw(_rel(a.here() + 4, _VI))
    a.raw("83c404" "83c408" "c3")
    reads_two = bytes.fromhex("e8") + struct.pack("<i", _VF - (_VV + 5)) + bytes.fromhex("8b442404" "03442408" "c3")
    msg = refusal(a.build(), bridge=False, funcs={_VV: reads_two, _VI: bytes.fromhex("e8") +
                  struct.pack("<i", _VF - (_VI + 5)) + b"\xc3", _VF: b"\xc3"})
    assert "nested cleanup" in msg, msg


# review round 2 (2026-12-10): further leaf forms whose stack reads the direct-read scan does not bound
@pytest.mark.parametrize("leaf", [
    "mov eax, dword ptr [esp+ecx*4+4]\nret\n",          # indexed read off ESP
    "pushad\nmov eax, dword ptr [esp+36]\npopad\nret\n",  # pushad stores ESP
    "push ebp\nmov ebp, esp\nmov eax, dword ptr [ebp+ecx*4+8]\npop ebp\nret\n",  # indexed read off the frame
    "push ebp\nmov ebp, esp\nxor ecx, ecx\nmov eax, dword ptr [ecx+ebp*1+8]\npop ebp\nret\n",  # EBP as the index
    "mov eax, dword ptr fs:[esp+4]\nret\n",              # segment override
    "enter 4, 0\nmov eax, dword ptr [ebp+8]\nleave\nret\n",  # enter stores EBP
    "sub esp, 4\npopfd\nmov eax, dword ptr [esp+4]\npushfd\nadd esp, 4\nret\n",  # an implicit pop
    "push ebp\nmov ebp, esp\npush ebp\npop eax\nmov eax, dword ptr [eax+8]\npop ebp\nret\n",  # frame round trip
])
def test_a_leaf_with_an_unbounded_stack_access_form_has_no_proven_argument_count(tmp_path, leaf):
    v = assemble_at(leaf, _VV, tmp_path)
    with translit.use_facts(FakeFacts(b"\xc3", funcs={_VV: v})):
        assert translit.leaf_args(translit.callee_lift(_VV)) is None


def _callee_reading(n, at):
    """A non-leaf callee (it calls _VF first) that returns the sum of its first n stack words."""
    body = bytes.fromhex("e8") + struct.pack("<i", _VF - (at + 5))
    body += bytes.fromhex("8b442404")
    for k in range(1, n):
        body += bytes.fromhex("0344240%x" % (4 + 4 * k)) if 4 + 4 * k < 16 else bytes.fromhex("034424%02x" % (4 + 4 * k))
    return body + b"\xc3"


def test_an_outer_calls_argument_pushed_before_an_inner_call_stays_the_outer_calls():
    # f(g(1, 2), 3): push 3 ; push 2 ; push 1 ; call g ; add esp, 8 ; push eax ; call f ; add esp, 8 (MSVC order).
    # Locally this looks like a partial overlap (three pushes, g keeps two); it must still generate.
    a = Asm()
    a.raw("6a03" "6a02" "6a01" "e8").raw(_rel(a.here() + 4, _VV))
    a.raw("83c408" "50" "e8").raw(_rel(a.here() + 4, _VI))
    a.raw("83c408" "c3")
    text = gen(a.build(), funcs={_VV: _callee_reading(2, _VV), _VI: _callee_reading(2, _VI), _VF: b"\xc3"})
    assert "cm_fn_00405000(M32(esp + 0u), M32(esp + 4u))" in text
    assert "cm_fn_00406000(M32(esp + 0u), M32(esp + 4u))" in text, text


def test_a_push_straight_before_a_zero_word_call_in_a_cleanup_group_is_refused():
    # push esi ; call G ; push 1 ; call B ; add esp, 4 ; pop esi ; ret: the push may save ESI or be G's argument
    # (`... ; add esp, 4 ; add esp, 4` would make it one); the stack does not show which, so it is refused
    a = Asm()
    a.raw("56" "e8").raw(_rel(a.here() + 4, _VV))
    a.raw("6a01" "e8").raw(_rel(a.here() + 4, _VI))
    a.raw("83c404" "5e" "c3")
    msg = refusal(a.build(), bridge=False, funcs={_VV: bytes.fromhex("e8") + struct.pack("<i", _VF - (_VV + 5)) + b"\xc3",
                                                   _VI: _callee_reading(1, _VI), _VF: b"\xc3"})
    assert "nested cleanup" in msg, msg


def test_a_call_given_fewer_words_than_were_pushed_for_it_by_a_partial_cleanup_is_refused():
    # push A2 ; push A1 ; call A ; push B1 ; call B ; add esp, 8 ; add esp, 4: the first cleanup takes B1 and A1,
    # so the stack alone would give A one of its two words
    a = Asm()
    a.raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, _VV))
    a.raw("6a03" "e8").raw(_rel(a.here() + 4, _VI))
    a.raw("83c408" "83c404" "c3")
    msg = refusal(a.build(), bridge=False, funcs={_VV: _callee_reading(2, _VV), _VI: _callee_reading(1, _VI),
                                                   _VF: b"\xc3"})
    assert "nested cleanup" in msg, msg


def test_a_deferred_cleanup_group_whose_calls_take_every_word_pushed_before_them_still_generates():
    # push 2 ; push 1 ; call A ; push 3 ; call B ; add esp, 12 (MSVC's deferred cleanup)
    a = Asm()
    a.raw("6a02" "6a01" "e8").raw(_rel(a.here() + 4, _VV))
    a.raw("6a03" "e8").raw(_rel(a.here() + 4, _VI))
    a.raw("83c40c" "c3")
    text = gen(a.build(), funcs={_VV: _callee_reading(2, _VV), _VI: _callee_reading(1, _VI), _VF: b"\xc3"})
    assert "cm_fn_00405000(M32(esp + 0u), M32(esp + 4u))" in text, text


def test_a_leaf_that_calls_out_has_no_proven_argument_count(tmp_path):
    # the inner callee may hand back a stack address (`mov eax, esp ; ret 4`) that the leaf reads through
    v = bytes.fromhex("6a00" "e8") + struct.pack("<i", _VI - (_VV + 7)) + bytes.fromhex("8b480c" "c3")
    inner = bytes.fromhex("8bc4" "c20400")
    with translit.use_facts(FakeFacts(b"\xc3", funcs={_VV: v, _VI: inner})):
        assert translit.leaf_args(translit.callee_lift(_VV)) is None


@pytest.mark.parametrize("leaf", [
    "mov eax, dword ptr [esp+8]\nret\n",
    "push ebp\nmov ebp, esp\nmov eax, dword ptr [ebp+12]\npop ebp\nret\n",
    "push ebp\nmov ebp, esp\nsub esp, 8\nmov eax, dword ptr [ebp+12]\nmov esp, ebp\npop ebp\nret\n",
    "push ebp\nmov ebp, esp\npush ecx\nmov eax, dword ptr [ebp+12]\nlea esp, [ebp-0]\npop ebp\nret\n",
])
def test_a_plain_leaf_keeps_its_direct_read_count(tmp_path, leaf):
    v = assemble_at(leaf, _VV, tmp_path)
    with translit.use_facts(FakeFacts(b"\xc3", funcs={_VV: v})):
        assert translit.leaf_args(translit.callee_lift(_VV)) == 2


def test_a_wrapper_that_calls_out_and_reads_only_off_esp_keeps_its_count():
    # exit-style wrapper: push 0 ; push 0 ; push [esp+0xc] ; call X ; add esp, 0xc ; ret (one argument)
    v = bytes.fromhex("6a00" "6a00" "ff74240c" "e8") + struct.pack("<i", _VI - (_VV + 13)) + bytes.fromhex("83c40c" "c3")
    inner = bytes.fromhex("8b442404" "c3")
    with translit.use_facts(FakeFacts(b"\xc3", funcs={_VV: v, _VI: inner})):
        assert translit.leaf_args(translit.callee_lift(_VV)) == 1


def test_a_self_call_in_a_cleanup_group_is_passed_only_its_own_words(tmp_path):
    # f(n): if (n) { g(7); f(n - 1); } with g and the self call sharing one `add esp, 8`
    a = Asm()
    a.raw("8b442404" "85c0").jcc(0x74, "done")
    a.raw("6a07" "e8").raw(struct.pack("<i", _VI - (a.here() + 4)).hex())
    a.raw("48" "50" "e8").raw(struct.pack("<i", BASE - (a.here() + 4)).hex())
    a.raw("83c408")
    a.label("done").raw("c3")
    inner = bytes.fromhex("e8") + struct.pack("<i", _VF - (_VI + 5)) + b"\xc3"
    text = gen(a.build(), funcs={_VI: inner, _VF: b"\xc3"})
    ok, err = gcc_syntax_ok(text, tmp_path) or (True, "")
    assert ok, err
    assert "cm_fn_00401000(M32(esp + 0u));" in text or "cm_fn_00401000(M32(esp + 0u))" in text
    assert "cm_fn_00401000(M32(esp + 0u), M32(esp + 4u))" not in text


@pytest.mark.parametrize("leaf", [
    # EBP set at two depths: on one path it addresses the second argument
    "push ebp\ntest ecx, ecx\njz 1f\npush esi\nmov ebp, esp\npop esi\njmp 2f\n1:\nmov ebp, esp\n2:\n"
    "mov eax, dword ptr [ebp+12]\npop ebp\nret\n",
    "mov eax, dword ptr [esp+4]\nmov ax, sp\nmov eax, dword ptr [eax+16]\nret\n",   # 16-bit SP
])
def test_a_leaf_that_sets_its_frame_pointer_off_the_prologue_has_no_proven_argument_count(tmp_path, leaf):
    v = assemble_at(leaf, _VV, tmp_path)
    with translit.use_facts(FakeFacts(b"\xc3", funcs={_VV: v})):
        assert translit.leaf_args(translit.callee_lift(_VV)) is None


@pytest.mark.parametrize("leaf", [
    "push ebx\npush ebp\nmov eax, dword ptr [esp+16]\npop ebp\npop ebx\nret\n",     # frame-pointer omission
])
def test_a_leaf_that_saves_ebp_without_a_frame_keeps_its_direct_read_count(tmp_path, leaf):
    v = assemble_at(leaf, _VV, tmp_path)
    with translit.use_facts(FakeFacts(b"\xc3", funcs={_VV: v})):
        assert translit.leaf_args(translit.callee_lift(_VV)) == 2


# ADR 0030 release (10 Dec): an indirect call that would need the bridge is refused. Its target's register inputs and
# stack effect are not shown by the listing, so neither the registers handed over nor the ESP after the call can be
# modelled soundly.
INDIRECT_BRIDGE_REFUSAL = "bridged indirect call: callee register inputs and stack effect not shown"


@pytest.mark.parametrize("callee_src", ["mov ecx, dword ptr [esp+4]\nshl ecx, 8\nmov eax, 1\nret 4\n",
                                        "mov ecx, dword ptr [esp+4]\nshl ecx, 8\nmov eax, 1\nret 8\n"])
def test_an_indirect_call_that_needs_the_bridge_is_refused(tmp_path, callee_src):
    callee = assemble_at(callee_src, CALLEE, tmp_path)
    caller = assemble_at(INDIRECT_CALLER, BASE, tmp_path)
    assert INDIRECT_BRIDGE_REFUSAL in refusal(caller, funcs={CALLEE: callee})


def test_the_generator_has_no_indirect_bridge_or_ret_trap_code():
    source = Path(translit.__file__).read_text(encoding="utf-8")
    assert "esp0" not in source and "indirect_bridge" not in source


UNCARRIED_CALLER = """
    mov ebx, dword ptr [esp+4]
    CALL
    mov cl, al
    push ecx
    pop eax
    ret
"""


def test_a_bridged_callee_that_reads_a_register_the_function_never_sets_is_refused():
    # the callee reads ESI; the C function receives no ESI and sets none, so the bridge would hand it 0
    callee = bytes.fromhex("8bc3" "03c6" "8bc8" "c1e108" "c3")        # mov eax,ebx; add eax,esi; mov ecx,eax; shl ecx,8
    why = refusal(UNCARRIED_CALLER_BYTES(), funcs={CALLEE: callee})
    assert "esi" in why


def UNCARRIED_CALLER_BYTES():
    import tempfile
    return assemble_at(UNCARRIED_CALLER.replace("CALL", call_abs(CALLEE, BASE)), BASE, Path(tempfile.mkdtemp()))


def test_a_bridged_callee_that_reads_a_register_the_function_sets_is_bridged():
    callee = bytes.fromhex("8bc3" "03c6" "8bc8" "c1e108" "c3")
    code = assemble_at(UNCARRIED_CALLER.replace("CALL", call_abs(CALLEE, BASE)).replace(
        "mov ebx, dword ptr [esp+4]", "mov ebx, dword ptr [esp+4]\n    mov esi, 5"), BASE, Path(__import__("tempfile").mkdtemp()))
    assert "cm_regcall" in gen(code, funcs={CALLEE: callee})
