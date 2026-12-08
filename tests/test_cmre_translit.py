"""Mechanical-C transliterator: generation against synthetic functions (no game needed)."""
from __future__ import annotations

import os
import shutil
import sys
import struct
import subprocess
from pathlib import Path

import capstone
import pytest
from capstone import x86 as X

from cmre import env, lift, translit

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
                 edx_readers=False, dwords=None, exits_plain=False):
        self.code, self.base = code, base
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
        return va in self.funcs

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
                             self.noreturn_set, self.edx, self.dwords, self.exits_plain).discover(va)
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
        return translit.generate(facts.base, kw.get("ret"))


def refusal(code, **kw):
    with pytest.raises(translit.Refuse) as e:
        gen(code, **kw)
    return str(e.value)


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
    assert "ecx live after call" in refusal(CALLER, funcs={CALLEE: bytes.fromhex("33c9c3")})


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
    assert "changes ebx without restoring" in refusal(callee_call_site(), funcs={CALLEE: bytes.fromhex("bb01000000c3")})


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
    assert "changes esi" in refusal(outer, funcs={mid: middle, CALLEE: bytes.fromhex("be07000000c3")})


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
    assert "reads nonstandard register input esi" in refusal(callee_call_site(), funcs={CALLEE: body}), name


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
    assert "reads nonstandard register input esi" in refusal(callee_call_site(), funcs=funcs), name


@pytest.mark.parametrize("name, body", [
    ("conditional exit with the copy live, fall-through clears it",
     "56" + _WORD + "8bce" "7540" "33c9" "33c0" "33d2" "5e" "c3"),
    ("conditional exit, short form", "56" + _WORD + "8bce" "7540" "33c9" "5e" "c3"),
    ("unconditional exit reached on one branch only",
     "56" + _WORD + "85c0" "7404" "8bce" "eb40" "33c9" "33c0" "33d2" "5e" "c3"),
    ("loop whose fall-through was never decoded", "56" + _WORD + "8bce" "75fc"),
])
def test_copied_register_half_that_leaves_through_an_unclassified_exit_still_reads_that_register(name, body):
    why = refusal(callee_call_site(), funcs={CALLEE: bytes.fromhex(body)}, exits_plain=True)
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
    assert "reads nonstandard register input esi" in refusal(callee_call_site(), funcs=funcs), name


def test_copied_register_half_stored_by_a_jump_table_case_still_reads_that_register():
    table = 0x00B03000
    body = bytes.fromhex("56" "57" + _WORD + "8bfe" "ff2485" + struct.pack("<I", table).hex() +
                         "893d0420b000" "5f" "5e" "c3")
    why = refusal(callee_call_site(), funcs={CALLEE: body}, tables={table: [CALLEE + 18]})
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
    assert "changes ebx without restoring" in refusal(callee_call_site(), funcs={CALLEE: body})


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
