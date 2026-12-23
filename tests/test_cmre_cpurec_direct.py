"""The direct route between recompiled functions (cpurec.DIRECT): small programs of several functions, each run as
original bytes and as a direct build of the same functions in one emulator. The C pushes the original return addresses,
so registers, modelled flags, data and the whole stack around ESP (dead words below it included) must be equal."""
import struct
import types
from pathlib import Path

import pytest

from cmre import cpurec, lift

ORIG = 0x00500000              # the page the original program lives on
TEXT_END = ORIG + 0xC00        # functions below, data and import slots above
DATA = ORIG + 0xD00
SLOT = ORIG + 0xE00            # import table slots
HYB = 0x00600000
OUTSIDE = 0x38000000           # code outside the original's image: an "import", a debugger's entry hook
STACK, STACK_SIZE, TEB, GDT = 0x02000000, 0x40000, 0x7FFDF000, 0x7FFD0000
FLAGS = 0xCC1                  # CF ZF SF DF OF: the flags the record models
REGS = ("EAX", "ECX", "EDX", "EBX", "ESP", "EBP", "ESI", "EDI")
A, B, C, D, E, F = (ORIG + 0x100 * i for i in range(1, 7))
CALLER = ORIG + 0xB00
CW = ORIG + 0xF00              # the control word the caller loads


def _have_toolchain() -> bool:
    from cmre import env
    try:
        return all(Path(env.tool(t)).is_file() for t in ("gcc", "ld", "objcopy", "nm"))
    except Exception:  # noqa: BLE001
        return False


pytestmark = pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")


def _assemble(tmp_path, base, functions):
    """AT&T text of functions at fixed addresses -> (bytes from `base`, {address: size}). In the text `A`..`F` name
    the functions, `DATA`, `SLOT` and `CALLER` the addresses above."""
    from cmre import env
    names = {k: v for k, v in dict(A=A, B=B, C=C, D=D, E=E, F=F, DATA=DATA, SLOT=SLOT).items() if v not in functions}
    label = {v: k for k, v in dict(A=A, B=B, C=C, D=D, E=E, F=F).items()}
    lines = [f".set {k}, {v:#x}" for k, v in names.items()] + [f".set BASE, {base:#x}", ".text"]
    for va, text in sorted(functions.items()):
        lines += [f".org {va - base:#x}, 0xcc", f"f_{va:08x}:"]
        if va in label:
            lines.append(f"{label[va]}:")
        lines += [text, f"e_{va:08x}:"]
    src, obj, exe, raw = (tmp_path / f"program-{base:x}.{x}" for x in ("s", "o", "exe", "bin"))
    src.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    for command in ([env.tool("gcc"), "-m32", "-c", str(src), "-o", str(obj)],
                    [env.tool("ld"), "-mi386pe", "--image-base", hex(base - 0x1000), "--section-alignment", "0x1000",
                     "--disable-reloc-section", "-e", "0", "-o", str(exe), str(obj)],
                    [env.tool("objcopy"), "-O", "binary", "-j", ".text", str(exe), str(raw)]):
        result = env.run_tool(command)
        assert not result.returncode, result.stderr
    symbols = {}
    for line in env.run_tool([env.tool("nm"), str(exe)]).stdout.splitlines():
        at, _, name = line.split()
        symbols[name] = int(at, 16)
    assert all(symbols[f"f_{va:08x}"] == va for va in functions), symbols
    return raw.read_bytes(), {va: symbols[f"e_{va:08x}"] - va for va in functions}


def _lifted(va, code):
    """The linear flow of one function's bytes, as lift.discover would give it."""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    insns = {}
    for ins in md.disasm(code, va):
        rec = lift.Insn(ins.address, bytes(ins.bytes), ins.mnemonic, ins.op_str)
        transfer = ins.mnemonic[0] == "j" or ins.mnemonic == "call"
        if ins.mnemonic.startswith("ret"):
            rec.kind = "ret"
        elif transfer and ins.op_str.startswith("0x"):
            rec.target = int(ins.op_str, 16)
            inside = va <= rec.target < va + len(code)
            rec.kind = "call" if ins.mnemonic == "call" else \
                {(True, True): "jmp", (True, False): "tail_jmp", (False, True): "jcc", (False, False): "tail_jcc"}[
                    ins.mnemonic == "jmp", inside]
        elif transfer:
            slot = ins.operands[0].mem.disp & 0xFFFFFFFF if ins.op_str.startswith("dword ptr [0x") else 0
            rec.kind = ("import" if SLOT <= slot < SLOT + 0x100 else "indirect") + \
                ("_call" if ins.mnemonic == "call" else "_jmp")
        insns[ins.address] = rec
    assert sum(r.size for r in insns.values()) == len(code)
    return lift.Lifted(va, "", va + len(code), insns, {}, [], [], [], [], 0)


class Restores(dict):
    """The scan of a program whose `catchers` the test names: each write to the exception chain is a restore."""
    def __contains__(self, at):
        return True

    def __missing__(self, at):
        return "restore"


class Program:
    """`functions` recompiled on the direct route (but `original`: left as they are; `native`: called directly though
    the build has no C-state source for them, so bridged). `direct`: the functions the C calls directly, by default
    every one but the original's; empty is the old route, through the original entries. `chain`: what the scan
    says of each write to the exception chain."""

    def __init__(self, tmp_path, monkeypatch, functions, *, outside=None, original=(), native=(), linked=(),
                 opt="-O2", direct=None, catchers=(), chain=None, pins=None):
        from cmre import hybrid, image
        page, sizes = _assemble(tmp_path, ORIG, functions)
        self.page = page.ljust(0x1000, b"\xcc")
        self.outside = _assemble(tmp_path, OUTSIDE, outside)[0] if outside else b""
        # what the scan of a callee's entry reads is this program, not the game at the same addresses
        monkeypatch.setattr(image, "primary", lambda: types.SimpleNamespace(
            text=types.SimpleNamespace(va=ORIG, end=TEXT_END),
            read_upto=lambda va, n: self.page[va - ORIG:va - ORIG + n]))
        monkeypatch.setattr(cpurec, "_ENTRY_FLAGS", {})
        monkeypatch.setattr(cpurec, "_CATCHERS", frozenset(catchers))
        monkeypatch.setattr(cpurec, "_CHAIN_AT", Restores() if chain is None else chain)
        monkeypatch.setattr(cpurec, "_import_returns", lambda slot: True)
        direct = frozenset(set(functions) - set(original) if direct is None else direct)
        monkeypatch.setattr(cpurec, "DIRECT", direct)
        self.sources, objects, names = {}, [], set()
        recompiled = [va for va in functions if va not in original and va not in native]
        for va in recompiled:
            code = page[va - ORIG:va - ORIG + sizes[va]].rstrip(b"\x90")     # room for the entry jump
            source = cpurec.source_from_lift(_lifted(va, code), pins)
            path = tmp_path / f"fn_{va:08x}.c"
            path.write_text(source, encoding="utf-8", newline="\n")
            obj, undefined, refusal = hybrid.compile_one(hybrid.Candidate(va, path, "", 0), tmp_path, opt)
            assert refusal is None, refusal
            self.sources[va] = source
            objects.append(obj)
            names |= undefined
        left = {**{va: False for va in (*original, *native)}, **{va: True for va in linked}}
        if direct:
            runtime, more, self.bridged = hybrid.compile_runtime(
                names, set(recompiled), left, tmp_path, ((ORIG, TEXT_END), (ORIG, ORIG + 0x1000)),
                direct=direct, entered=set(recompiled) - direct)
            objects.append(runtime)
            names |= more
        self.blob, symbols, _ = hybrid.link(objects, names, HYB, tmp_path, linked=set(linked))
        self.thunks = {va: symbols[f"{hybrid.ENTRY_PREFIX}{va:08x}"] for va in recompiled}
        self.patched = [va for va in recompiled if va not in linked]

    def run(self, hybrid, *, regs=(), data=b"", slots=(), entry=A, args=(), tid=0, hooks=None, trace=(), erased=False):
        """Call `entry` from machine code and return what the program did. `hooks`: entries whose jump leads there
        instead of to the thunk, as a debugger's does. `erased`: no original byte but the entry jumps, as in a build
        with its own tables."""
        import unicorn
        from unicorn import x86_const as R
        page = bytearray(self.page)
        if hybrid:
            if erased:
                page[:CALLER - ORIG] = b"\xcc" * (CALLER - ORIG)
            for va in self.patched:
                to = (hooks or {}).get(va, self.thunks[va])
                page[va - ORIG:va - ORIG + 5] = b"\xe9" + struct.pack("<i", to - (va + 5))
        page[DATA - ORIG:DATA - ORIG + 0x100] = data.ljust(0x100, b"\0")
        page[SLOT - ORIG:SLOT - ORIG + 4 * len(slots)] = struct.pack(f"<{len(slots)}I", *slots)
        page[CW - ORIG:CW - ORIG + 2] = struct.pack("<H", 0x027F)
        # FNINIT, FLDCW: the emulator starts with every x87 register tagged as in use
        prefix = b"\xdb\xe3\xd9\x2d" + struct.pack("<I", CW)
        code = prefix + b"\xe8" + struct.pack("<i", entry - (CALLER + len(prefix) + 5))
        page[CALLER - ORIG:CALLER - ORIG + len(code)] = code
        uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
        uc.mem_map(ORIG, 0x1000)
        uc.mem_write(ORIG, bytes(page))
        uc.mem_map(OUTSIDE, 0x1000)
        uc.mem_write(OUTSIDE, self.outside + b"\xcc")
        if hybrid:
            uc.mem_map(HYB, (len(self.blob) + 0xFFF) & ~0xFFF)
            uc.mem_write(HYB, self.blob)
        for base, size in ((STACK, STACK_SIZE), (TEB, 0x1000), (GDT, 0x1000)):
            uc.mem_map(base, size)
        uc.mem_write(STACK, bytes(range(256)) * (STACK_SIZE // 256))
        uc.mem_write(TEB, struct.pack("<IIII", 0xFFFFFFFF, STACK + STACK_SIZE, STACK, 0) + bytes(8) +
                     struct.pack("<I", TEB) + bytes(8) + struct.pack("<I", tid))

        def desc(base, limit, access, flags):
            return struct.pack("<HHBBBB", limit & 0xFFFF, base & 0xFFFF, (base >> 16) & 0xFF, access,
                               ((limit >> 16) & 0xF) | (flags << 4), (base >> 24) & 0xFF)
        gdt = bytes(8) + desc(0, 0xFFFFF, 0x9A, 0xC) + desc(0, 0xFFFFF, 0x92, 0xC) + desc(TEB, 0xFFF, 0x92, 0x4)
        uc.mem_write(GDT, gdt)
        uc.reg_write(R.UC_X86_REG_GDTR, (0, GDT, len(gdt) - 1, 0))
        uc.reg_write(R.UC_X86_REG_CS, 1 << 3)
        for seg in (R.UC_X86_REG_SS, R.UC_X86_REG_DS, R.UC_X86_REG_ES, R.UC_X86_REG_GS):
            uc.reg_write(seg, 2 << 3)
        uc.reg_write(R.UC_X86_REG_FS, 3 << 3)
        esp = STACK + STACK_SIZE - 0x1000
        uc.mem_write(esp, struct.pack(f"<{len(args)}I", *args))
        state = dict(eax=0x11111111, ecx=0x22222222, edx=0x33333333, ebx=0x44444444, ebp=0x55555555, esi=0x66666666,
                     edi=0x77777777, eflags=0) | dict(regs)
        for name in REGS:
            uc.reg_write(getattr(R, f"UC_X86_REG_{name}"), esp if name == "ESP" else state[name.lower()])
        uc.reg_write(R.UC_X86_REG_EFLAGS, 0x202 | state["eflags"])
        hit = []
        for at in trace:
            uc.hook_add(unicorn.UC_HOOK_CODE, lambda u, pc, size, _: hit.append(pc), begin=at, end=at)
        ran = set()                 # original instructions run, but for the entry jumps
        uc.hook_add(unicorn.UC_HOOK_CODE, lambda u, pc, size, _: ran.add(pc), begin=ORIG, end=CALLER - 1)
        uc.emu_start(CALLER, CALLER + len(code), count=400_000)
        assert uc.reg_read(R.UC_X86_REG_EIP) == CALLER + len(code)
        return types.SimpleNamespace(
            regs={n: uc.reg_read(getattr(R, f"UC_X86_REG_{n}")) for n in REGS},
            flags=uc.reg_read(R.UC_X86_REG_EFLAGS) & FLAGS, data=bytes(uc.mem_read(DATA, 0x100)),
            stack=bytes(uc.mem_read(esp - 0x400, 0x500)), fptop=(uc.reg_read(R.UC_X86_REG_FPSW) >> 11) & 7,
            fpcw=uc.reg_read(R.UC_X86_REG_FPCW), hit=hit,
            ran=sorted(ran - set(self.patched)))

    def same(self, **state):
        """The original and the build leave the same registers, flags, data, stack and x87 depth; the original's."""
        want = self.run(False, **state)
        for tid in (0, 0x1234):
            got = self.run(True, **{**state, "tid": tid})
            for field in ("regs", "flags", "data", "stack", "fptop", "fpcw"):
                assert getattr(got, field) == getattr(want, field), (field, tid)
        return want


@pytest.fixture(params=["-O2", "-O0"])
def program(request, tmp_path, monkeypatch):
    def make(functions, **options):
        return Program(tmp_path, monkeypatch, functions, opt=request.param, **options)
    return make


def test_a_directly_called_function_reads_the_original_return_address(program):
    p = program({A: "pushl %ebx\n call B\n movl %eax, DATA\n popl %ebx\n ret",
                 B: "movl (%esp), %eax\n movl 4(%esp), %edx\n ret"})
    want = p.same()
    assert want.data[:4] == struct.pack("<I", A + 6) and want.regs["EDX"] == 0x44444444
    assert f"cm_cpu_{B:08x}(cpu)" in p.sources[A] and "cm_rt_slow(cpu" not in p.sources[A]


def test_a_callee_pops_its_arguments_and_returns_its_flags(program):
    """`ret 8`, the callee's CF and ZF read by the caller, and a dead word left below ESP for a later reader."""
    p = program({A: "pushl $5\n pushl $7\n call B\n jc 1f\n movl $1, DATA\n 1: sbbl %ecx, %ecx\n "
                    "movl -12(%esp), %edx\n ret",
                 B: "pushl $0x1234\n popl %eax\n movl 4(%esp), %eax\n cmpl 8(%esp), %eax\n ret $8"})
    p.same()


def test_flags_a_callee_reads_are_the_callers_and_those_it_overwrites_are_not_stored(program):
    p = program({A: "addl %eax, %eax\n call B\n cmpl %ecx, %edx\n call C\n ret",
                 B: "adcl $0, %ecx\n ret\n nop\n nop",
                 C: "xorl %ebx, %ebx\n setc %bl\n ret"})
    for eax in (0x80000001, 1):
        p.same(regs={"eax": eax})
    assert not cpurec.entry_sets_flags(B) and cpurec.entry_sets_flags(C)
    calls = [line for line in p.sources[A].splitlines() if "(cpu); if" in line]
    assert ["cpu->eflags =" in line for line in calls] == [True, False]


def test_a_tail_transfer_to_a_recompiled_function_returns_to_the_first_caller(program):
    p = program({A: "pushl $9\n call B\n addl %eax, %ecx\n ret",
                 B: "testl %eax, %eax\n je C\n addl $3, %eax\n jmp C",
                 C: "addl 4(%esp), %eax\n movl (%esp), %edi\n ret $4"})
    for eax in (0, 5):
        p.same(regs={"eax": eax})
    assert f"cm_cpu_{C:08x}(cpu); return;" in p.sources[B]


def test_computed_calls_and_jumps_reach_the_c_through_the_original_address(program):
    p = program({A: "movl $B, %eax\n call *%eax\n call *DATA+4\n movl $D, %edx\n call *%edx\n ret",
                 B: "movl (%esp), %ebx\n movl $C, %ecx\n jmp *%ecx",
                 C: "movl %ebx, DATA\n incl %eax\n ret",
                 D: "jmp *DATA+4", E: "addl $4, %esp\n ret $4\n nop"},)
    want = p.same(data=struct.pack("<II", 0, C), args=(1, 2, 3))
    assert want.data[:4] != bytes(4)


def test_a_function_that_returns_into_another_or_past_a_word_is_followed(program):
    """`push C; ret` enters C, whose own `ret` goes back to the caller; `add [esp], 5; ret` skips an instruction of
    the caller, whose rest then runs as original code; `pop; jmp` is a return without a slot."""
    p = program({A: "call B\n call D\n movl $1, %esi\n addl $7, %eax\n call E\n movl %eax, DATA\n ret",
                 B: "incl %eax\n pushl $C\n ret", C: "movl (%esp), %edi\n shll $1, %eax\n ret",
                 D: "addl $5, (%esp)\n movl $2, %ecx\n ret", E: "popl %edx\n incl %eax\n jmp *%edx\n nop\n nop"})
    want = p.same()
    assert want.regs["ESI"] == 0x66666666                      # the skipped instruction


def test_x87_values_live_across_direct_calls(program):
    """Values below a call, a result returned on the stack, a control word a callee changes, and a function without
    x87 instructions in between that calls one with them."""
    p = program({A: "fldl DATA\n fld1\n call C\n fstpl DATA+0x20\n fstpl DATA+0x28\n fldl DATA+8\n call D\n ret",
                 B: "fxch %st(1)\n fdivl DATA+8\n fxch %st(1)\n faddl DATA+8\n ret",
                 C: "movl $3, %ecx\n 1: pushl %ecx\n call B\n popl %ecx\n decl %ecx\n jne 1b\n ret",
                 D: "fldcw DATA+0x10\n fmull DATA\n ret"})
    want = p.same(data=struct.pack("<ddH", 10.0, 0.7, 0x0F7F))
    assert want.fptop == 7 and want.fpcw == 0x0F7F
    assert "general-regs-only" in p.sources[C] and "general-regs-only" not in p.sources[B]


def test_x87_values_live_across_code_that_is_not_recompiled(program):
    """The state goes back onto the machine for an original function, an import and a bridged one, and is read again."""
    p = program({A: "fldl DATA\n call B\n fadd %st(0)\n call *SLOT\n call C\n fstpl DATA+0x20\n ret",
                 B: "fmull DATA+8\n movl (%esp), %eax\n cmpl %eax, %eax\n ret",
                 C: "fsubl DATA+8\n movl $0x77, %edx\n ret"},
                outside={OUTSIDE: "fdivl BASE_DATA\n ret".replace("BASE_DATA", hex(DATA + 8))}, original=(B,), native=(C,))
    want = p.run(False, data=struct.pack("<dd", 10.0, 0.7), slots=(OUTSIDE,))
    got = p.run(True, data=struct.pack("<dd", 10.0, 0.7), slots=(OUTSIDE,))
    assert p.bridged == [C]
    # B reads its return slot: a landing address, as on the old route; everything else is equal
    assert got.data == want.data and got.fptop == want.fptop and got.flags == want.flags and got.stack == want.stack
    assert {k: v for k, v in got.regs.items() if k != "EAX"} == {k: v for k, v in want.regs.items() if k != "EAX"}


def test_a_tail_transfer_to_an_import_returns_to_the_direct_caller(program):
    p = program({A: "pushl $4\n pushl $6\n call B\n subl %eax, %ecx\n ret", B: "incl %edx\n jmp *SLOT\n nop"},
                outside={OUTSIDE: "movl 4(%esp), %eax\n imull 8(%esp), %eax\n cmpl $24, %eax\n ret $8"})
    want = p.same(slots=(OUTSIDE,))
    assert want.regs["EAX"] == 24
    p.same(slots=(OUTSIDE,), entry=B, args=(6, 4))             # called by original code: back through the landing


def test_an_import_calls_back_into_recompiled_code(program):
    """A second activation from machine code runs in the same thread's shadow slot, above the first."""
    p = program({A: "pushl %esi\n fld1\n pushl $B\n call *SLOT\n popl %ecx\n faddl DATA\n fstpl DATA+8\n popl %esi\n ret",
                 B: "movl $C, %eax\n call C\n incl %eax\n ret", C: "movl 0(%esp), %edx\n fldl DATA\n fstpl DATA+0x10\n ret"},
                outside={OUTSIDE: "call *4(%esp)\n addl $0x10, %eax\n ret"})
    p.same(slots=(OUTSIDE,), data=struct.pack("<d", 2.5))


# C registers a handler, calls B, which calls D, which raises; the "system" resumes C at the address it registered,
# as the C++ and __except handlers do, and C returns to A
RAISING = {A: "pushl %ebx\n movl $5, %ebx\n call C\n addl %ebx, %eax\n movl %eax, DATA+4\n popl %ebx\n ret",
           B: "pushl $7\n call D\n popl %ecx\n movl $2, DATA\n ret",
           C: "pushl %ebp\n movl %esp, %ebp\n pushl $E\n movl %fs:0, %eax\n pushl %eax\n movl %esp, %fs:0\n call B\n "
              "movl $1, DATA\n jmp E",
           D: "call *SLOT\n movl $4, DATA+8\n ret",
           E: "movl (%esp), %ecx\n movl %ecx, %fs:0\n addl $8, %esp\n popl %ebp\n movl $3, %eax\n ret"}
RESUME = {OUTSIDE: "movl %fs:0, %eax\n movl %eax, %esp\n leal 8(%eax), %ebp\n jmp *4(%eax)"}


def test_an_exception_caught_above_recompiled_functions_resumes_in_recompiled_code(program):
    """The catching function is entered at its address, so A's landing stands in its return slot, and the landing finds
    A's record below two abandoned activations. No original instruction runs."""
    p = program(RAISING, outside=RESUME, catchers=(C,), direct={A, B, D, E})
    want = p.run(False, slots=(OUTSIDE,))
    assert want.data[:12] == struct.pack("<III", 0, 8, 0)      # nothing after the raise ran
    for tid in (0, 0x1234):
        got = p.run(True, slots=(OUTSIDE,), tid=tid)
        assert (got.regs, got.flags, got.data) == (want.regs, want.flags, want.data)
        assert got.ran == []
    assert "cm_rt_slow" in p.sources[C] and f"cm_cpu_{B:08x}(cpu)" not in p.sources[C]


def test_a_function_that_may_catch_calls_an_unpatched_one_in_recompiled_code(program):
    """Its calls leave through the machine, where an entry without an entry jump would run the original's bytes."""
    p = program({A: "movl $C, %ecx\n call B\n movl %edx, DATA\n ret",
                 B: "pushl %ecx\n call *(%esp)\n popl %ecx\n movl -12(%esp), %edx\n ret", C: "movl %ecx, %eax\n ret"},
                catchers=(B,), direct={A, C}, linked=(C,))
    assert p.same().regs["EAX"] == C
    assert p.run(True).ran == []


def test_an_exception_past_direct_calls_alone_would_resume_in_original_code(program):
    """Why the functions that may catch are entered at their address: called directly, the state is right but A goes
    on in its original instructions."""
    p = program(RAISING, outside=RESUME)
    want, got = (p.run(hybrid, slots=(OUTSIDE,)) for hybrid in (False, True))
    assert (got.regs, got.flags, got.data) == (want.regs, want.flags, want.data)
    assert got.ran and A <= got.ran[0] < A + 0x100


def test_the_old_route_crashes_after_a_caught_exception(program):
    """What the route through the original entries does: the return lands in an abandoned activation's record."""
    import unicorn
    p = program(RAISING, outside=RESUME, direct=())
    with pytest.raises(unicorn.UcError):
        p.run(True, slots=(OUTSIDE,))


def test_a_function_that_may_catch_is_never_called_directly(program):
    with pytest.raises(RuntimeError, match="may catch"):
        program(RAISING, outside=RESUME, catchers=(C,))


HANDLER, FRAME_HANDLER, DESCRIPTION = B, D, C            # where the synthetic program keeps each of them
REGISTERED = b"\x64\xa1\0\0\0\0\x50\x64\x89\x25\0\0\0\0"      # mov eax, fs:[0]; push eax; mov fs:[0], esp
PUSHED = b"\x6a\xff\x68" + struct.pack("<I", HANDLER)          # push -1; push handler


def _catchers(monkeypatch, code, *, blocks=0, magic=None, jump=FRAME_HANDLER, description=DESCRIPTION, more=(),
              bodies=None):
    """`catchers` over a text with `code` in the function at A+0x30, whose handler is a C++ frame's stub. `bodies`: the
    functions' ranges, by default each up to the next entry."""
    from cmre import image, inventory
    raw = bytearray(0x400)
    raw[0x40:0x40 + len(code)] = code
    stub = b"\xb8" + struct.pack("<I", description) + b"\xe9" + struct.pack("<i", jump - (HANDLER + 10))
    raw[HANDLER - A:HANDLER - A + len(stub)] = stub
    raw[DESCRIPTION - A:DESCRIPTION - A + 16] = struct.pack("<4I", magic or cpurec.CXX_MAGIC, 1, 0, blocks)
    for at, extra in more:
        raw[at:at + len(extra)] = extra

    def read(va, n):
        if not A <= va <= A + len(raw) - n:
            raise KeyError(va)
        return bytes(raw[va - A:va - A + n])
    monkeypatch.setattr(image, "primary", lambda: types.SimpleNamespace(
        text=types.SimpleNamespace(va=A, raw=bytes(raw)), read=read,
        dword=lambda va: struct.unpack("<I", read(va, 4))[0]))
    entries = (A, A + 0x30, A + 0x90, HANDLER)
    bodies = bodies or {va: ((va, end),) for va, end in zip(entries, (*entries[1:], A + len(raw)))}
    monkeypatch.setattr(inventory, "load", lambda: types.SimpleNamespace(functions=dict.fromkeys(entries), bodies=bodies))
    monkeypatch.setattr(cpurec, "CXX_FRAME_HANDLER", FRAME_HANDLER)
    monkeypatch.setattr(cpurec, "_CATCHERS", None)
    monkeypatch.setattr(cpurec, "_CHAIN_AT", None)
    return cpurec.catchers()


def test_a_cxx_frame_without_a_try_block_is_exempt(monkeypatch):
    assert _catchers(monkeypatch, PUSHED + REGISTERED) == frozenset()


@pytest.mark.parametrize("code, frame", [
    (PUSHED + REGISTERED, dict(blocks=1)),
    (PUSHED + REGISTERED, dict(blocks=0xFFFFFFFF)),
    (PUSHED + REGISTERED, dict(magic=0x19930521)),
    (PUSHED + REGISTERED, dict(jump=FRAME_HANDLER + 4)),
    (PUSHED + REGISTERED, dict(description=0x10)),
    (b"\x6a\xff\x68" + struct.pack("<I", 0x10) + REGISTERED, {}),
    (b"\x6a\xff\x50" + REGISTERED, {}),
    (b"\x8d\x45\xd8\x64\xa3\0\0\0\0", {}),
    (b"\x8b\x45\x20\x8d\x45\xd8\x64\xa3\0\0\0\0", {}),
    (b"\x64\xc7\x05\0\0\0\0" + struct.pack("<I", DATA), {}),
    (b"\x64\x67\x89\x26\0\0", {}),
    (b"\x67\x64\x89\x26\0\0", {}),
    (b"\x64\x89\x24\x25\0\0\0\0", {}),
    (b"\x64\x87\x05\0\0\0\0", {}),
    (b"\x3e\x64\x66\xc7\x05\0\0\0\0\0\0", {}),
], ids=["one-try-block", "absurd-count", "another-description-format", "another-handler", "description-outside-the-image",
        "handler-outside-the-image", "handler-in-a-register", "lea-eax", "stack-load-then-lea", "constant",
        "16-bit-address", "16-bit-address-prefix-first", "address-in-a-sib-byte", "exchange", "half-a-word"])
def test_every_other_registration_counts_as_one_that_catches(monkeypatch, code, frame):
    restore = [(0x40 + len(code), b"\x8b\x4d\xf4\x64\x89\x0d\0\0\0\0")]          # mov ecx, [ebp-0xc]; mov fs:[0], ecx
    assert _catchers(monkeypatch, code, more=restore, **frame) == {A + 0x30}


@pytest.mark.parametrize("code", [
    b"\x8b\x4c\x24\x10\x8b\xc6\x5e\x64\x89\x0d\0\0\0\0", b"\x64\x8f\x05\0\0\0\0",
], ids=["loaded-from-the-stack", "popped"])
def test_putting_the_earlier_registration_back_is_no_registration(monkeypatch, code):
    assert _catchers(monkeypatch, code) == frozenset()


def test_the_callers_of_a_function_that_leaves_its_registration_in_place_may_catch(monkeypatch):
    call = (0xA0, b"\xe8" + struct.pack("<i", A + 0x30 - (A + 0xA5)))
    assert _catchers(monkeypatch, PUSHED + REGISTERED, blocks=1, more=[call]) == {A + 0x30, A + 0x90}


def test_another_functions_restore_is_not_this_ones(monkeypatch):
    """The next write in the text puts back a registration of a function of its own."""
    more = [(0x10, b"\xe8" + struct.pack("<i", 0x30 - 0x15)), (0xA0, b"\x64\x8f\x05\0\0\0\0")]
    assert _catchers(monkeypatch, PUSHED + REGISTERED, blocks=1, more=more) == {A + 0x30, A}


def test_a_restore_after_a_block_with_its_own_entry_is_the_functions(monkeypatch):
    """A __finally block between them has an entry; the function's body goes on after it."""
    more = [(0x10, b"\xe8" + struct.pack("<i", 0x30 - 0x15)), (0xD0, b"\x64\x8f\x05\0\0\0\0")]
    bodies = {A: ((A, A + 0x30),), A + 0x30: ((A + 0x30, A + 0x90), (A + 0xD0, A + 0x100)),
              A + 0x90: ((A + 0x90, A + 0xD0),), HANDLER: ((HANDLER, A + 0x400),)}
    assert _catchers(monkeypatch, PUSHED + REGISTERED, blocks=1, more=more, bodies=bodies) == {A + 0x30}


def test_taking_the_newest_registration_off_leaves_none_for_a_caller(monkeypatch):
    """The runtime's jump to the code after a catch block: mov ebx, fs:[0]; mov eax, [ebx]; mov fs:[0], eax. It counts
    as catching itself."""
    call = (0x10, b"\xe8" + struct.pack("<i", 0x30 - 0x15))
    code = b"\x64\x8b\x1d\0\0\0\0\x8b\x03\x64\xa3\0\0\0\0"
    assert _catchers(monkeypatch, code, more=[call]) == {A + 0x30}
    assert _catchers(monkeypatch, code.replace(b"\x8b\x03", b"\x8b\x01"), more=[call]) == {A + 0x30, A}


UNKNOWN_FS = {"address-in-a-register": b"\x64\x89\x03", "address-in-a-sib-index": b"\x64\x89\x04\x0d\0\0\0\0",
              "part-of-the-head": b"\x64\xc6\x05\x02\0\0\0\0", "string-of-prefixes": b"\x2e\x64\x66\x89\x03",
              "the-blocks-own-address": b"\x64\xa1\x18\0\0\0", "another-segment": b"\x8e\xe0",
              "a-popped-segment": b"\x0f\xa1", "a-pushed-segment": b"\x0f\xa0\x07", "a-copied-segment": b"\x8c\xe0",
              "a-loaded-segment": b"\x0f\xb4\x03"}


@pytest.mark.parametrize("code", UNKNOWN_FS.values(), ids=UNKNOWN_FS)
def test_a_way_to_the_chain_the_scan_cannot_follow_refuses_the_build(monkeypatch, code):
    with pytest.raises(cpurec.ChainError, match=f"{A + 0x40:#010x}"):
        _catchers(monkeypatch, code)


def test_bytes_inside_an_instruction_and_other_fields_are_no_way_to_the_chain(monkeypatch):
    """mov eax, 0x90038964; mov fs:[0x14], eax; mov eax, fs:[0x2c]"""
    code = b"\xb8\x64\x89\x03\x90\x64\xa3\x14\0\0\0\x64\xa1\x2c\0\0\0"
    assert _catchers(monkeypatch, code) == frozenset()


def test_a_body_that_does_not_decode_to_its_end_refuses_the_build(monkeypatch):
    with pytest.raises(cpurec.ChainError, match="does not decode"):
        _catchers(monkeypatch, b"\x0f\x04\x64\x89\x03")


FLOW = {A: "nop\n movl %eax, %fs:0\n ret"}


@pytest.mark.parametrize("code, chain, message", [
    ({A: "movl %eax, %fs:(%ebx)\n ret"}, None, f"{A:#010x}"), (FLOW, {}, "the scan found no write"),
    (FLOW, {A + 1: "catch"}, "another function may catch"), (FLOW, {A + 1: "unlink"}, "another function may catch"),
], ids=["not-understood", "not-scanned", "another-functions", "another-functions-unlink"])
def test_the_recompiler_checks_the_flow_it_follows_too(program, code, chain, message):
    """A flow may leave the body that the scan decoded."""
    with pytest.raises(cpurec.ChainError, match=message):
        program(code, chain=chain)


@pytest.mark.parametrize("options", [dict(chain={A + 1: "restore"}), dict(chain={}, direct=())],
                         ids=["a-restore", "old-route"])
def test_a_flow_that_catches_nothing_is_recompiled(program, options):
    assert A in program(FLOW, **options).sources


def test_a_chain_error_in_a_worker_stops_the_generator(tmp_path, monkeypatch):
    monkeypatch.setattr(cpurec, "_refuse_recovery", lambda out: None)
    monkeypatch.setattr(cpurec, "_generate_in_workers", lambda *args: [
        {"fn": f"fn_{A:08x}", "outcome": "error", "reason": "ChainError: mov dword ptr fs:[ebx], eax"}])
    with pytest.raises(cpurec.ChainError, match="fs:.ebx."):
        cpurec.generate_dir(tmp_path, [A], jobs=2, direct={A})


@pytest.mark.parametrize("direct", [True, False])
@pytest.mark.parametrize("leave", ["jmp D", "jmp *SLOT\n nop", "movl $D, %eax\n jmp *%eax", "jne D\n ret"])
def test_a_setjmp_caller_with_a_tail_transfer_is_refused(program, monkeypatch, direct, leave):
    """A longjmp below the tail transfer would find no statement of the caller to go on from."""
    from cmre import translit
    with pytest.raises(translit.Refuse, match="tail transfer"):
        _jumps(program, monkeypatch, {A: "call B\n ret", D: "ret",
                                      B: "pushl $0\n pushl $DATA+0x80\n call E\n addl $8, %esp\n " + leave}, direct)


def test_the_games_catching_functions(monkeypatch):
    """The pinned binary: every one in the runtime library, among 1,550 exempt frames."""
    from cmre import env
    if not env.TARGET.is_file():
        pytest.skip("supplied primary executable absent")
    monkeypatch.setattr(cpurec, "_CATCHERS", None)
    monkeypatch.setattr(cpurec, "_CHAIN_AT", None)
    kinds = [kind for _, _, kind in cpurec.chain_writes()]
    assert (kinds.count("unwind"), kinds.count("catch"), kinds.count("unlink")) == (1550, 17, 1)
    assert sorted(cpurec.catchers()) == [
        0x944EF8, 0x944FBF, 0x945038, 0x945161, 0x94521E, 0x9462BB, 0x94633B, 0x9463AF, 0x947A13, 0x949D5C, 0x949DF7,
        0x94A0A3, 0x94A1BC, 0x94A2F2, 0x94A4B6, 0x94A58C, 0x94A5E2, 0x94C0FE, 0x94E432, 0x94ED85, 0x951756]
    assert len(cpurec.setjmp_callers()) == 11


# the registers, stack pointer and return address of __setjmp3 (0x00947998) and _longjmp (0x0094791c), without their
# exception records
SETJMP = ("movl 4(%esp), %edx\n movl %ebp, (%edx)\n movl %ebx, 4(%edx)\n movl %edi, 8(%edx)\n movl %esi, 12(%edx)\n "
          "movl %esp, 16(%edx)\n movl (%esp), %eax\n movl %eax, 20(%edx)\n subl %eax, %eax\n ret")
LONGJMP = ("movl 4(%esp), %ebx\n movl (%ebx), %ebp\n movl %ebx, %edx\n movl 4(%edx), %ebx\n movl 8(%edx), %edi\n "
           "movl 12(%edx), %esi\n movl 8(%esp), %eax\n cmpl $1, %eax\n adcl $0, %eax\n movl 16(%edx), %esp\n "
           "addl $4, %esp\n jmp *20(%edx)")
BUFFER = 0x80                  # the jump buffer in DATA; its sixth word is setjmp's return address
ROUTES = [(direct, erased) for direct in (True, False) for erased in (True, False)]


def _jumps(program, monkeypatch, functions, direct, **options):
    monkeypatch.setattr(cpurec, "SETJMP", E)
    return program({**functions, E: SETJMP, F: LONGJMP}, **({} if direct else {"direct": set()}), **options)


def _same_but_the_buffer(p, erased, **state):
    """Everything equals the original's but the return address in the buffer, which is a landing's; no original
    instruction runs."""
    want = p.run(False, **state)
    for tid in (0, 0x1234):
        got = p.run(True, tid=tid, erased=erased, **state)
        data = bytearray(got.data)
        data[BUFFER + 20:BUFFER + 24] = want.data[BUFFER + 20:BUFFER + 24]
        assert got.ran == []
        assert (got.regs, got.flags, bytes(data), got.fptop, got.fpcw) == \
            (want.regs, want.flags, want.data, want.fptop, want.fpcw)
        assert got.stack == want.stack
    return want


@pytest.mark.parametrize("direct, erased", ROUTES)
def test_a_longjmp_two_frames_deep_resumes_in_recompiled_code(program, monkeypatch, direct, erased):
    """A calls B, which calls setjmp, then C, then D, which jumps back. B goes on after setjmp with the jump's value,
    its saved registers and its stack pointer, and returns to A."""
    p = _jumps(program, monkeypatch, {
        A: "pushl $0x77\n call B\n popl %ecx\n movl %ecx, DATA+0x20\n ret",
        B: "pushl %ebx\n pushl %esi\n pushl %edi\n pushl %ebp\n movl $0xb1, %ebx\n movl $0xb2, %esi\n "
           "movl $0xb3, %edi\n movl $0xb4, %ebp\n incl DATA+0x24\n pushl $0\n pushl $DATA+0x80\n call E\n "
           "movl %esp, DATA+0x10\n addl $8, %esp\n testl %eax, %eax\n jne 1f\n movl $0xbad, %ebx\n call C\n "
           "movl $1, DATA\n 1: movl %eax, DATA+4\n movl %ebx, DATA+8\n movl %esi, DATA+12\n movl %edi, DATA+0x14\n "
           "movl %ebp, DATA+0x18\n popl %ebp\n popl %edi\n popl %esi\n popl %ebx\n ret",
        C: "pushl %ebx\n movl $0xc1, %esi\n movl $0xc2, %edi\n pushl $9\n call D\n movl $2, DATA\n popl %ecx\n "
           "popl %ebx\n ret",
        D: "pushl %ebp\n movl %esp, %ebp\n subl $0x20, %esp\n fld1\n pushl 8(%ebp)\n pushl $DATA+0x80\n call F\n "
           "movl $3, DATA\n leave\n ret"}, direct)
    want = _same_but_the_buffer(p, erased)
    words = struct.unpack("<10I", want.data[:40])
    assert words[:4] == (0, 9, 0xB1, 0xB2) and words[5:7] == (0xB3, 0xB4) and words[8:] == (0x77, 1)
    assert want.fptop == 7                                     # D's x87 value is still there


@pytest.mark.parametrize("direct, erased", ROUTES)
def test_a_second_jump_and_a_jump_across_an_import_resume_too(program, monkeypatch, direct, erased):
    """B is resumed until its count runs out; C reaches the jump through an import that calls back, and a jump with
    the value 0 returns 1."""
    p = _jumps(program, monkeypatch, {
        A: "call B\n movl %eax, DATA+4\n ret",
        B: "pushl %esi\n movl $40, DATA\n pushl $0\n pushl $DATA+0x80\n call E\n addl $8, %esp\n addl %eax, DATA+8\n "
           "decl DATA\n je 1f\n pushl $D\n call C\n 1: popl %esi\n ret",
        C: "pushl 4(%esp)\n call *SLOT\n ret",
        D: "pushl $0\n pushl $DATA+0x80\n call F\n ret"}, direct,
        outside={OUTSIDE: "pushl %ebp\n movl %esp, %ebp\n call *8(%ebp)\n leave\n ret $4"})
    want = _same_but_the_buffer(p, erased, slots=(OUTSIDE,))
    assert struct.unpack("<3I", want.data[:12])[::2] == (0, 39)


@pytest.mark.parametrize("direct, erased", ROUTES)
def test_each_activation_of_a_recursive_setjmp_caller_is_resumed_as_itself(program, monkeypatch, direct, erased):
    """B calls itself between its setjmp and the jump: the buffer names the inner activation, then the outer one."""
    p = _jumps(program, monkeypatch, {
        A: "pushl $2\n call B\n popl %ecx\n ret",
        B: "pushl %ebp\n movl %esp, %ebp\n pushl %esi\n movl 8(%ebp), %esi\n subl $0x20, %esp\n leal -0x24(%ebp), %eax\n "
           "pushl $0\n pushl %eax\n call E\n addl $8, %esp\n testl %eax, %eax\n jne 1f\n decl %esi\n je 2f\n "
           "pushl %esi\n call B\n popl %ecx\n 2: leal -0x24(%ebp), %eax\n pushl 8(%ebp)\n pushl %eax\n call F\n "
           "1: shll $4, DATA\n orl %eax, DATA\n addl $0x20, %esp\n popl %esi\n popl %ebp\n ret"}, direct)
    want = p.run(False)
    assert struct.unpack("<I", want.data[:4])[0] == 0x12
    for tid in (0, 0x1234):
        got = p.run(True, tid=tid, erased=erased)
        assert (got.regs, got.flags, got.data, got.ran) == (want.regs, want.flags, want.data, [])


@pytest.mark.parametrize("direct", [True, False])
def test_a_jump_to_an_activation_that_has_returned_stops(program, monkeypatch, direct):
    """The buffer outlives B: the record it named is gone, and no other one is taken for it."""
    import unicorn
    p = _jumps(program, monkeypatch, {
        A: "call B\n call C\n ret", B: "pushl $0\n pushl $DATA+0x80\n call E\n addl $8, %esp\n ret",
        C: "pushl $5\n pushl $DATA+0x80\n call F\n ret"}, direct)
    with pytest.raises(unicorn.UcError, match="Unhandled CPU exception|Invalid instruction"):
        p.run(True)


def test_a_return_by_jump_to_a_landing_writes_no_stack_word(program):
    """B, entered through the machine, takes its return address off the stack and jumps there: a landing pad."""
    p = program({A: "pushl $0x51\n call B\n popl %eax\n movl %eax, DATA\n ret", B: "popl %edx\n incl %ecx\n jmp *%edx"},
                catchers=(A,), direct={B})
    want, got = p.run(False), p.run(True)
    assert want.data[:4] == struct.pack("<I", 0x51)
    assert (got.data, got.stack, got.ran) == (want.data, want.stack, [])


@pytest.mark.parametrize("linked", [(), (C,)])
@pytest.mark.parametrize("way, between", [("movl $C, %eax\n call *%eax", "ret"), ("call F", "movl $C, %edx\n jmp *%edx"),
                                          ("call F", "pushl $C\n ret")], ids=["call", "jump", "return"])
def test_a_function_that_may_catch_is_entered_at_its_address_by_every_way(program, way, between, linked):
    """Through a pointer, a computed tail jump and a return, as by a direct call: A's landing, or the runtime's, then
    stands in its return slot, and after the exception the caller goes on in its C."""
    p = program({**RAISING, A: RAISING[A].replace("call C", way), F: between}, outside=RESUME,
                catchers=(C,), direct={A, B, D, E, F}, linked=linked)
    want = p.run(False, slots=(OUTSIDE,))
    assert want.data[:12] == struct.pack("<III", 0, 8, 0)
    got = p.run(True, slots=(OUTSIDE,))
    assert (got.regs, got.flags, got.data, got.ran) == (want.regs, want.flags, want.data, [])


def test_a_function_outside_direct_is_entered_through_its_address_by_a_pointer(program):
    """The draw function, one that is neither a catcher nor a caller of setjmp: a debugger at its address sees it."""
    p = program({A: "movl $B, %eax\n call *%eax\n ret", B: "incl %ecx\n ret\n nop\n nop\n nop"}, direct={A})
    p.same()
    assert p.run(True, trace=(B,)).hit == [B]


@pytest.mark.parametrize("erased", [True, False])
def test_a_setjmp_caller_called_through_a_pointer_is_resumed(program, monkeypatch, erased):
    p = _jumps(program, monkeypatch, {
        A: "movl $B, %eax\n call *%eax\n movl %eax, DATA+4\n ret",
        B: "pushl %esi\n movl $0x31, %esi\n pushl $0\n pushl $DATA+0x80\n call E\n addl $8, %esp\n testl %eax, %eax\n "
           "jne 1f\n call C\n movl $1, DATA\n 1: addl %esi, %eax\n popl %esi\n ret",
        C: "movl $D, %eax\n call *%eax\n movl $2, DATA\n ret",
        D: "pushl $4\n pushl $DATA+0x80\n movl $F, %eax\n call *%eax\n ret"}, True)
    assert _same_but_the_buffer(p, erased).data[:8] == struct.pack("<II", 0, 0x35)


@pytest.mark.parametrize("ret", ["ret", "ret $8"])
def test_a_tail_transfer_from_a_function_entered_through_the_machine_leaves_no_landing_behind(program, ret):
    """A enters B through the machine and B leaves by a tail transfer: both records name one return slot. The landing
    is B's, then A's, and the dead slot gets the original's return address back."""
    p = program({A: "pushl %ebp\n movl %esp, %ebp\n pushl $4\n pushl $6\n call B\n movl %esp, DATA+4\n leave\n ret",
                 B: "incl %edx\n jmp *SLOT\n nop"},
                outside={OUTSIDE: f"movl 4(%esp), %eax\n {ret}"}, catchers=(A,), direct={B})
    p.same(slots=(OUTSIDE,))


def test_an_exception_under_two_records_of_one_return_slot_finds_the_inner_one(program):
    """F, entered through the machine, tails to C, which catches: A's record and F's name one slot, B's and D's are
    abandoned. C returns to F's landing, F to A's."""
    p = program({**RAISING, A: RAISING[A].replace("call C", "call F"), F: "incl DATA+12\n jmp C"}, outside=RESUME,
                catchers=(A, C), direct={B, D, E, F})
    want, got = (p.run(hybrid, slots=(OUTSIDE,)) for hybrid in (False, True))
    assert (got.regs, got.flags, got.data, got.ran) == (want.regs, want.flags, want.data, [])
    at = 0x400 - 12                                            # A's call: below its own return address and EBX
    assert got.stack[at:at + 4] == want.stack[at:at + 4]


@pytest.mark.parametrize("leave", ["jmp B", "movl $B, %edx\n jmp *%edx", "pushl $B\n ret"], ids=["jump", "computed", "return"])
def test_an_exception_below_a_catchers_tail_transfer_is_caught_above_it(program, leave):
    """F may catch too. It has taken its registration off when it leaves for B, whose C then runs on F's record: C, above
    F, catches what is raised below B."""
    p = program({**RAISING, C: RAISING[C].replace("call B", "call F"),
                 F: "pushl $E\n movl %fs:0, %eax\n pushl %eax\n movl %esp, %fs:0\n incl DATA+12\n popl %fs:0\n "
                    "popl %ecx\n " + leave}, outside=RESUME, catchers=(C, F), direct={A, B, D, E})
    want = p.run(False, slots=(OUTSIDE,))
    assert want.data[:16] == struct.pack("<IIII", 0, 8, 0, 1)
    for tid in (0, 0x1234):
        got = p.run(True, slots=(OUTSIDE,), tid=tid)
        assert (got.regs, got.flags, got.data, got.ran) == (want.regs, want.flags, want.data, [])


@pytest.mark.parametrize("entered", [set(), {B, C}, {A}], ids=["left-out", "called-directly", "another"])
def test_the_runtime_refuses_another_set_of_entered_functions_than_the_build_records(tmp_path, entered):
    from cmre import hybrid
    with pytest.raises(hybrid.HybridError, match="entered"):
        hybrid.compile_runtime(set(), {A, B, C}, {}, tmp_path, ((ORIG, TEXT_END), (ORIG, ORIG + 0x1000)),
                               direct={A, B}, entered=entered)


def test_a_function_whose_entry_is_hooked_is_entered_there(program):
    """The rig counts draws at the original entry: its jump then leads to the rig's code, which goes on at the thunk.
    A computed call must pass by there; a function outside DIRECT is always entered at its original address."""
    functions = {A: "movl $B, %eax\n call *%eax\n call C\n ret", B: "incl %ecx\n ret\n nop\n nop\n nop",
                 C: "incl %edx\n ret\n nop\n nop\n nop"}
    p = program(functions)
    hook = OUTSIDE + 0x800
    p.outside = bytes(0x800) + b"\xe9" + struct.pack("<i", p.thunks[B] - (hook + 5))
    got = p.run(True, hooks={B: hook}, trace=(hook,))
    want = p.run(False)
    assert got.hit == [hook] and got.regs == want.regs and got.stack == want.stack


def test_a_linked_function_is_called_directly_and_found_by_computed_calls(program):
    """An entry too short for the entry jump keeps its original bytes; the runtime's table names its C."""
    p = program({A: "movl $B, %eax\n call *%eax\n call B\n ret", B: "incl %ecx\n ret"}, linked=(B,))
    want = p.same()
    assert want.regs["ECX"] == 0x22222224
    assert p.run(True, trace=(B,)).hit == []                   # its original bytes never run


def test_recursion_past_the_slot_stops_instead_of_overwriting_a_neighbour(program):
    import unicorn
    p = program({A: "pushl %eax\n decl %eax\n js 1f\n call A\n 1: popl %eax\n ret"})
    p.same(regs={"eax": 40})
    with pytest.raises(unicorn.UcError) as stop:
        p.run(True, regs={"eax": 0x1000})
    assert stop.value.errno == unicorn.UC_ERR_INSN_INVALID


def test_the_direction_flag_crosses_a_direct_call_both_ways(program):
    p = program({A: "std\n call B\n movl $DATA+0x20, %edi\n stosl\n call C\n stosl\n ret",
                 B: "movl $DATA+0x10, %edi\n stosl\n ret", C: "cld\n incl %eax\n ret\n nop"})
    want = p.same()
    assert not want.flags & 0x400


def test_the_old_route_does_not_change(monkeypatch):
    """Without DIRECT a source calls through the original address, in the old route's text."""
    assert cpurec.DIRECT == frozenset()
    old = cpurec.emit_source(A, [f"{{ u32 tg = 0x{B:x}u; esp -= 4u; M32(esp) = 0x{A + 5:x}u; CM_CPU_OUT; "
                                 f"cm_cpu_call(cpu, tg, (u32)cm_land_{A + 5:08x}); CM_CPU_IN; }}"], lands={A + 5: False})
    assert "cm_cpu_call_original" in old and "cm_rt_" not in old and "cpu->ret_to" not in old


def test_only_the_changed_registers_are_stored():
    body = ["eax = 1u;", "if (zf) goto L_00000010;", "ebx = 2u;", "L_00000010: ;", "{ CM_CPU_OUT; f(cpu); CM_CPU_IN; }",
            "ecx += 3u;", "{ CM_CPU_OUT; return; }"]
    out = cpurec._store_what_changed(body)
    assert out[4] == "{ cpu->eax = eax; cpu->ebx = ebx; f(cpu); CM_CPU_IN; }"
    assert out[6] == "{ cpu->ecx = ecx; return; }"
    loop = ["L_00000010: ;", "{ CM_CPU_OUT; f(cpu); CM_CPU_IN; }", "esi = 1u;", "goto L_00000010;"]
    assert "cpu->esi = esi;" in cpurec._store_what_changed(loop)[1]


# ---------------------------------------------------------------- the build around it
def test_the_generator_gives_every_worker_the_direct_set_and_records_it(tmp_path, monkeypatch):
    seen, handed = [], []
    monkeypatch.setattr(cpurec, "transliterate", lambda va, pins=None: (seen.append(cpurec.DIRECT) or "x", None))
    monkeypatch.setattr(cpurec, "_refuse_recovery", lambda out: None)
    record = cpurec.generate_dir(tmp_path / "g", [A], target="cmre.cpurec:transliterate", direct={A, B})
    assert seen == [frozenset({A, B})] and cpurec.DIRECT == frozenset()
    assert record["direct"] == cpurec.direct_record({A, B}) and record["direct"]["functions"] == 2
    assert "direct" not in cpurec.generate_dir(tmp_path / "h", [A], target="cmre.cpurec:transliterate")
    monkeypatch.setattr(cpurec, "_generate_in_workers", lambda *args: handed.append(args[-1]) or [
        {"fn": f"fn_{A:08x}", "outcome": "generated"}])
    cpurec.generate_dir(tmp_path / "i", [A], jobs=2, direct={A, B})
    assert handed == [frozenset({A, B})]


def test_sources_of_another_direct_set_or_of_the_other_route_are_refused(tmp_path):
    import json

    from cmre import hybrid
    record = {"generator": cpurec.generator_digest(), "rows": []}
    (tmp_path / "generate.json").write_text(json.dumps(record | {"direct": cpurec.direct_record({A, B})}), "utf-8")
    assert hybrid.recompiled_sources(tmp_path, direct={A, B}) == {}
    for other in ({A}, None):
        with pytest.raises(hybrid.HybridError, match="direct calls"):
            hybrid.recompiled_sources(tmp_path, direct=other)
    (tmp_path / "generate.json").write_text(json.dumps(record), "utf-8")
    with pytest.raises(hybrid.HybridError, match="direct calls"):
        hybrid.recompiled_sources(tmp_path, direct={A})


def test_direct_calls_leave_the_draw_function_to_be_entered(tmp_path, monkeypatch, capsys):
    from cmre import cli, hybrid, rig
    from test_cmre_hybrid import _build_args, _wired_build
    _, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(hybrid, "not_native", lambda *a, **k: {0x401000, 0x402000, 0x403000, rig.DRAW_ENTRY})
    monkeypatch.setattr(cpurec, "_CATCHERS", frozenset({0x403000, 0x999999}))      # one of them not in this build
    assert cli.main(_build_args(tmp_path, "--direct-calls")) == 0
    direct = calls["generate"][2]["direct"]
    assert {0x401000, 0x402000} <= direct and not direct & {0x403000, rig.DRAW_ENTRY}
    assert calls["build"]["direct"] == direct and calls["build"]["entered"] == {0x403000, rig.DRAW_ENTRY}
    calls.clear()
    assert cli.main(_build_args(tmp_path, "--direct-calls", "--no-recompile")) == 2
    assert "--direct-calls" in capsys.readouterr().err and "build" not in calls
    # with nothing left to call directly the sources would be the old route's
    monkeypatch.setattr(hybrid, "not_native", lambda *a, **k: {rig.DRAW_ENTRY})
    monkeypatch.setattr(rig, "load_pins", lambda path: [])
    assert cli.main(_build_args(tmp_path, "--direct-calls")) == 2
    assert "--direct-calls leaves no function" in capsys.readouterr().err and "build" not in calls


def test_verify_finds_a_direct_entry_the_thunk_does_not_name():
    """The rig counts a function as reached at `direct_va`: it must be the C that the function's thunk enters."""
    from cmre import hybrid
    image = bytearray(0x100)
    image[0x10:0x1E] = struct.pack("<IBIB", cpurec.THUNK_HEAD, cpurec.THUNK_BODY, 0x5040, 0xE9) + bytes(4)
    image[0x30:0x3F] = b"\x90" + image[0x10:0x1E]             # an entered function's opens with one byte more
    read = lambda va, n: bytes(image[va - 0x5000:va - 0x5000 + n])  # noqa: E731
    row = {"va": "0x00401000", "compiled_va": "0x00005010", "compiled_text": ["0x00005010", "0x00005080"],
           "direct_va": "0x00005040"}
    entered = row | {"compiled_va": "0x00005030"}
    assert hybrid.direct_problems([row, entered, {"va": "0x00402000"}], read) == []
    for wrong in (row | {"direct_va": "0x00005044"}, row | {"compiled_va": "0x00005020"},
                  row | {"compiled_text": ["0x00005010", "0x00005040"]}):
        assert hybrid.direct_problems([wrong], read) == ["0x00401000: direct_va is not the C its entry names"]


def test_a_variant_cannot_restore_a_function_others_call_directly(tmp_path, monkeypatch):
    import json

    from cmre import env, hybrid
    (tmp_path / "full").mkdir()
    (tmp_path / "full/cm0102.exe").write_bytes(b"x")
    (tmp_path / "full/hybrid-manifest.json").write_text(json.dumps(
        {"replaced": [{"va": f"{A:#010x}"}], "direct": {"functions": 1, "entered": [f"{B:#010x}"]}}), "utf-8")
    monkeypatch.setattr(env, "target_bytes", lambda: b"")
    monkeypatch.setattr(hybrid, "verify", lambda *a: [])
    monkeypatch.setattr(hybrid.pefile, "PE", lambda **kw: types.SimpleNamespace(
        OPTIONAL_HEADER=types.SimpleNamespace(ImageBase=0x400000)))
    with pytest.raises(hybrid.HybridError, match=f"direct calls.*fn_{A:08x}"):
        hybrid.variant(tmp_path / "full", tmp_path / "less", {A, B})


def test_a_function_with_two_compiled_entries_is_reached_once(tmp_path):
    """Its thunk and its C are both watched; a function only ever called directly still counts as reached."""
    from cmre import hybrid_run
    at = hybrid_run.Attribution([(0xDE7000, 0xDE7040, 0x401000), (0xDE7040, 0xDE7080, 0x402000)], [0x401000, 0x402000],
                                (0x400000, 0xDE7000), (0xDE7000, 0xDE8000),
                                {0x401000: "replaced", 0x402000: "replaced"}, (0x401000, 0x500000))
    manifest = {"replaced": [{"compiled_va": "0x00de7000", "direct_va": "0x00de7010"},
                             {"compiled_va": "0x00de7040", "direct_va": "0x00de7050"}]}
    assert hybrid_run.reach_targets(at, (0x401000, 0x500000), manifest) == [0xDE7000, 0xDE7010, 0xDE7040, 0xDE7050]
    runner = object.__new__(hybrid_run.Runner)
    runner.attribution, runner.exe, runner.args, runner.pid = at, tmp_path / "x", [], 1
    runner.exe_sha256, runner.outcome, runner.targets, runner.faults = "0", {"kind": "test"}, [], []
    runner.first_chance, runner.watch, runner.process, runner.samples = {}, [], None, {}
    runner.sample_total, runner.sample_regions, runner.original_eips, runner.erased = 0, {}, {}, None
    runner.reached = {0xDE7000: {"first_ms": 1}, 0xDE7010: {"first_ms": 2}, 0xDE7050: {"first_ms": 3}}
    assert [(r["fn"], r["status"], r["first_ms"]) for r in runner.report()["reach"]["reached"]] == [
        ("fn_00401000", "replaced", 1), ("fn_00402000", "replaced", 3)]


def test_the_build_says_which_access_to_the_exception_chain_it_cannot_follow(tmp_path, monkeypatch, capsys):
    from cmre import cli, hybrid
    from test_cmre_hybrid import _build_args, _wired_build
    _, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(hybrid, "not_native", lambda *a, **k: {0x401000, 0x402000})

    def refuse():
        raise cpurec.ChainError("mov dword ptr fs:[ebx], eax at 0x00401000 may reach the exception chain")
    monkeypatch.setattr(cpurec, "catchers", refuse)
    assert cli.main(_build_args(tmp_path, "--direct-calls")) == 1
    assert "fs:[ebx], eax at 0x00401000" in capsys.readouterr().err and "generate" not in calls


def test_two_hooks_of_one_function_write_their_values_on_the_direct_route(program):
    """The player's build: a direct call into a function whose hooks hold their values, run without the rig."""
    first, second = A + 8, A + 12
    p = program({A: "subl $0x20, %esp\n xorl %eax, %eax\n cmpl $1, %eax\n movl 0x10(%esp), %eax\n movl 0x14(%esp), %edx\n sbbl %ecx, %ecx\n "
                    "addl $0x20, %esp\n ret"},
                pins={first: (0x10, 0x12345678, 4), second: (0x14, 0x5A, 1)})
    plain, built = p.run(False), p.run(True)
    assert built.regs["EAX"] == 0x12345678
    assert built.regs["EDX"] == (plain.regs["EDX"] & 0xFFFFFF00) | 0x5A
    assert built.regs["ECX"] == 0xFFFFFFFF and built.regs["ESP"] == plain.regs["ESP"]      # CF outlives the hooks
    slot = 0x400 - 4 - 0x20                                       # A entered below the return address
    want = bytearray(plain.stack)
    want[slot + 0x10:slot + 0x15] = b"\x78\x56\x34\x12\x5a"
    assert built.stack == bytes(want)
