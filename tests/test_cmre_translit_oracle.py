"""Lockstep semantic oracle: the original instruction in Unicorn against the generated C, per template.

Every template the generator emits needs a case here; a new template without one fails
`test_every_emitted_template_is_derived_from_an_assembled_case`. A passing run is recorded as a receipt keyed
by translit.TOOL_DIGEST (ADR: accept mechanical C from a validated tool digest).
"""
from __future__ import annotations

import ast
import json
import os
import random
import struct
import sys
import time
from dataclasses import dataclass, field
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parent))

from cmre import build, env, translit  # noqa: E402


from test_cmre_translit import FakeFacts  # noqa: E402

unicorn = pytest.importorskip("unicorn")
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32, UC_PROT_ALL  # noqa: E402
from unicorn import x86_const as R  # noqa: E402
from unavailable import needs_gcc  # noqa: E402

DATA = 0x00B02000
DATA_SIZE = 0x3000
IO = 0x00B00000
STACK_BASE = 0x01000000
STACK_TOP = 0x01008000
HALT = 0x00DEAD00
ALL = 0xF
CF, ZF, SF, OF = 1, 2, 4, 8
EFLAGS_BIT = {CF: 1 << 0, ZF: 1 << 6, SF: 1 << 7, OF: 1 << 11}
GPR = ("eax", "ecx", "edx", "ebx", "ebp", "esi", "edi")
UC_GPR = {"eax": R.UC_X86_REG_EAX, "ecx": R.UC_X86_REG_ECX, "edx": R.UC_X86_REG_EDX, "ebx": R.UC_X86_REG_EBX,
          "ebp": R.UC_X86_REG_EBP, "esi": R.UC_X86_REG_ESI, "edi": R.UC_X86_REG_EDI}
STATES = 24
IDLE_WAIT_SECONDS = 1200  # without any case finishing; the longest case takes under a minute
RUN_STARTED = time.time_ns()  # when this process loaded the file, before any of its cases


@dataclass
class Case:
    template: str
    asm: str
    mask: int = ALL            # flags the instruction defines (consumers may read only these)
    ptr: tuple = ()            # registers that hold a pointer into DATA
    small: tuple = ()          # registers that hold a small index
    fp: int = 0                # x87 values to push before the instruction (random doubles)
    names: tuple = field(default=())


def C(template, asm, **kw):
    return Case(template, asm, **kw)


ALU = ("add", "sub", "and", "or", "xor", "cmp", "test")
CASES: list[Case] = []
for _op in ALU:
    m = ALL if _op in ("add", "sub", "cmp") else (CF | ZF | SF | OF)
    CASES += [C(_op, f"{_op} eax, ecx", mask=m), C(_op, f"{_op} eax, 0x12345", mask=m),
              C(_op, f"{_op} al, cl", mask=m), C(_op, f"{_op} ax, cx", mask=m), C(_op, f"{_op} ah, bl", mask=m),
              C(_op, f"{_op} dword ptr [ebx + 8], ecx", mask=m, ptr=("ebx",)),
              C(_op, f"{_op} eax, dword ptr [ebx + esi*4 + 4]", mask=m, ptr=("ebx",), small=("esi",)),
              C(_op, f"{_op} byte ptr [ebx + 3], 0x7f", mask=m, ptr=("ebx",)),
              C(_op, f"{_op} word ptr [ebx], dx", mask=m, ptr=("ebx",))]
CASES += [C("adc", "adc eax, ecx"), C("adc", "adc al, 0x80"), C("adc", "adc dword ptr [ebx + 4], edx", ptr=("ebx",)),
          C("sbb", "sbb eax, ecx"), C("sbb", "sbb cx, dx"), C("sbb", "sbb dword ptr [ebx + 4], 5", ptr=("ebx",)),
          C("inc", "inc eax", mask=ZF | SF | OF), C("inc", "inc cl", mask=ZF | SF | OF),
          C("inc", "inc dword ptr [ebx + 8]", mask=ZF | SF | OF, ptr=("ebx",)),
          C("dec", "dec edx", mask=ZF | SF | OF), C("dec", "dec word ptr [ebx]", mask=ZF | SF | OF, ptr=("ebx",)),
          C("neg", "neg eax"), C("neg", "neg cl"), C("neg", "neg dword ptr [ebx + 4]", ptr=("ebx",)),
          C("not", "not eax", mask=0), C("not", "not word ptr [ebx]", mask=0, ptr=("ebx",)),
          C("mov", "mov eax, ecx", mask=0), C("mov", "mov eax, 0x87654321", mask=0), C("mov", "mov cl, dl", mask=0),
          C("mov", "mov ah, 0x55", mask=0), C("mov", "mov dword ptr [ebx + 4], ecx", mask=0, ptr=("ebx",)),
          C("mov", "mov word ptr [ebx + 2], 0x1234", mask=0, ptr=("ebx",)),
          C("mov", "mov eax, dword ptr [ebx + esi*2 + 0x10]", mask=0, ptr=("ebx",), small=("esi",)),
          C("mov", "mov byte ptr [ebx + 1], dh", mask=0, ptr=("ebx",)),
          C("movzx", "movzx eax, cl", mask=0), C("movzx", "movzx eax, word ptr [ebx + 2]", mask=0, ptr=("ebx",)),
          C("movzx", "movzx cx, byte ptr [ebx]", mask=0, ptr=("ebx",)),
          C("movsx", "movsx eax, cl", mask=0), C("movsx", "movsx edx, word ptr [ebx + 2]", mask=0, ptr=("ebx",)),
          C("movsx", "movsx cx, byte ptr [ebx]", mask=0, ptr=("ebx",)),
          C("lea", "lea eax, [ebx + esi*8 + 0x20]", mask=0), C("lea", "lea ecx, [edx + 5]", mask=0),
          C("push", "push eax", mask=0), C("push", "push 0x1234", mask=0), C("push", "push -1", mask=0),
          C("push", "push dword ptr [ebx + 4]", mask=0, ptr=("ebx",)),
          C("pop", "pop eax", mask=0), C("pop", "pop ebx", mask=0),
          C("leave", "mov ebp, esp\nleave", mask=0),
          C("xchg", "xchg eax, ecx", mask=0), C("xchg", "xchg dword ptr [ebx + 4], edx", mask=0, ptr=("ebx",)),
          C("xchg", "xchg cl, dh", mask=0),
          C("cdq", "cdq", mask=0), C("nop", "nop", mask=0),
          C("imul", "imul eax, ecx", mask=CF | OF), C("imul", "imul eax, ecx, 0x1234", mask=CF | OF),
          C("imul", "imul edx, dword ptr [ebx + 4], -7", mask=CF | OF, ptr=("ebx",)),
          C("imul", "imul ecx", mask=CF | OF), C("imul", "imul dword ptr [ebx + 4]", mask=CF | OF, ptr=("ebx",)),
          C("mul", "mul ecx", mask=CF | OF), C("mul", "mul dword ptr [ebx + 4]", mask=CF | OF, ptr=("ebx",)),
          C("div", "xor edx, edx\ndiv ecx", mask=0), C("div", "div dword ptr [ebx + 4]", mask=0, ptr=("ebx",)),
          C("idiv", "cdq\nidiv ecx", mask=0), C("idiv", "idiv dword ptr [ebx + 4]", mask=0, ptr=("ebx",)),
          C("sahf", "sahf", mask=CF | ZF | SF)]
for _op in ("shl", "shr", "sar"):
    CASES += [C(_op, f"{_op} eax, 1", mask=ALL), C(_op, f"{_op} eax, 5", mask=CF | ZF | SF),
              C(_op, f"{_op} eax, cl", mask=CF | ZF | SF), C(_op, f"{_op} al, 3", mask=CF | ZF | SF),
              C(_op, f"{_op} word ptr [ebx], 2", mask=CF | ZF | SF, ptr=("ebx",)),
              C(_op, f"{_op} dword ptr [ebx + 4], 1", mask=ALL, ptr=("ebx",))]
CASES += [C("sal", "sal eax, 4", mask=CF | ZF | SF), C("sal", ".byte 0xc1, 0xf0, 0x04", mask=CF | ZF | SF),
          C("sal", ".byte 0xd3, 0xf2", mask=CF | ZF | SF)]
for _op in ("rol", "ror"):
    CASES += [C(_op, f"{_op} eax, 1", mask=CF | OF), C(_op, f"{_op} edx, 7", mask=CF),
              C(_op, f"{_op} ecx, cl", mask=CF), C(_op, f"{_op} dword ptr [ebx], 3", mask=CF, ptr=("ebx",))]
for cc in ("e", "ne", "l", "ge", "le", "g", "b", "ae", "be", "a", "s", "ns", "o", "no"):
    CASES += [C("set" + cc, f"set{cc} al", mask=0), C("cmov" + cc, f"cmov{cc} eax, ecx", mask=0),
              C("j" + cc, f"j{cc} 1f\nmov eax, 1\njmp 2f\n1: mov eax, 2\n2:", mask=0)]
CASES += [C("setcc-mem", "sete byte ptr [ebx + 2]", mask=0, ptr=("ebx",)),
          C("cmovcc-mem", "cmovl eax, dword ptr [ebx + 4]", mask=0, ptr=("ebx",)),
          C("jmp", "jmp 1f\n1: inc ecx", mask=ZF | SF | OF)]
CASES += [C("movsb", "mov ecx, 5\nmov esi, ebx\nmov edi, edx\nrep movsb", mask=0, ptr=("ebx", "edx")),
          C("movsw", "mov ecx, 3\nmov esi, ebx\nmov edi, edx\nrep movsw", mask=0, ptr=("ebx", "edx")),
          C("movsd", "mov ecx, 4\nmov esi, ebx\nmov edi, edx\nrep movsd", mask=0, ptr=("ebx", "edx")),
          C("movsd", "movsd", mask=0, ptr=("esi", "edi")),
          C("stosb", "mov ecx, 6\nmov edi, ebx\nrep stosb", mask=0, ptr=("ebx",)),
          C("stosw", "mov ecx, 3\nmov edi, ebx\nrep stosw", mask=0, ptr=("ebx",)),
          C("stosd", "mov ecx, 3\nmov edi, ebx\nrep stosd", mask=0, ptr=("ebx",)),
          C("stosd", "stosd", mask=0, ptr=("edi",)),
          C("scasb", "mov ecx, 8\nmov edi, ebx\nrepne scasb", mask=ALL, ptr=("ebx",)),
          C("scasb", "mov ecx, 8\nmov edi, ebx\nrepe scasb", mask=ALL, ptr=("ebx",)),
          C("scasd", "scasd", mask=ALL, ptr=("edi",)),
          C("scasw", "mov ecx, 8\nmov edi, ebx\nrepne scasw", mask=ALL, ptr=("ebx",)),
          C("cmpsb", "mov ecx, 5\nmov esi, ebx\nmov edi, edx\nrepe cmpsb", mask=ALL, ptr=("ebx", "edx")),
          C("cmpsd", "cmpsd", mask=ALL, ptr=("esi", "edi")),
          C("cmpsw", "cmpsw", mask=ALL, ptr=("esi", "edi"))]
FP = [
    C("fld", "fld dword ptr [ebx + 4]", ptr=("ebx",), mask=0), C("fld", "fld qword ptr [ebx + 8]", ptr=("ebx",), mask=0),
    C("fld", "fild dword ptr [ebx + 4]", ptr=("ebx",), mask=0), C("fld", "fild word ptr [ebx + 4]", ptr=("ebx",), mask=0),
    C("fld", "fild qword ptr [ebx + 8]", ptr=("ebx",), mask=0), C("fld", "fld st(1)", fp=2, mask=0),
    C("fld", "fld tbyte ptr [ebx + 4]", ptr=("ebx",), mask=0),
    C("fconst", "fld1", mask=0), C("fconst", "fldz", mask=0),
    C("fst", "fst dword ptr [ebx + 4]", fp=1, ptr=("ebx",), mask=0), C("fst", "fstp qword ptr [ebx + 8]", fp=1, ptr=("ebx",), mask=0),
    C("fst", "fstp dword ptr [ebx + 4]", fp=2, ptr=("ebx",), mask=0), C("fst", "fstp st(1)", fp=2, mask=0),
    C("fst", "fst st(1)", fp=2, mask=0), C("fst", "fstp tbyte ptr [ebx + 4]", fp=1, ptr=("ebx",), mask=0),
    C("fxch", "fxch st(2)", fp=3, mask=0), C("fchs", "fchs", fp=1, mask=0), C("fabs", "fabs", fp=1, mask=0),
    C("ftst", "ftst\nfnstsw ax", fp=1, mask=0), C("fnstsw", "fcom st(1)\nfnstsw ax", fp=2, mask=0),
]
for _n, _op in (("add", "fadd"), ("mul", "fmul"), ("sub", "fsub"), ("subr", "fsubr"), ("div", "fdiv"), ("divr", "fdivr")):
    FP += [C(_n, f"{_op} dword ptr [ebx + 4]", fp=1, ptr=("ebx",), mask=0), C(_n, f"{_op} qword ptr [ebx + 8]", fp=1, ptr=("ebx",), mask=0),
           C(_n, f"{_op} st(0), st(2)", fp=3, mask=0), C(_n, f"{_op} st(2), st(0)", fp=3, mask=0),
           C(_n, f"{_op}p st(2), st(0)", fp=3, mask=0),
           C(_n, f"fi{_op[1:]} dword ptr [ebx + 4]", fp=1, ptr=("ebx",), mask=0),
           C(_n, f"fi{_op[1:]} word ptr [ebx + 4]", fp=1, ptr=("ebx",), mask=0)]
for _n, _asm in (("com", "fcom dword ptr [ebx + 4]\nfnstsw ax"), ("com", "fcom st(1)\nfnstsw ax"),
                 ("comp", "fcomp qword ptr [ebx + 8]\nfnstsw ax"), ("comp", "fcomp st(1)\nfnstsw ax"),
                 ("comp", "fcompp\nfnstsw ax"), ("com", "ficom word ptr [ebx + 4]\nfnstsw ax"),
                 ("comp", "ficomp dword ptr [ebx + 4]\nfnstsw ax")):
    FP.append(C(_n, _asm, fp=2, ptr=("ebx",), mask=0))
def assemble(text: str, tmp: Path) -> bytes:
    src = tmp / "t.s"
    src.write_text(".intel_syntax noprefix\n.text\n" + text + "\nret\n", encoding="ascii")
    obj, binf = tmp / "t.o", tmp / "t.bin"
    for cmd in ([env.tool("as"), "--32", "-o", str(obj), str(src)],
                [env.tool("objcopy"), "-O", "binary", "-j", ".text", str(obj), str(binf)]):
        r = env.run_tool(cmd)
        assert r.returncode == 0, (text, r.stderr)
    data = binf.read_bytes()
    return data[: data.rindex(bytes([0xC3])) + 1]


# Multi-instruction sequences: flags come from a real setter and are consumed by a later instruction, so the
# production flag liveness (elision, lazy materialisation, pass-through of untouched flags) is on the path.
CCS = ("e", "ne", "l", "ge", "le", "g", "b", "ae", "be", "a", "s", "ns", "o", "no")
for cc in CCS:
    CASES += [C("seq-j", f"cmp eax, ecx\nj{cc} 1f\nmov eax, 1\njmp 2f\n1: mov eax, 2\n2:", mask=0),
              C("seq-set", f"sub eax, ecx\nset{cc} dl", mask=0),
              C("seq-cmov", f"test eax, ecx\ncmov{cc} edx, ebx", mask=0)]
CASES += [C("seq", "add eax, ecx\nadc edx, ebx", mask=0), C("seq", "sub eax, ecx\nsbb edx, ebx", mask=0),
          C("seq", "cmp eax, ecx\nadc edx, 0", mask=0), C("seq", "cmp eax, ecx\nsbb edx, 0", mask=0),
          C("seq", "cmp eax, ebx\nshl edx, cl\nadc ecx, 0", mask=0),
          C("seq", "cmp eax, ebx\nshr edx, cl\nsbb ecx, 0", mask=0),
          C("seq", "cmp eax, ebx\nrol edx, cl\nadc ecx, 1", mask=0),
          C("seq", "cmp eax, ebx\nsar edx, cl\njb 1f\nmov eax, 1\njmp 2f\n1: mov eax, 2\n2:", mask=0),
          C("seq", "add eax, ecx\ninc edx\nadc ebx, 0", mask=0), C("seq", "add eax, ecx\ndec edx\nsbb ebx, 0", mask=0),
          C("seq", "neg eax\nadc edx, 0", mask=0), C("seq", "imul eax, ecx\njo 1f\nmov eax, 1\njmp 2f\n1: mov eax, 2\n2:", mask=0),
          C("seq", "mul ecx\njc 1f\nmov eax, 1\njmp 2f\n1: mov eax, 2\n2:", mask=0),
          C("seq", "sub eax, ecx\nsetl dl\nmovzx edx, dl\nadd eax, edx", mask=0),
          C("seq", "cmp byte ptr [ebx], al\nseta cl", mask=0, ptr=("ebx",)),
          C("seq", "cmp ax, cx\nja 1f\nmov eax, 1\njmp 2f\n1: mov eax, 2\n2:", mask=0)]
for cc in ("b", "e", "a", "be", "ae", "ne"):
    CASES += [C("seq-x87", f"fcom st(1)\nfnstsw ax\nsahf\nj{cc} 1f\nmov edx, 1\njmp 2f\n1: mov edx, 2\n2:", fp=2, mask=0),
              C("seq-x87", f"fcomp qword ptr [ebx + 8]\nfnstsw ax\ntest ah, 0x41\nj{cc} 1f\nmov edx, 1\njmp 2f\n1: mov edx, 2\n2:",
                fp=1, ptr=("ebx",), mask=0)]
CASES += FP

# Transfers whose shape depends on callee code or layout: covered by synthetic functions in
# tests/test_cmre_translit.py, never by a lockstep case. Nothing arithmetic or conditional may be listed here.
STRUCTURAL = {"call", "indirect_call", "import_call", "table_jmp", "tail_jmp", "tail_jcc", "wait"}

V = (0, 1, 31, 32, 33, 0x7F, 0x80, 0xFF, 0x8000, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF)
FPCW = (0x37F, 0x27F, 0x7F, 0x77F, 0xB7F, 0xF7F)       # 64/53/24-bit precision; nearest, down, up, chop
EXT_SPECIAL = (
    (0x0000000000000001, 0x0000),       # smallest denormal
    (0x7FFFFFFFFFFFFFFF, 0x0000),       # largest denormal
    (0x8000000000000000, 0x0001),       # smallest normal
    (0x8000000000000000, 0x7FFE),       # largest finite
    (0x8000000000000000, 0x7FFF),       # infinity
    (0xC000000000000000, 0x7FFF),       # quiet NaN
    (0xC000000000000000, 0xFFFF),       # negative quiet NaN
    (0x8000000000000000, 0x3FFF),       # 1.0
    (0xA000000000000000, 0xBFFF),       # -1.25
    (0x8000000000000001, 0x3FFF),       # 1 + 2**-63
)


def ext_from_double(value: float) -> bytes:
    bits = struct.unpack("<Q", struct.pack("<d", value))[0]
    sign, exp, frac = bits >> 63, (bits >> 52) & 0x7FF, bits & ((1 << 52) - 1)
    if exp == 0x7FF:
        return struct.pack("<QH", (1 << 63) | (frac << 11), 0x7FFF | (sign << 15))
    if exp == 0:
        if frac == 0:
            return struct.pack("<QH", 0, sign << 15)
        shift = 53 - frac.bit_length()
        return struct.pack("<QH", frac << (11 + shift), (sign << 15) | (1 - shift - 1023 + 16383 - 0))
    return struct.pack("<QH", (1 << 63) | (frac << 11), (sign << 15) | (exp - 1023 + 16383))


def random_fp(rng: random.Random) -> bytes:
    if rng.random() < 0.45:
        mant, exp = rng.choice(EXT_SPECIAL)
        return struct.pack("<QH", mant, exp)
    return ext_from_double(rng.choice([0.0, -0.0, 1.0, -1.0, 0.5, 3.0, 1e300, 1e-300, 123456.789, -2.5,
                                       rng.uniform(-1e6, 1e6), float("inf"), float("nan")]))


def integer_divide(case: Case) -> bool:
    return any(w in ("div", "idiv") for w in case.asm.split())


def is_x87(case: Case) -> bool:
    return case.fp > 0 or any(w.startswith("f") for w in case.asm.replace("\n", " ").split())


def random_bytes(rng, size: int) -> bytearray:
    """`bytearray(rng.getrandbits(8) for _ in range(size))` in one draw: each of those takes the top byte of one
    32-bit word, and one wide draw takes the same words in the same order."""
    return bytearray(rng.getrandbits(32 * size).to_bytes(4 * size, "little")[3::4])


def build_state(rng, case, regs_override=None, cf=None):
    edge = [0, 1, 2, 0x7F, 0x80, 0xFF, 0x100, 0x7FFF, 0x8000, 0xFFFF, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0xFFFFFFFE]
    regs = {}
    for r in GPR:
        regs[r] = rng.choice(edge) if rng.random() < 0.5 else rng.getrandbits(32)
    for r in case.ptr:
        regs[r] = DATA + 0x400 + 4 * rng.randrange(0, 0x200)
    for r in case.small:
        regs[r] = rng.randrange(0, 12)
    regs.update(regs_override or {})
    flags = {f: rng.getrandbits(1) for f in (CF, ZF, SF, OF)}
    if cf is not None:
        flags[CF] = cf
    data = random_bytes(rng, DATA_SIZE)
    stack = [rng.getrandbits(32) for _ in range(16)]
    fps = [random_fp(rng) for _ in range(case.fp)]
    return {"regs": regs, "flags": flags, "data": data, "stack": stack, "fps": fps,
            "fpcw": rng.choice(FPCW) if is_x87(case) else None}


@pytest.mark.parametrize("size", [0, 1, 2, 3, 0x400, DATA_SIZE])
def test_random_bytes_are_the_bytes_drawn_one_at_a_time(size):
    for seed in range(5):
        one, all_at_once = random.Random(seed), random.Random(seed)
        assert random_bytes(all_at_once, size) == bytearray(one.getrandbits(8) for _ in range(size))
        assert all_at_once.getstate() == one.getstate()  # everything drawn after them is unchanged too


def read_registers(code: bytes, case: Case) -> list:
    """General registers the assembled case reads (explicit and implicit), minus pointer and index registers."""
    import capstone

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    seen = set()
    for ins in md.disasm(code, 0x401000):
        for r in ins.regs_access()[0]:
            name = ins.reg_name(r)
            if name in translit.SUBREG:
                seen.add(translit.SUBREG[name][0])
    order = ("eax", "ecx", "edx", "ebx", "esi", "edi")
    return [r for r in order if r in seen and r not in case.ptr and r not in case.small]


def boundary_states(rng, case, code):
    """Deterministic operand vectors crossed with the initial carry: 0, +-1, MIN, MAX, shift counts 0/1/31/32/33,
    8 and 16 bit edges, a zero divisor, INT_MIN / -1, each as register and as memory operand.

    The first two registers the case reads take the full cross product; any further register it reads (EDX for
    mul/cdq, EBX/ESI/EDI as sources) is swept along the diagonal so each value meets several combinations.
    Divides cross EDX with zero and the sign extension of EAX instead."""
    divides = integer_divide(case)
    regs = [r for r in read_registers(code, case) if not (divides and r == "edx")] or ["eax"]
    first, second, extra = regs[0], (regs[1] if len(regs) > 1 else None), regs[2:]
    out = []
    for i, a in enumerate(V):
        for j, b in enumerate(V if second else V[:1]):
            for cf in (0, 1):
                edx_options = (0, 0xFFFFFFFF if a & 0x80000000 else 0) if divides else (None,)
                for edx in edx_options:
                    over = {first: a}
                    if second:
                        over[second] = b
                    for k, r in enumerate(extra):
                        over[r] = V[(i + j + k + 1) % len(V)]
                    if edx is not None:
                        over["edx"] = edx
                    st = build_state(rng, case, over, cf)
                    for r in case.ptr:
                        at = st["regs"][r] - DATA
                        for off, val in ((0, a), (4, b), (8, b), (12, a)):
                            st["data"][at + off: at + off + 4] = struct.pack("<I", val)
                    out.append(st)
    return out


def fresh():
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    uc.mem_map(DATA, DATA_SIZE)
    uc.mem_map(STACK_BASE, 0x10000)
    uc.mem_map(IO, 0x1000)
    uc.reg_write(R.UC_X86_REG_FPCW, uc.reg_read(R.UC_X86_REG_FPCW))
    return uc


def load_common(uc, st):
    uc.mem_write(DATA, bytes(st["data"]))
    for r, v in st["regs"].items():
        uc.reg_write(UC_GPR[r], v)
    eflags = 0x202
    for f, bit in EFLAGS_BIT.items():
        if st["flags"][f]:
            eflags |= bit
    uc.reg_write(R.UC_X86_REG_EFLAGS, eflags)
    for i, w in enumerate(st["stack"]):
        uc.mem_write(STACK_TOP + 4 * i, struct.pack("<I", w))
    uc.reg_write(R.UC_X86_REG_ESP, STACK_TOP)
    for i, raw in enumerate(st["fps"]):
        uc.mem_write(DATA + 0xE00 + 16 * i, raw)
    if st["fpcw"] is not None:
        uc.reg_write(R.UC_X86_REG_FPCW, st["fpcw"])


def st_dump(uc, n):
    """Raw 80-bit register images, st0 first, taken with FSTP so both sides read them the same way."""
    out = []
    for i in range(n):
        addr = IO + 0x800 + 16 * i
        ins = bytes([0xDB, 0x3D]) + struct.pack("<I", addr)          # fstp tbyte ptr [addr]
        uc.mem_write(STACK_BASE + 0x400, ins)
        uc.emu_start(STACK_BASE + 0x400, STACK_BASE + 0x400 + len(ins))
        out.append(bytes(uc.mem_read(addr, 10)))
    return out


def run_original(code: bytes, st, nfp):
    uc = fresh()
    uc.mem_map(0x00401000, 0x1000, UC_PROT_ALL)
    load_common(uc, st)
    body = code[:-1]                      # the appended ret is never executed
    uc.mem_write(0x00401000, body + b"\xc3")
    try:
        uc.emu_start(0x00401000, 0x00401000 + len(body), count=3000000)
    except unicorn.UcError as e:
        return {"fault": e.errno}
    res = {"regs": {r: uc.reg_read(UC_GPR[r]) for r in GPR}, "eflags": uc.reg_read(R.UC_X86_REG_EFLAGS),
           "esp": uc.reg_read(R.UC_X86_REG_ESP) - STACK_TOP,
           "stack": [struct.unpack("<I", bytes(uc.mem_read(STACK_TOP - 32 + 4 * i, 4)))[0] for i in range(24)],
           "fault": 0}
    res["fp"] = st_dump(uc, nfp)
    res["data"] = bytes(uc.mem_read(DATA, DATA_SIZE))
    return res


def run_generated(built, st):
    uc = fresh()
    for s in built.image.sections:
        lo = s.va & ~0xFFF
        hi = (s.va + max(s.virtual_size, len(s.raw)) + 0xFFF) & ~0xFFF
        try:
            uc.mem_map(lo, hi - lo, UC_PROT_ALL)
        except Exception:
            pass
        uc.mem_write(s.va, s.raw)
    load_common(uc, st)
    r = st["regs"]
    block = struct.pack("<8I", r["eax"], r["ecx"], r["edx"], r["ebx"], 0, r["ebp"], r["esi"], r["edi"])
    block += struct.pack("<4I", st["flags"][CF], st["flags"][ZF], st["flags"][SF], st["flags"][OF])
    uc.mem_write(IO, block)
    uc.mem_write(IO + 0x40, b"".join(struct.pack("<I", w) for w in st["stack"]))
    uc.mem_write(STACK_TOP - 4, struct.pack("<I", HALT))
    uc.reg_write(R.UC_X86_REG_ESP, STACK_TOP - 4)
    try:
        uc.emu_start(built.entry, HALT, count=3000000)
    except unicorn.UcError as e:
        return {"fault": e.errno}
    out = bytes(uc.mem_read(IO + 0x400, 0x240))
    w = struct.unpack("<%dI" % (len(out) // 4), out)
    res = {"regs": dict(zip(GPR, (w[0], w[1], w[2], w[3], w[5], w[6], w[7]))),
           "flags": {CF: w[8], ZF: w[9], SF: w[10], OF: w[11]}, "esp": w[12], "fd": w[13],
           "stack": list(w[16:40]), "data": bytes(uc.mem_read(DATA, DATA_SIZE)), "fault": 0}
    res["fp_raw"] = [bytes(uc.mem_read(IO + 0x600 + 16 * i, 10)) for i in range(res["fd"])]
    return res


def build_case(case: Case, tmp: Path, opt: str):
    prefix = "".join(f"fld tbyte ptr [{DATA + 0xE00 + 16 * i}]\n" for i in range(case.fp))
    code = assemble(prefix + case.asm, tmp)
    facts = FakeFacts(code, base=0x00401000)
    with translit.use_facts(facts):
        text = translit.generate(0x00401000, oracle=frozenset(flag_letters(case.mask)))
    src = tmp / "cm_fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    built = build.build(src, "cm_fn_00401000", tmp, opt)
    bad = translit.check_bridged_build(src, "cm_fn_00401000", tmp, (opt,))
    assert not bad, f"bridged build violates the stack layout the bridge relies on: {bad}"
    return code, built


def flag_letters(mask):
    return [name for bit, name in ((CF, "c"), (ZF, "z"), (SF, "s"), (OF, "o")) if mask & bit]


def is_nan(raw: bytes) -> bool:
    mant, exp = struct.unpack("<QH", raw)
    return (exp & 0x7FFF) == 0x7FFF and (mant << 1) & 0xFFFFFFFFFFFFFFFF != 0


def compare(case, st, orig, gen, opt):
    assert orig["fault"] == gen["fault"], (case.asm, opt, "fault kind", orig["fault"], gen["fault"], st["regs"])
    if orig["fault"]:
        return
    for r in GPR:
        assert orig["regs"][r] == gen["regs"][r], (case.asm, opt, r, hex(orig["regs"][r]), hex(gen["regs"][r]), st["regs"], st["flags"])
    gesp = gen["esp"] - (1 << 32) * (gen["esp"] >> 31)
    assert orig["esp"] == gesp, (case.asm, opt, "esp", orig["esp"], gesp)
    for f, bit in EFLAGS_BIT.items():
        if case.mask & f:
            assert ((orig["eflags"] & bit) != 0) == bool(gen["flags"][f]), (case.asm, opt, "flag", f, st["flags"],
                                                                         hex(orig["eflags"]), gen["flags"])
    for i in range(24):
        assert orig["stack"][i] == gen["stack"][i], (case.asm, opt, "stack word", i)
    assert orig["data"] == gen["data"], (case.asm, opt, "memory")
    for k, raw in enumerate(orig["fp"]):
        g = gen["fp_raw"][gen["fd"] - 1 - k]
        if is_nan(raw):
            assert is_nan(g) and raw[9] >> 7 == g[9] >> 7, (case.asm, opt, "nan", raw.hex(), g.hex())   # payload may differ, sign may not
            continue
        assert raw == g, (case.asm, opt, "st", k, raw.hex(), g.hex())
    if "fnstsw" in case.asm:
        assert orig["regs"]["eax"] & 0x4500 == gen["regs"]["eax"] & 0x4500, (case.asm, opt, "status word")


def run_case(case: Case, tmp: Path, seed: int) -> dict:
    stats = {"states": 0, "faults": 0}
    for opt in ("-O0", "-O2"):
        sub = tmp / opt.strip("-")
        sub.mkdir(exist_ok=True)
        code, built = build_case(case, sub, opt)
        rng = random.Random(f"{seed}:{opt}:{case.asm}")
        states = [build_state(rng, case) for _ in range(STATES)]
        if not is_x87(case):
            states += boundary_states(rng, case, code)
        for st in states:
            gen = run_generated(built, st)
            orig = run_original(code, st, gen.get("fd", 0))
            compare(case, st, orig, gen, opt)
            stats["states"] += 1
            stats["faults"] += bool(orig["fault"])
    assert stats["states"] > stats["faults"], (case.asm, "every state faulted: the case compares nothing")
    if integer_divide(case):
        assert stats["faults"] > 0, (case.asm, "no state reached a divide error")
    return stats


# ---------------------------------------------------------------- template coverage
def parse_dispatch():
    """(names, prefixes, unparsed): the strings emit() and x87_emit() dispatch on, read from the source.

    A comparison against `base`, `r.kind`, `x.name` or `x.op` whose other side is not a literal (or a tuple of
    literals), and any `startswith` on `base` with a non-literal, is reported in `unparsed`."""
    tree = ast.parse(Path(translit.__file__).read_text(encoding="utf-8"))
    names, prefixes, unparsed = set(), set(), []

    def literals(node):
        if isinstance(node, ast.Constant) and isinstance(node.value, str):
            return {node.value}
        if isinstance(node, (ast.Tuple, ast.List, ast.Set)) and all(
                isinstance(e, ast.Constant) and isinstance(e.value, str) for e in node.elts):
            return {e.value for e in node.elts}
        return None

    def visit(fn_name, subjects):
        fn = next(n for n in tree.body if isinstance(n, ast.FunctionDef) and n.name == fn_name)
        for node in ast.walk(fn):
            if isinstance(node, ast.Compare) and ast.unparse(node.left) in subjects:
                for comp in node.comparators:
                    found = literals(comp)
                    if found is None:
                        unparsed.append(ast.unparse(node))
                    else:
                        names.update(found)
            if isinstance(node, ast.Call) and isinstance(node.func, ast.Attribute) and node.func.attr == "startswith" \
                    and ast.unparse(node.func.value) in subjects:
                found = literals(node.args[0]) if node.args else None
                if found is None:
                    unparsed.append(ast.unparse(node))
                else:
                    prefixes.update(found)

    visit("emit", {"base", "r.kind"})
    visit("x87_emit", {"x.name", "x.op"})
    return names, prefixes, unparsed


def derived_templates(code: bytes) -> set:
    """What an assembled case exercises, read from its instructions (never from a label)."""
    import capstone

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    out = set()
    for ins in md.disasm(code, 0x401000):
        mn = ins.mnemonic.split()[-1]
        if 0xD8 <= ins.bytes[0] <= 0xDF:
            d = translit.x87_decode(ins)
            out.add(d.name)
            if d.op:
                out.add(d.op)
            continue
        out.add(mn)
        for pre in ("set", "cmov", "j"):
            cc = mn[len(pre):] if mn.startswith(pre) else None
            if cc in translit.COND and mn != "jmp":
                out.add((pre, translit.COND[cc][0]))
        if mn == "jmp":
            out.add("jmp")
    return out


def required_templates():
    names, prefixes, unparsed = parse_dispatch()
    need = set()
    for n in names:
        if n in STRUCTURAL:
            continue
        if n == "jcc":
            need |= {("j", e) for e in {v[0] for v in translit.COND.values()}}
        else:
            need.add(n)
    need |= {"add", "mul", "sub", "subr", "div", "divr", "com", "comp"}
    for p in prefixes:
        if p in ("set", "cmov"):
            need |= {(p, e) for e in {v[0] for v in translit.COND.values()}}
    return need, unparsed


def covered_templates(tmp: Path):
    got = set()
    for case in CASES:
        got |= derived_templates(assemble_cached(case, tmp))
    return got


_ASM = {}


def assemble_cached(case: Case, tmp: Path) -> bytes:
    prefix = "".join(f"fld tbyte ptr [{DATA + 0xE00 + 16 * i}]\n" for i in range(case.fp))
    key = prefix + case.asm
    if key not in _ASM:
        sub = tmp / f"asm{len(_ASM)}"
        sub.mkdir()
        _ASM[key] = assemble(key, sub)
    return _ASM[key]


def test_dispatch_the_coverage_check_cannot_parse_fails_the_suite():
    need, unparsed = required_templates()
    assert not unparsed, f"emit dispatch the template check cannot read: {unparsed}"
    assert need


def test_every_emitted_template_is_derived_from_an_assembled_case(tmp_path):
    need, _ = required_templates()
    missing = sorted(map(str, need - covered_templates(tmp_path)))
    assert not missing, f"templates with no case that assembles to them: {missing}"


def test_structural_only_templates_are_the_named_ones():
    assert STRUCTURAL == {"call", "indirect_call", "import_call", "table_jmp", "tail_jmp", "tail_jcc", "wait"}
    names, _, _ = parse_dispatch()
    assert not ({"arith", "jcc", "jmp", "ret"} & STRUCTURAL)
    assert STRUCTURAL >= {n for n in names if n in ("table_jmp", "tail_jmp", "tail_jcc", "wait")}


# ---------------------------------------------------------------- receipt
RECEIPT_DIR = Path(env.ANALYSIS) / "cmre" / "translit-oracle"


def parts_folder(tmp_path_factory) -> Path:
    """One folder for all the workers of this run, new for every run: a part of an earlier run cannot be in it."""
    base = tmp_path_factory.getbasetemp()
    if os.environ.get("PYTEST_XDIST_WORKER"):
        base = base.parent  # each worker's own folder lies in the run's
    folder = base / "oracle-parts"
    folder.mkdir(exist_ok=True)
    return folder


def part_path(parts, index: int) -> Path:
    return Path(parts) / f"case-{index}.json"


def _claim_path(parts, index: int) -> Path:
    return Path(parts) / f"case-{index}.started"


def _twice_path(parts, index: int) -> Path:
    return Path(parts) / f"case-{index}.twice"


def begin_case(parts, index: int, receipt_dir) -> None:
    """Claim the case before it runs. A case already claimed is running again (its worker died, say), which is a
    failure of this run whatever either execution would report."""
    try:
        with _claim_path(parts, index).open("x", encoding="utf-8") as claim:
            claim.write(str(RUN_STARTED))
    except FileExistsError:
        _twice_path(parts, index).touch()
        translit.record_oracle_failure(receipt_dir, f"case {index} ran twice")
        raise


def write_part(parts, index: int, stats: dict | None, failure: str | None) -> None:
    """One case's result, once: a second result for the same case is an error."""
    path = part_path(parts, index)
    unfinished = path.with_suffix(f".{os.getpid()}.tmp")
    unfinished.write_text(json.dumps({"tool_digest": translit.TOOL_DIGEST, "case": index, "asm": CASES[index].asm,
                                      "states": stats and stats["states"], "failed": failure}), encoding="utf-8")
    try:
        os.link(unfinished, path)  # appears whole, and never over an earlier one
    except FileExistsError:
        _twice_path(parts, index).touch()
        raise
    finally:
        unfinished.unlink()


def put_together(parts, receipt_dir) -> list[str]:
    """Write the receipt if every case has one passing part from this code; otherwise say why not.

    A failure among the parts removes the digest's receipt, whether or not every case ran."""
    missing, foreign, failed, states, started = [], [], [], 0, []
    for index, case in enumerate(CASES):
        claim = _claim_path(parts, index)
        if claim.is_file():
            started.append(int(claim.read_text(encoding="utf-8") or 0))
        if _twice_path(parts, index).exists():
            failed.append(f"case {index} ran twice")
        path = part_path(parts, index)
        if not path.is_file():
            if claim.is_file():
                failed.append(f"case {index} started and never reported")
            else:
                missing.append(f"case {index} did not run")
            continue
        part = json.loads(path.read_text(encoding="utf-8"))
        if part["case"] != index or part["asm"] != case.asm:
            foreign.append(f"case {index} is a part of another case")
        elif part["tool_digest"] != translit.TOOL_DIGEST:
            foreign.append(f"case {index} ran on tool digest {part['tool_digest']}")
        elif part["failed"] is not None:
            failed.append(f"case {index} failed: {part['failed']}")
        else:
            states += part["states"]
    target = Path(receipt_dir) / f"{translit.TOOL_DIGEST}.json"
    if failed:
        translit.record_oracle_failure(receipt_dir, "; ".join(failed))
    if missing or foreign or failed:
        return missing + foreign + failed
    receipt = {"tool_digest": translit.TOOL_DIGEST, "inputs": translit.tool_inputs(), "complete": True,
               "cases": len(CASES), "states_per_build": {"random": STATES, "boundary": len(V) * len(V) * 2},
               "builds": ["-O0", "-O2"], "structural_only": sorted(STRUCTURAL), "failed": [], "states_run": states}
    target.parent.mkdir(parents=True, exist_ok=True)
    unfinished = target.with_suffix(f".{os.getpid()}.tmp")
    unfinished.write_text(json.dumps(receipt, indent=1), encoding="utf-8")
    unfinished.replace(target)
    if len(started) == len(CASES):
        # a failure written since the first case began may be of a run that overlapped this one: its marker stays
        translit.clear_oracle_failures(receipt_dir, min(started))
    return []


def wait_for_parts(parts, idle_seconds: float, pause: float = 1.0) -> list[int]:
    """Wait while cases go on finishing; the cases still without a result after `idle_seconds` with none."""
    waiting = list(range(len(CASES)))
    deadline = time.monotonic() + idle_seconds
    while True:
        left = [i for i in waiting if not (part_path(parts, i).is_file() or _twice_path(parts, i).exists())]
        if len(left) < len(waiting):
            deadline = time.monotonic() + idle_seconds
        waiting = left
        if not waiting or time.monotonic() >= deadline:
            return waiting
        time.sleep(pause)


def selects_every_case(items) -> bool:
    selected = {CASES.index(item.callspec.params["case"]) for item in items
                if getattr(item, "originalname", None) == "test_template_matches_unicorn"}
    return selected == set(range(len(CASES)))


def run_reported_case(parts, receipt_dir, index: int, tmp: Path) -> None:
    """Run one case and report it: a failure removes the receipt at once, however much of the file is running."""
    begin_case(parts, index, receipt_dir)
    case = CASES[index]
    try:
        stats = run_case(case, tmp, 7)
    except BaseException as e:
        why = f"{case.asm!r}: {str(e)[:160]}"
        translit.record_oracle_failure(receipt_dir, why)
        write_part(parts, index, None, why)
        raise
    write_part(parts, index, stats, None)


@pytest.mark.parametrize("case", CASES, ids=[f"{i}-{c.template}" for i, c in enumerate(CASES)])
def test_template_matches_unicorn(case, tmp_path, tmp_path_factory):
    run_reported_case(parts_folder(tmp_path_factory), RECEIPT_DIR, CASES.index(case), tmp_path)


@needs_gcc
def test_zz_oracle_receipt_for_the_current_tool_digest(request, tmp_path_factory):
    """A complete run writes the receipt; any run must find a valid one. Absent means failure, not skip."""
    if selects_every_case(request.session.items):
        parts = parts_folder(tmp_path_factory)
        if os.environ.get("PYTEST_XDIST_WORKER"):
            # other workers may still be running cases; all of them were handed out before this test
            waiting = wait_for_parts(parts, IDLE_WAIT_SECONDS)
            if waiting:
                print(f"gave up: no oracle case finished for {IDLE_WAIT_SECONDS} s while {len(waiting)} were still "
                      f"to report (first: {waiting[:5]}); a worker may have died or be stuck")
        assert put_together(parts, RECEIPT_DIR) == []
    assert translit.receipt_problems(RECEIPT_DIR) == []
