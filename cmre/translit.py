"""Deterministic lifted-instruction to mechanical C transliterator (ADR 0019 form).

General registers are u32 locals, esp is a real address into one volatile stack
byte array, flags are materialised lazily (only the flags a later jcc/setcc/adc/
sbb/cmov can read, found by backward liveness), every branch target gets a label
and calls read their arguments from the virtual stack. Anything it cannot prove
raises Refuse; nothing is guessed.
"""
from __future__ import annotations

import argparse
import copy
import hashlib
import os
import re
import sys
from contextlib import contextmanager
from pathlib import Path

import capstone
from capstone import x86 as X



def _tree_digest(paths):
    h = hashlib.sha256()
    for path in sorted(paths):
        h.update(path.name.encode() + b"\0" + path.read_bytes() + b"\0")
    return h.hexdigest()


# cmre_regcall.h waits here until the include-compat release moves it into recovery/include (ADR 0030, Release route):
# no identity, snapshot or scan enumerates this directory, so merging it changes no accepted tier's plan.
STAGED_INCLUDE = Path(__file__).resolve().parents[1] / "recovery" / "include-staged"


@contextmanager
def staged_build_env():
    """Build environment in which `#include "cmre_regcall.h"` resolves: CPATH names the staged directory (the
    harness build helpers pass only recovery/include). Restores the previous value."""
    old = os.environ.get("CPATH")
    os.environ["CPATH"] = os.pathsep.join([str(STAGED_INCLUDE)] + ([old] if old else []))
    try:
        yield
    finally:
        if old is None:
            os.environ.pop("CPATH", None)
        else:
            os.environ["CPATH"] = old


def tool_inputs():
    """Everything whose change must invalidate an oracle receipt: the whole cmre package (so every module
    the generator imports, directly or not, including lift, semantic, build and the harness it runs on),
    every C header under recovery/include, the oracle suite, and the compiler, assembler, linker and nm
    identities. Per-function inputs (inventory, hints, accepted prototypes, callee lifts) are not here:
    the byte-identical regeneration check in acceptance_problems binds them."""
    here = Path(__file__).resolve()
    root = here.parents[1]
    suite = root / "tests" / "test_cmre_translit_oracle.py"
    out = {
        "translit": hashlib.sha256(here.read_bytes()).hexdigest(),
        "cmre-package": _tree_digest(here.parent.glob("*.py")),
        "include": _tree_digest((root / "recovery" / "include").glob("*")) if (root / "recovery" / "include").is_dir()
        else "absent",
        "staged-include": _tree_digest(STAGED_INCLUDE.glob("*")) if STAGED_INCLUDE.is_dir() else "absent",
        "oracle-suite": hashlib.sha256(suite.read_bytes()).hexdigest() if suite.is_file() else "absent",
    }
    try:
        from . import env

        out["toolchain"] = hashlib.sha256(repr(sorted(
            (k, v["version"], v["sha256"]) for k, v in env.toolchain_identity().items())).encode()).hexdigest()
    except Exception:
        out["toolchain"] = "unavailable"
    return out


def _tool_digest():
    h = hashlib.sha256()
    for name, value in sorted(tool_inputs().items()):
        h.update(f"{name}={value}\n".encode())
    return h.hexdigest()[:16]


TOOL_DIGEST = _tool_digest()
CHKSTK = 0x00945610
GPR = ["eax", "ecx", "edx", "ebx", "esp", "ebp", "esi", "edi"]
SUBREG = {}
for _i, _r in enumerate(["eax", "ecx", "edx", "ebx"]):
    SUBREG[_r] = (_r, 32, 0)
    SUBREG[_r[1:]] = (_r, 16, 0)
    SUBREG[_r[1] + "l"] = (_r, 8, 0)
    SUBREG[_r[1] + "h"] = (_r, 8, 8)
for _r in ["esp", "ebp", "esi", "edi"]:
    SUBREG[_r] = (_r, 32, 0)
    SUBREG[_r[1:]] = (_r, 16, 0)
MASK = {8: 0xFF, 16: 0xFFFF, 32: 0xFFFFFFFF}
SIGN = {8: 0x80, 16: 0x8000, 32: 0x80000000}
STYPE = {8: "s8", 16: "s16", 32: "s32"}
COND = {
    "e": ("zf", {"z"}), "z": ("zf", {"z"}), "ne": ("!zf", {"z"}), "nz": ("!zf", {"z"}),
    "l": ("(sf != of)", {"s", "o"}), "nge": ("(sf != of)", {"s", "o"}),
    "ge": ("(sf == of)", {"s", "o"}), "nl": ("(sf == of)", {"s", "o"}),
    "le": ("(zf || sf != of)", {"z", "s", "o"}), "ng": ("(zf || sf != of)", {"z", "s", "o"}),
    "g": ("(!zf && sf == of)", {"z", "s", "o"}), "nle": ("(!zf && sf == of)", {"z", "s", "o"}),
    "b": ("cf", {"c"}), "c": ("cf", {"c"}), "nae": ("cf", {"c"}),
    "ae": ("!cf", {"c"}), "nb": ("!cf", {"c"}), "nc": ("!cf", {"c"}),
    "be": ("(cf || zf)", {"c", "z"}), "na": ("(cf || zf)", {"c", "z"}),
    "a": ("(!cf && !zf)", {"c", "z"}), "nbe": ("(!cf && !zf)", {"c", "z"}),
    "s": ("sf", {"s"}), "ns": ("!sf", {"s"}), "o": ("of", {"o"}), "no": ("!of", {"o"}),
}
ALLF = {"c", "z", "s", "o"}
FLAGVAR = {"c": "cf", "z": "zf", "s": "sf", "o": "of"}


class Refuse(Exception):
    pass


def refuse(msg):
    raise Refuse(msg)


class CallBoundary(Refuse):
    """A refusal about a value that crosses a call, carrying what the register-exact bridge (ADR 0030) needs to
    take the call instead: the callee's own `ret N`, the registers its instructions read, its lift and noreturn."""

    def __init__(self, msg, va, ret_imm, regs, lifted, noreturn):
        super().__init__(msg)
        self.va, self.ret_imm, self.regs, self.lifted, self.noreturn = va, ret_imm, regs, lifted, noreturn


REGCALL_WINDOW = 256          # recovery/include/cmre_regcall.h: CM_REGCALL_WINDOW
_bridge_on = True


@contextmanager
def bridge_disabled():
    """Generate as before ADR 0030: calls a plain C call cannot carry are refused (tests, comparisons)."""
    global _bridge_on
    saved, _bridge_on = _bridge_on, False
    try:
        yield
    finally:
        _bridge_on = saved


# ---------------------------------------------------------------- facts
class Facts:
    """Lookups the generator makes against the pinned image; tests substitute a fake."""

    def __init__(self):
        from . import drafts, image, imports, inventory, lift, semantic

        self._drafts, self._image, self._imports = drafts, image, imports
        self._lift, self._semantic = lift, semantic
        self.inventory = inventory.load()
        self._lifted = {}
        self._light = {}

    def discover(self, va):
        got = self._lifted.get(va)
        if got is None:
            got = self._lifted[va] = self._lift.discover(va)
        return got

    def discover_callee(self, va):
        """Instructions and flow of a callee, without lift's whole-region consistency checks (which are
        quadratic on functions with large jump tables); only its registers and stack effects are read."""
        got = self._light.get(va)
        if got is None:
            got = self._light[va] = self._light_discover(va)
        return got

    def _light_discover(self, va):
        import capstone as cs
        from capstone import x86_const as K

        lift, img, inv = self._lift, self._image.primary(), self.inventory
        import json

        hint = self._lift.env.HINTS_DIR / f"fn_{va:08x}.json"
        declared = json.loads(hint.read_text(encoding="utf-8")).get("lift_jump_tables", {}) if hint.exists() else {}
        declared = {int(site, 16): row for site, row in declared.items()}
        end = inv.next_entry_after(va)
        md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_32)
        md.detail = True
        insns, tables, work = {}, {}, [va]
        while work:
            a = work.pop()
            while a not in insns:
                if not va <= a < end:
                    break
                ins = next(md.disasm(img.read_upto(a, 16), a, count=1), None)
                if ins is None:
                    break
                rec = lift.Insn(a, bytes(ins.bytes), ins.mnemonic, ins.op_str)
                insns[a] = rec
                m = ins.mnemonic
                if m in lift.STOP_MNEMONICS or m.startswith("ret"):
                    rec.kind = "ret"
                    break
                if ins.group(cs.CS_GRP_JUMP) or ins.group(cs.CS_GRP_CALL):
                    op = ins.operands[0]
                    call = bool(ins.group(cs.CS_GRP_CALL))
                    uncond = m == "jmp"
                    if op.type == K.X86_OP_IMM:
                        tg = op.imm & 0xFFFFFFFF
                        rec.target = tg
                        if call:
                            rec.kind = "call"
                            if tg in inv.functions and inv.functions[tg].noreturn:
                                break
                        elif tg in inv.functions and tg != va:
                            rec.kind = "tail_jmp" if uncond else "tail_jcc"
                            if uncond:
                                break
                        elif va <= tg < end:
                            rec.kind = "jmp" if uncond else "jcc"
                            work.append(tg)
                            if uncond:
                                break
                        else:
                            break
                    elif op.type == K.X86_OP_MEM and op.mem.base == 0 and op.mem.index == 0 and                             op.mem.disp in img.imports:
                        rec.kind = "import_call" if call else "import_jmp"
                        if not call or img.imports[op.mem.disp] in lift.NORETURN_IMPORTS:
                            break
                    elif (not call and uncond and op.type == K.X86_OP_MEM and op.mem.base == 0
                          and op.mem.index != 0 and op.mem.scale == 4 and va <= op.mem.disp < end):
                        if a in declared:
                            try:
                                first, low, targets = lift._declared_table(img, rec, op.mem.disp, declared[a], va, end)
                            except ValueError:
                                rec.kind = "indirect_jmp"
                                break
                            for n, tg in enumerate(targets):
                                tables[first + 4 * n] = lift.Table(first + 4 * n, [tg])
                            rec.table_anchor = first, low
                        else:
                            p, targets = op.mem.disp, []
                            while p + 4 <= end and va <= img.dword(p) < end and p not in insns:
                                targets.append(img.dword(p))
                                p += 4
                            tables[op.mem.disp] = lift.Table(op.mem.disp, targets)
                        rec.kind = "table_jmp"
                        work.extend(targets)
                        break
                    else:
                        rec.kind = "indirect_call" if call else "indirect_jmp"
                        if not call:
                            break
                a += ins.size
        return lift.Lifted(va, "", end, dict(sorted(insns.items())), tables, [], [], [], [], 0)

    def is_function(self, va):
        return va in self.inventory.functions

    def noreturn(self, va):
        f = self.inventory.functions.get(va)
        return bool(f and f.noreturn)

    def accepted_prototype(self, va):
        return self._drafts.accepted_prototype(va)

    def edx_read_after_call(self, va):
        return bool(self._semantic.edx_readers(va))

    def eax_read_after_call(self, va):
        return bool(self._semantic.eax_readers(va))

    def address_taken(self, va):
        """True when a dword equal to the entry VA sits outside the function's own region (a vtable slot,
        a pushed callback, an immediate): such a function can have callers the direct-call census misses."""
        needle = va.to_bytes(4, "little")
        end = self.inventory.next_entry_after(va)
        for s in self._image.primary().sections:
            at = s.raw.find(needle)
            while at != -1:
                here = s.va + at
                if not va <= here < end:
                    return True
                at = s.raw.find(needle, at + 1)
        return False

    def eax_read_wider(self, va, width):
        return bool(self._semantic.wide_eax_readers(va, width))

    def import_name(self, slot):
        return self._image.primary().imports.get(slot)

    def import_args(self, name):
        return self._imports.STDCALL_ARGS.get(name)

    def import_terminal(self, name):
        return name in self._imports.TERMINAL

    def read_dword(self, va):
        return self._image.primary().dword(va)


_facts = None
_callee_cache = {}
_in_progress = set()


def facts():
    global _facts
    if _facts is None:
        _facts = Facts()
    return _facts


@contextmanager
def use_facts(replacement):
    """Run with `replacement` as the fact source and a clean callee cache."""
    global _facts, _callee_cache, _in_progress, _ecx_kept, _ecx_residue, _saved_cache
    saved = _facts, _callee_cache, _in_progress, _ecx_kept, _ecx_residue, _saved_cache
    _facts, _callee_cache, _in_progress, _ecx_kept, _ecx_residue, _saved_cache = replacement, {}, set(), {}, {}, {}
    try:
        yield replacement
    finally:
        _facts, _callee_cache, _in_progress, _ecx_kept, _ecx_residue, _saved_cache = saved


# ---------------------------------------------------------------- callees


class Callee:
    leaf_args = None
    unknown = None
    ecx_evidence = True
    leaf_pure = True
    fret = False
    regparm = False
    reads = ()
    bridge_writes = ()      # registers a bridged callee is known to leave changed (ADR 0030)
    kind = "direct"
    name = None
    slot = None

    def __init__(self, va, conv, nstack, noreturn=False, source=""):
        self.va, self.conv, self.nstack, self.noreturn, self.source = va, conv, nstack, noreturn, source

    def describe(self):
        if self.kind == "import":
            return f"import {self.name}"
        if self.kind == "indirect":
            return "indirect target"
        return f"callee {self.va:#010x}"

    @property
    def pops(self):
        return self.conv != "cdecl"


def _slots(ptype):
    t = " ".join(ptype.replace("volatile", " ").replace("const", " ").split())
    if t in ("u64", "s64", "unsigned long long", "long long", "double"):
        return 2
    if t == "long double":
        return 3
    if "struct" in t or "union" in t:
        refuse(f"callee prototype has aggregate parameter '{t}'")
    return 1


def _parse_proto(text):
    """(conv, params-list|None-if-variadic) from an accepted C definition head."""
    m = re.search(r"cm_fn_[0-9a-f]{8}\s*\((.*)\)\s*$", text.strip().rstrip(";").strip())
    if not m:
        refuse(f"unparseable accepted prototype: {text[:80]}")
    conv = "cdecl"
    head = text[:m.start()]
    for name, key in (("CM_THISCALL", "thiscall"), ("CM_STDCALL", "stdcall"), ("CM_FASTCALL", "fastcall")):
        if name in head:
            conv = key
    params = [p.strip() for p in m.group(1).split(",")] if m.group(1).strip() else []
    if params == ["void"]:
        params = []
    variadic = any(p == "..." for p in params)
    params = [p for p in params if p != "..."]
    return conv, params, variadic, head


def _binary_facts(va):
    """(ret_imm, register_inputs, lifted) from the callee's own instructions."""
    l = facts().discover_callee(va)
    insns = sorted(l.insns.values(), key=lambda i: i.va)
    rets = sorted({int(i.op_str, 0) if i.op_str else 0 for i in insns if i.kind == "ret"})
    if len(rets) > 1:
        refuse(f"callee {va:#010x} has several different ret N")
    dec = decode(l)
    order = sorted(dec)
    inner = {}
    refused = set()
    if va in _in_progress:
        refuse(f"recursive callee analysis at {va:#010x}")
    _in_progress.add(va)
    try:
        for a in order:
            if len(_in_progress) > 1:
                break  # one level of transitive ecx evidence only
            if l.insns[a].kind == "call":
                t = l.insns[a].target
                try:
                    inner[a] = callee_info(t, va) if t != va else Callee(t, "cdecl", None)
                except Refuse:
                    refused.add(a)  # unknown inner callee: its ecx use cannot be seen from here
    finally:
        _in_progress.discard(va)
    li, _ = reg_liveness(order, dec, l.insns, inner, "void")
    regs = {x.split(".")[0] for x in li[order[0]]}
    saved = regs & {"ebx", "esi", "edi"}
    if saved:
        observed, _ = reg_liveness(order, dec, l.insns, inner, "void", demand=True, opaque=refused)
        regs -= saved - {x.split(".")[0] for x in observed[order[0]]}
    return (rets[0] if rets else 0), sorted(regs), l


def leaf_args(l):
    """Stack argument slots a callee reads (None when its stack use cannot be followed)."""
    if l.problems or l.tables or l.imports or l.data:
        return None
    if any(i.kind not in ("plain", "jmp", "jcc", "ret", "call") for i in l.insns.values()) or l.va in _leafing:
        return None
    _leafing.add(l.va)
    try:
        insns = decode(l)
        order = sorted(insns)
        inner = {a: callee_info(r.target, l.va) for a, r in l.insns.items() if r.kind == "call"}
        known = {a: c for a, c in inner.items() if c.conv != "cdecl" or c.nstack is not None or c.leaf_args is not None}
        if len(known) != len(inner):
            return None
        _, _, maxarg = stack_depths(l.va, order, insns, l.insns, inner, lambda a: 0 if inner.get(a) is None else (
            None if inner[a].conv in ("chkstk", "cdecl") else inner[a].nstack))
    except Refuse:
        return None
    finally:
        _leafing.discard(l.va)
    return maxarg


def callee_info(va, self_va):
    if va in _callee_cache:
        return _callee_cache[va]
    noret = facts().noreturn(va)
    if va == CHKSTK:
        c = Callee(va, "chkstk", 0, False, "special")
        _callee_cache[va] = c
        return c
    if va == FTOL:
        c = Callee(va, "ftol", 0, False, "special")
        _callee_cache[va] = c
        return c
    acc = facts().accepted_prototype(va)
    if va == self_va:
        acc = None
    ret_imm, regs, l = _binary_facts(va)
    bad = [r for r in regs if r in ("ebx", "esi", "edi")]
    if bad:
        raise CallBoundary(f"callee {va:#010x} reads nonstandard register input {','.join(bad)}", va, ret_imm, regs, l,
                           noret)
    reads = tuple(r for r in ("eax", "edx", "ecx") if r in regs)
    if acc:
        conv, params, variadic, head = _parse_proto(acc)
        rp = re.search(r"regparm\s*\(\s*(\d)\s*\)", head)
        if rp and rp[1] != "3":
            refuse(f"callee {va:#010x}: accepted regparm({rp[1]}) prototype")
        if rp and conv not in ("cdecl", "stdcall"):
            refuse(f"callee {va:#010x}: regparm with {conv}")
        eax_extra = not rp and ("eax" in regs or ("ecx" in regs and conv not in ("thiscall", "fastcall")))
        nreg = 3 if rp else {"thiscall": 1, "fastcall": 2}.get(conv, 0)
        if eax_extra and conv in ("thiscall", "fastcall"):
            conv = "stdcall"
        slots = sum(_slots(" ".join(p.split()[:-1]) if len(p.split()) > 1 else p) for p in params)
        slots = max(0, slots - nreg)
        if variadic:
            c = Callee(va, conv, None, noret, "accepted-variadic")
        else:
            c = Callee(va, conv, slots if conv == "cdecl" else ret_imm // 4, noret, "accepted")
        c.regparm, c.reads = bool(rp) or eax_extra, reads
    elif "eax" in regs:
        c = Callee(va, "stdcall" if ret_imm else "cdecl", ret_imm // 4 if ret_imm else None, noret, "binary-regparm")
        c.regparm, c.reads = True, reads
        if not ret_imm:
            c.leaf_args = leaf_args(l)
    else:
        has_c, has_d = "ecx" in regs, "edx" in regs
        if ret_imm > 0:
            conv = "fastcall" if has_c and has_d else "thiscall" if has_c else "stdcall"
            c = Callee(va, conv, ret_imm // 4, noret, "binary-ret")
        else:
            if has_c and has_d:
                c = Callee(va, "fastcall", 0, noret, "binary-regs")
            elif has_c:
                c = Callee(va, "thiscall", 0, noret, "binary-regs")
            else:
                c = Callee(va, "cdecl", None, noret, "binary-cdecl-unknown")
                c.leaf_args = leaf_args(l)
                c.leaf_pure = not any(i.kind == "call" for i in l.insns.values())
    if acc:
        ret_text = head.split("cm_fn_")[0]
        c.fret = "double" in ret_text or "float" in ret_text
    else:
        c.fret = binary_fret(l)
    _callee_cache[va] = c
    return c


def _bridgeable(c):
    """True when a call to `c` can go through cm_regcall: the target is a function entry the gate lets an indirect
    CALL reach without a stop (the bridge enters it by `call [esp+N]`), and the stack it pops fits the thunk's
    window. Imports keep their documented stdcall counts; self calls, __chkstk and __ftol are not bridged."""
    if c.kind == "direct":
        if c.conv in ("chkstk", "ftol") or c.source == "self" or not facts().is_function(c.va):
            return False
    elif c.kind != "indirect":
        return False
    if c.pops and (c.nstack is None or 4 * c.nstack > REGCALL_WINDOW):
        return False
    return True


def _bridge_clone(e):
    """The per-site callee for a call the bridge takes because the callee reads EBX, ESI or EDI: the stack effect
    is the callee's own `ret N`, and every register its instructions read counts as an input of the call."""
    if e.ret_imm % 4:
        return None
    c = Callee(e.va, "stdcall" if e.ret_imm else "cdecl", e.ret_imm // 4 if e.ret_imm else None, e.noreturn, "bridged")
    depths = binary_x87_returns(e.lifted)
    if depths not in ({0}, {1}):
        # the bridge returns ST0 for one value; any other x87 effect of the callee is not modelled
        shown = "cannot be walked" if depths is None else f"is {sorted(depths)}"
        raise CallBoundary(f"{e} (not bridged: its own x87 depth at its returns {shown}; the bridge models 0 or 1)",
                           e.va, e.ret_imm, e.regs, e.lifted, e.noreturn)
    c.regparm = True
    c.reads = tuple(r for r in ("eax", "ecx", "edx", "ebx", "esi", "edi", "ebp") if r in e.regs)
    acc = facts().accepted_prototype(e.va)
    if acc:
        try:
            head = _parse_proto(acc)[3]
        except Refuse:
            return None
        c.fret = "double" in head.split("cm_fn_")[0] or "float" in head.split("cm_fn_")[0]
    else:
        c.fret = binary_fret(e.lifted)
    return c if _bridgeable(c) else None


def binary_fret(l):
    """True when the callee's own x87 instructions leave one value on the stack at every return."""
    return binary_x87_returns(l) == {1}


def binary_x87_returns(l):
    """The x87 depths the callee's own instructions leave at its returns ({0} when it has none); None when they
    cannot be walked. Values left by its callees are not seen."""
    try:
        insns = decode(l)
        if not any(0xD8 <= i.bytes[0] <= 0xDF for i in insns.values()):
            return {0}
        cache = {}

        def effect(a, d):
            x = cache.get(a)
            if x is None:
                x = cache[a] = x87_decode(insns[a]) or False
            return x.delta if x else 0

        _, rets = fpu_walk(sorted(insns), insns, l.insns, effect)
    except Refuse:
        return None
    return rets


# ---------------------------------------------------------------- decoding
def decode(l):
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    out = {}
    for va, rec in l.insns.items():
        ins = next(md.disasm(rec.raw, va), None)
        if ins is None or ins.size != len(rec.raw):
            refuse(f"cannot decode {va:#010x}")
        out[va] = ins
    return out


def regfull(name):
    if name not in SUBREG:
        refuse(f"unsupported register {name}")
    return SUBREG[name]


def rread(name):
    full, w, sh = regfull(name)
    if w == 32:
        return full
    if w == 16:
        return f"(u32)(u16){full}"
    if sh == 0:
        return f"(u32)(u8){full}"
    return f"(u32)(u8)({full} >> 8)"


def rwrite(name, val):
    full, w, sh = regfull(name)
    if w == 32:
        return f"{full} = {val};"
    if w == 16:
        return f"{full} = ({full} & 0xffff0000u) | (u16)({val});"
    if sh == 0:
        return f"{full} = ({full} & 0xffffff00u) | (u8)({val});"
    return f"{full} = ({full} & 0xffff00ffu) | ((u32)(u8)({val}) << 8);"


def ea_expr(ins, op):
    m = op.mem
    parts = []
    if m.base:
        parts.append(regfull(ins.reg_name(m.base))[0])
    if m.index:
        r = regfull(ins.reg_name(m.index))[0]
        parts.append(f"{r} * {m.scale}u" if m.scale != 1 else r)
    disp = m.disp & 0xFFFFFFFF
    if disp or not parts:
        parts.append(f"0x{disp:x}u")
    return "(u32)(" + " + ".join(parts) + ")"


def seg_of(ins, op):
    s = op.mem.segment
    if s == 0:
        return None
    n = ins.reg_name(s)
    if n == "fs":
        return "fs"
    refuse(f"segment override {n}")


class Op:
    """One operand with a cached address for read-modify-write."""

    def __init__(self, ins, i, width=None):
        self.ins, self.op, self.index = ins, ins.operands[i], i
        o = self.op
        self.kind = {X.X86_OP_REG: "reg", X.X86_OP_IMM: "imm", X.X86_OP_MEM: "mem"}.get(o.type)
        if self.kind is None:
            refuse("operand type")
        self.w = width or o.size * 8
        if self.w not in MASK:
            refuse(f"operand width {self.w}")
        self.name = ins.reg_name(o.reg) if self.kind == "reg" else None
        self.seg = seg_of(ins, o) if self.kind == "mem" else None
        self.addr = None

    def setup(self):
        """Statements computing the address once (memory operands only)."""
        if self.kind == "mem":
            self.addr = f"ad{self.ins.address:x}_{self.index}"
            return [f"u32 {self.addr} = {ea_expr(self.ins, self.op)};"]
        return []

    def read(self):
        if self.kind == "imm":
            return f"0x{self.op.imm & MASK[self.w]:x}u"
        if self.kind == "reg":
            return rread(self.name)
        a = self.addr or ea_expr(self.ins, self.op)
        if self.seg:
            return f"(u32)CM_FS(u{self.w}, {a})"
        return f"(u32)M{self.w}({a})"

    def write(self, val):
        if self.kind == "reg":
            return rwrite(self.name, val)
        if self.kind == "mem":
            a = self.addr or ea_expr(self.ins, self.op)
            if self.seg:
                return f"CM_FS(u{self.w}, {a}) = (u{self.w})({val});"
            return f"M{self.w}({a}) = (u{self.w})({val});"
        refuse("write to immediate")


def sx(expr, w):
    return f"(s32)({STYPE[w]})({expr})"


# ---------------------------------------------------------------- analyses
def flag_effect(ins):
    """(uses, defs) of arithmetic flags."""
    m = ins.mnemonic
    parts = m.split()
    base = parts[-1]
    rep = len(parts) > 1
    if base in ("add", "sub", "cmp", "and", "or", "xor", "test", "neg", "imul", "mul"):
        return set(), set(ALLF)
    if base in ("adc", "sbb"):
        return {"c"}, set(ALLF)
    if base in ("inc", "dec"):
        return set(), {"z", "s", "o"}
    if base in ("shl", "shr", "sar", "sal"):
        cnt = ins.operands[1] if len(ins.operands) > 1 else None
        if cnt is not None and cnt.type == X.X86_OP_IMM:
            return (set(), set(ALLF)) if (cnt.imm & 31) else (set(), set())
        return set(ALLF), set(ALLF)  # count in cl: may leave flags untouched
    if base in ("rol", "ror"):
        cnt = ins.operands[1] if len(ins.operands) > 1 else None
        if cnt is not None and cnt.type == X.X86_OP_IMM:
            return (set(), {"c", "o"}) if (cnt.imm & 31) else (set(), set())
        return {"c", "o"}, {"c", "o"}
    if base[:5] in ("scasb", "scasw", "scasd", "cmpsb", "cmpsw", "cmpsd") and len(base) == 5:
        return (set(ALLF), set(ALLF)) if rep else (set(), set(ALLF))
    if base[0] == "j" and base not in ("jmp",):
        c = base[1:]
        if c in COND:
            return set(COND[c][1]), set()
        refuse(f"unsupported jump condition {base}")
    if base.startswith("set") and base[3:] in COND:
        return set(COND[base[3:]][1]), set()
    if base.startswith("cmov") and base[4:] in COND:
        return set(COND[base[4:]][1]), set()
    if base in ("call",):
        return set(), set(ALLF)
    if base == "sahf":
        return set(), {"c", "z", "s"}
    return set(), set()


def lanes_of(name):
    full, w, sh = SUBREG[name]
    if w == 32:
        return {full + ".l", full + ".h", full + ".u"}
    if w == 16:
        return {full + ".l", full + ".h"}
    return {full + (".l" if sh == 0 else ".h")}


def ret_lanes(ret_kind):
    return {"u32": lanes_of("eax"), "u64": lanes_of("eax") | lanes_of("edx"), "u16": lanes_of("ax"),
            "u8": lanes_of("al"), "void": set()}[ret_kind]


def reg_effect(ins, callee=None, ret_kind="u32"):
    """(read lanes, written lanes) over the general registers (esp excluded); lanes are reg.l/.h/.u."""
    rd, wr = ins.regs_access()
    m = ins.mnemonic
    names = [ins.reg_name(r) for r in rd], [ins.reg_name(r) for r in wr]
    ops = ins.op_str.split(", ")
    reads, writes = set(), set()
    selfclr = m in ("xor", "sub") and len(ops) == 2 and ops[0] == ops[1]
    if m == "or" and len(ins.operands) == 2 and ins.operands[0].type == X.X86_OP_REG and             ins.operands[1].type == X.X86_OP_IMM and ins.operands[0].size == 4 and             (ins.operands[1].imm & 0xFFFFFFFF) == 0xFFFFFFFF:
        selfclr = True
    for n in names[0]:
        if n in SUBREG and not selfclr:
            reads |= lanes_of(n)
    for n in names[1]:
        if n in SUBREG:
            writes |= lanes_of(n)
    if m == "push" and len(ins.operands) == 1 and ins.operands[0].type == X.X86_OP_REG:
        nm = ins.reg_name(ins.operands[0].reg)
        if SUBREG.get(nm, ("",))[0] in ("ebx", "esi", "edi", "ebp"):
            reads -= lanes_of(nm)
    if m == "call" or (m.startswith("j") and callee is not None):
        if m == "call":
            writes |= lanes_of("eax") | lanes_of("edx")
            if callee is None or not keeps_ecx(callee):
                writes |= lanes_of("ecx")
            if callee is not None:
                for r in callee.bridge_writes:
                    writes |= lanes_of(r)
        if callee is not None:
            if callee.regparm:
                for r in callee.reads:
                    reads |= lanes_of(r)
            else:
                if callee.conv in ("thiscall", "fastcall") and getattr(callee, "ecx_evidence", True):
                    reads |= lanes_of("ecx")
                if callee.conv == "fastcall":
                    reads |= lanes_of("edx")
    if m == "fnstsw":
        writes |= lanes_of("ax")
    if m == "sahf":
        reads |= lanes_of("ah")
    if m.startswith("ret"):
        reads |= ret_lanes(ret_kind)
    reads = {x for x in reads if not x.startswith("esp")}
    writes = {x for x in writes if not x.startswith("esp")}
    return reads, writes


_leafing = set()
_ecx_kept = {}


def keeps_ecx(callee, depth=0):
    """True when the original callee provably never writes ECX (directly or through direct callees)."""
    if callee.kind != "direct" or callee.conv == "chkstk":
        return False
    va = callee.va
    if va in _ecx_kept:
        return _ecx_kept[va]
    _ecx_kept[va] = False
    if depth > 3:
        return False
    try:
        l = facts().discover_callee(va)
        insns = decode(l)
    except Refuse:
        return False
    kept = True
    for a, ins in insns.items():
        k = l.insns[a].kind
        if k in ("indirect_call", "import_call", "tail_jmp", "tail_jcc", "indirect_jmp", "import_jmp"):
            kept = False
            break
        if k == "call":
            tgt = l.insns[a].target
            if tgt == va:
                continue
            c = Callee(tgt, "cdecl", None)
            if tgt == CHKSTK or not keeps_ecx(c, depth + 1):
                kept = False
                break
            continue
        if any(x.startswith("ecx") for x in reg_effect(ins)[1]):
            kept = False
            break
    _ecx_kept[va] = kept
    return kept


_ecx_residue = {}


def ecx_residue(callee):
    """What a straight-line callee leaves in ECX: ("const", n) or ("arg", k), else None.

    Only `push`/`pop`/`mov ecx, imm` and calls to cdecl callees are followed; anything else
    (branches, other writes to ecx, unknown stack effects) gives None.
    """
    if callee.kind != "direct" or callee.conv != "cdecl":
        return None
    va = callee.va
    if va in _ecx_residue:
        return _ecx_residue[va]
    _ecx_residue[va] = None
    try:
        l = facts().discover_callee(va)
        insns = decode(l)
    except Refuse:
        return None
    pushed, ecx, out = [], ("entry",), None
    for a in sorted(insns):
        ins, rec = insns[a], l.insns[a]
        m, ops = ins.mnemonic, ins.operands
        if rec.kind == "ret":
            if ins.op_str:
                break
            out = ecx if ecx[0] in ("const", "arg") else None
            break
        if rec.kind == "call":
            try:
                c = callee_info(rec.target, va)
            except Refuse:
                break
            if c.conv != "cdecl":
                break
            if not keeps_ecx(c):
                ecx = ("opaque",)
            continue
        if rec.kind != "plain":
            break
        if m == "push":
            o = ops[0]
            if o.type == X.X86_OP_IMM:
                pushed.append(("const", o.imm & 0xFFFFFFFF))
            elif o.type == X.X86_OP_MEM and o.mem.base and ins.reg_name(o.mem.base) == "esp" and not o.mem.index                     and o.mem.segment == 0 and o.mem.disp % 4 == 0:
                idx = o.mem.disp // 4
                if idx < len(pushed):
                    pushed.append(pushed[-1 - idx])
                elif idx > len(pushed):
                    pushed.append(("arg", idx - len(pushed) - 1))
                else:
                    pushed.append(("opaque",))
            elif o.type == X.X86_OP_REG and ins.reg_name(o.reg) == "ecx":
                pushed.append(ecx)
            else:
                pushed.append(("opaque",))
        elif m == "pop" and ops[0].type == X.X86_OP_REG:
            if not pushed:
                break
            v = pushed.pop()
            if ins.reg_name(ops[0].reg) == "ecx":
                ecx = v
        elif m == "mov" and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "ecx" and                 ops[1].type == X.X86_OP_IMM:
            ecx = ("const", ops[1].imm & 0xFFFFFFFF)
        elif any(x.startswith("esp") for x in reg_effect(ins)[1]) or m in ("add", "sub", "lea", "leave") and                 ops and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "esp":
            break
        elif any(x.startswith("ecx") for x in reg_effect(ins)[1]):
            ecx = ("opaque",)
    _ecx_residue[va] = out
    return out


_SAVED = ("ebx", "esi", "edi", "ebp")
_STRING_STORES = ("stosb", "stosw", "stosd", "movsb", "movsw", "movsd", "insb", "insw", "insd")
_WRITE_MNEMONICS = ("xadd", "cmpxchg", "bts", "btr", "btc", "xchg", "pop", "stosb", "stosw", "stosd", "movsb",
                    "movsw", "movsd", "fbstp", "fnstcw", "fnstsw", "fnstenv", "fnsave")


def _writes_memory(ins):
    """True when the instruction may store to a memory operand: capstone's access flags, plus a mnemonic
    list for forms it reports as unknown (setcc, x87 stores, string stores, exchanges)."""
    import capstone

    mn = ins.mnemonic.split()[-1]
    if mn in _WRITE_MNEMONICS or mn.startswith(("set", "fst", "fist", "fisttp")):
        return any(o.type == X.X86_OP_MEM for o in ins.operands) or mn in _STRING_STORES
    return any(o.type == X.X86_OP_MEM and (o.access & capstone.CS_AC_WRITE) for o in ins.operands)


_MEM_WRITERS = ("mov", "add", "sub", "and", "or", "xor", "adc", "sbb", "inc", "dec", "neg", "not", "shl", "shr",
                "sar", "rol", "ror", "xchg", "movzx", "movsx", "setb", "sete")
_saved_cache = {}


def saved_registers(va, depth=0):
    """("ok", ()) when every return restores EBX/ESI/EDI/EBP, ("violation", regs) when some return path
    provably leaves one changed, ("unproven", reason) when the callee's lift cannot show either."""
    if va in _saved_cache:
        return _saved_cache[va]
    _saved_cache[va] = ("unproven", "recursive")
    out = _saved_registers(va, depth)
    _saved_cache[va] = out
    if out[0] == "unproven" and ("depth limit" in out[1] or "recursive" in out[1]):
        del _saved_cache[va]            # a result that depends on the cut-off or the call order is no proof
    return out


def _saved_registers(va, depth):
    try:
        l = facts().discover_callee(va)
        insns = decode(l)
    except Refuse as e:
        return ("unproven", str(e))
    order = sorted(insns)
    attach_tables(l, insns)
    stackish = {"esp", "ebp"}
    tainted = set()
    grew = True
    while grew:
        grew = False
        for ins in insns.values():
            o2 = ins.operands
            if ins.mnemonic in ("lea", "mov") and len(o2) == 2 and o2[0].type == X.X86_OP_REG:
                dest = ins.reg_name(o2[0].reg)
                if o2[1].type == X.X86_OP_MEM and ins.mnemonic == "lea":
                    src = {ins.reg_name(r) for r in (o2[1].mem.base, o2[1].mem.index) if r}
                elif o2[1].type == X.X86_OP_REG and ins.mnemonic == "mov":
                    src = {ins.reg_name(o2[1].reg)}
                else:
                    continue
                if src & (stackish | tainted) and dest not in tainted and dest not in stackish:
                    tainted.add(dest)
                    grew = True
    start = (0, frozenset(_SAVED), frozenset(), None)
    state, work, bad = {}, [(order[0], start)], set()
    reason = None

    def merge(a, b):
        if a[0] != b[0]:
            return None
        return (a[0], a[1] & b[1], a[2] & b[2], a[3] if a[3] == b[3] else None)

    while work:
        a, s = work.pop()
        while True:
            if a not in insns:
                return ("unproven", f"flow reaches undecoded {a:#010x}")
            old = state.get(a)
            if old is not None:
                m = merge(old, s)
                if m is None:
                    return ("unproven", f"stack depth differs at {a:#010x}")
                if m == old:
                    break
                s = m
            state[a] = s
            ins, rec = insns[a], l.insns[a]
            d, intact, slots, ebpd = s
            mn = ins.mnemonic
            ops = ins.operands
            regs_w = {ins.reg_name(r) for r in ins.regs_access()[1]}
            if _writes_memory(ins):
                short = mn.split()[-1]
                if short in _STRING_STORES and ("edi" in stackish or "edi" in tainted):
                    return ("unproven", f"string store through a stack-derived EDI at {a:#010x}")
                for o in ops:
                    if o.type != X.X86_OP_MEM:
                        continue
                    used = {ins.reg_name(r) for r in (o.mem.base, o.mem.index) if r}
                    if not used & (stackish | tainted):
                        continue
                    exact = (o is ops[0] and mn in _MEM_WRITERS and o.mem.segment == 0 and not o.mem.index and
                             ins.reg_name(o.mem.base) in ("esp", "ebp") if o.mem.base else False)
                    if not exact:
                        return ("unproven", f"{mn} writes memory through the stack or a pointer derived from it "
                                            f"at {a:#010x}")
            if ops and ops[0].type == X.X86_OP_MEM and mn in _MEM_WRITERS and ops[0].mem.base and \
                    ops[0].mem.segment == 0 and ins.reg_name(ops[0].mem.base) in ("esp", "ebp"):
                mem = ops[0].mem
                if mem.index:
                    return ("unproven", f"indexed store through the frame at {a:#010x}")
                if ins.reg_name(mem.base) == "esp":
                    where = -d + mem.disp
                elif ebpd is None:
                    return ("unproven", f"store through ebp without a known frame at {a:#010x}")
                else:
                    where = -ebpd + mem.disp
                size = max(ops[0].size, 1)
                kept = set()
                for slot in slots:
                    at = -(slot[0] + 4)
                    hit = where < at + 4 and where + size > at
                    same = (mn == "mov" and len(ops) == 2 and ops[1].type == X.X86_OP_REG and size == 4 and
                            where == at and ins.reg_name(ops[1].reg) == slot[1] and slot[1] in intact)
                    if not hit or same:
                        kept.add(slot)
                slots = frozenset(kept)
                s = (d, intact, slots, ebpd)
            if rec.kind == "ret":
                bad |= {r for r in _SAVED if r not in intact}
                break
            if rec.kind == "call":
                tgt = rec.target
                if facts().noreturn(tgt):
                    break
                if tgt == CHKSTK:
                    size = None
                    for x in reversed([y for y in order if y < a]):
                        if l.insns[x].kind != "plain":
                            break
                        if any(w.startswith("eax") for w in reg_effect(insns[x])[1]):
                            o2 = insns[x].operands
                            if insns[x].mnemonic == "mov" and o2[1].type == X.X86_OP_IMM:
                                size = o2[1].imm
                            break
                    if size is None:
                        return ("unproven", f"__chkstk size at {a:#010x}")
                    d += size
                elif tgt == FTOL:
                    pass
                else:
                    try:
                        ci = callee_info(tgt, va)
                    except Refuse as e:
                        return ("unproven", f"callee {tgt:#010x}: {e}")
                    if ci.pops:
                        if ci.nstack is None:
                            return ("unproven", f"callee {tgt:#010x}: unknown pop count")
                        d -= 4 * ci.nstack
                    if tgt != va and depth < 4:
                        status, info = saved_registers(tgt, depth + 1)
                        if status == "violation":
                            intact = intact - set(info)
                        elif status == "unproven":
                            reason = reason or f"callee {tgt:#010x}: {info}"
                    elif tgt != va:
                        reason = reason or f"callee {tgt:#010x}: not examined (depth limit)"
                s = (d, intact, slots, ebpd)
            elif rec.kind == "import_call":
                name = facts().import_name(ops[0].mem.disp & 0xFFFFFFFF)
                n = facts().import_args(name) if name else None
                if n is None:
                    return ("unproven", f"import call at {a:#010x}")
                s = (d - 4 * n, intact, slots, ebpd)
            elif rec.kind == "indirect_call":
                return ("unproven", f"indirect call at {a:#010x}: stack effect unknown")
            elif mn == "push":
                slots = frozenset(x for x in slots if x[0] != d)
                if ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) in intact:
                    slots = slots | {(d, ins.reg_name(ops[0].reg))}
                s = (d + 4, intact, slots, ebpd)
            elif mn == "pop" and ops[0].type == X.X86_OP_REG:
                r = ins.reg_name(ops[0].reg)
                nd = d - 4
                if r in _SAVED:
                    ok = (nd, r) in slots
                    intact = intact | {r} if ok else intact - {r}
                    if r == "ebp":
                        ebpd = None
                s = (nd, intact, slots, ebpd)
            elif mn == "leave":
                if ebpd is None:
                    return ("unproven", f"leave without a known frame at {a:#010x}")
                nd = ebpd - 4
                ok = (nd, "ebp") in slots
                intact = intact | {"ebp"} if ok else intact - {"ebp"}
                s = (nd, intact, slots, None)
            elif mn == "mov" and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "ebp" and \
                    ops[1].type == X.X86_OP_REG and ins.reg_name(ops[1].reg) == "esp":
                s = (d, intact - {"ebp"}, slots, d)
            elif mn == "mov" and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "esp" and \
                    ops[1].type == X.X86_OP_REG and ins.reg_name(ops[1].reg) == "ebp":
                if ebpd is None:
                    return ("unproven", f"esp from ebp without a known frame at {a:#010x}")
                s = (ebpd, intact, slots, ebpd)
            elif mn in ("add", "sub") and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "esp":
                if ops[1].type != X.X86_OP_IMM:
                    return ("unproven", f"variable esp adjustment at {a:#010x}")
                s = (d - ops[1].imm if mn == "add" else d + ops[1].imm, intact, slots, ebpd)
            elif mn == "lea" and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "esp":
                mm = ops[1].mem
                if mm.base and ins.reg_name(mm.base) == "ebp" and not mm.index and ebpd is not None:
                    s = (ebpd - mm.disp, intact, slots, ebpd)
                else:
                    return ("unproven", f"unsupported lea esp at {a:#010x}")
            elif "esp" in regs_w:
                return ("unproven", f"unsupported esp write at {a:#010x}")
            else:
                written = {r for r in regs_w if r in _SAVED}
                if written:
                    s = (d, intact - written, slots, ebpd if "ebp" not in written else None)
            if rec.kind == "jmp":
                a = rec.target
                continue
            if rec.kind == "table_jmp":
                for tgt in rec.jt:
                    work.append((tgt, s))
                break
            if rec.kind in ("tail_jmp", "tail_jcc"):
                if depth < 4:
                    tstatus, tinfo = saved_registers(rec.target, depth + 1)
                else:
                    tstatus, tinfo = "unproven", "not examined (depth limit)"
                if tstatus == "violation":
                    bad |= set(tinfo)
                elif tstatus == "unproven":
                    reason = reason or f"tail callee {rec.target:#010x}: {tinfo}"
                bad |= {r for r in _SAVED if r not in s[1]}
                if rec.kind == "tail_jmp":
                    break
            elif rec.kind in ("indirect_jmp", "import_jmp"):
                return ("unproven", f"{rec.kind} at {a:#010x}")
            if rec.kind == "jcc":
                work.append((rec.target, s))
            a = a + ins.size
    if bad:
        return ("violation", tuple(sorted(bad)))
    return ("unproven", reason) if reason else ("ok", ())


def is_call(rec):
    return rec.kind in ("call", "indirect_call", "import_call")


def attach_tables(l, insns):
    """Give every table_jmp record `jt`, the targets its dispatch can reach."""
    allt = sorted({t for tb in l.tables.values() for t in tb.targets})
    for a, rec in l.insns.items():
        if rec.kind == "table_jmp":
            op = insns[a].operands[0]
            direct = l.tables.get(op.mem.disp & 0xFFFFFFFF)
            rec.jt = sorted(set(direct.targets)) if direct is not None and rec.table_anchor is None else allt
            if not rec.jt:
                refuse(f"jump table at {a:#010x} has no targets")
        elif rec.kind == "tail_jmp":
            rec.jt = []


def import_callee(ins):
    op = ins.operands[0]
    slot = op.mem.disp & 0xFFFFFFFF
    name = facts().import_name(slot)
    n = facts().import_args(name) if name else None
    if n is None:
        refuse(f"import {name or hex(slot)} has no documented argument count")
    c = Callee(None, "stdcall", n, facts().import_terminal(name), "import")
    c.kind, c.name, c.slot = "import", name, slot
    return c


def successors(order_va, insns, kinds, va, ins):
    rec = kinds[va]
    nxt = va + ins.size
    if rec.kind == "ret":
        return []
    if rec.kind == "jmp":
        return [rec.target]
    if rec.kind in ("table_jmp", "tail_jmp"):
        return list(getattr(rec, "jt", ()))
    s = []
    if rec.kind == "jcc":
        s.append(rec.target)
    noret = getattr(rec, "noret", None)
    if noret is None and rec.kind == "call":
        noret = callee_noreturn(rec.target)
    if noret:
        return s
    if nxt in insns:
        s.append(nxt)
    return s


def callee_noreturn(t):
    return facts().noreturn(t)


ORACLE_IN = 0x00B00000
ORACLE_OUT = 0x00B00400
ORACLE_LOAD = " ".join([
    "  eax = M32(0xb00000u); ecx = M32(0xb00004u); edx = M32(0xb00008u); ebx = M32(0xb0000cu);",
    "  ebp = M32(0xb00014u); esi = M32(0xb00018u); edi = M32(0xb0001cu);",
    "  cf = M32(0xb00020u); zf = M32(0xb00024u); sf = M32(0xb00028u); of = M32(0xb0002cu);",
    "  { u32 oi; for (oi = 0; oi < 16u; oi++) M32(esp + 4u * oi) = M32(0xb00040u + 4u * oi); }"])
ORACLE_DUMP = (
    "{ u32 oi; M32(0xb00400u) = eax; M32(0xb00404u) = ecx; M32(0xb00408u) = edx; M32(0xb0040cu) = ebx; "
    "M32(0xb00414u) = ebp; M32(0xb00418u) = esi; M32(0xb0041cu) = edi; M32(0xb00420u) = cf; M32(0xb00424u) = zf; "
    "M32(0xb00428u) = sf; M32(0xb0042cu) = of; M32(0xb00430u) = esp - esp_entry; M32(0xb00434u) = FD; "
    "for (oi = 0; oi < 24u; oi++) M32(0xb00440u + 4u * oi) = M32(esp_entry - 32u + 4u * oi); "
    "FPDUMP return; }")

DIV32_HELPERS = [
    "static u32 cm_div32(u32 n, u32 d, u32 *rem)",
    "{",
    "  volatile u32 zero = 0;",
    "  if (d == 0u)",
    "    return n / zero;",
    "  *rem = n % d;",
    "  return n / d;",
    "}",
]
IDIV32_HELPERS = [
    "static u32 cm_idiv32(u32 n, u32 d, u32 *rem)",
    "{",
    "  volatile u32 zero = 0;",
    "  if (d == 0u || (n == 0x80000000u && d == 0xffffffffu))",
    "    return n / zero;",
    "  *rem = (u32)((s32)n % (s32)d);",
    "  return (u32)((s32)n / (s32)d);",
    "}",
]
DIV64_HELPERS = [
    "static u32 cm_div64(u32 hi, u32 lo, u32 d, u32 *rem)",
    "{",
    "  volatile u32 zero = 0;",
    "  u32 q = 0, r = hi, i;",
    "  if (d == 0u || hi >= d)",
    "    return lo / zero;",
    "  for (i = 0; i < 32u; i++) {",
    "    u32 top = r >> 31;",
    "    r = (r << 1) | (lo >> 31);",
    "    lo <<= 1;",
    "    q <<= 1;",
    "    if (top || r >= d) { r -= d; q |= 1u; }",
    "  }",
    "  *rem = r;",
    "  return q;",
    "}",
]
IDIV_HELPERS = [
    "static u32 cm_idiv64(u32 hi, u32 lo, u32 d, u32 *rem)",
    "{",
    "  volatile u32 zero = 0;",
    "  u32 nneg = hi >> 31, dneg = d >> 31, q, r;",
    "  u32 ad = dneg ? 0u - d : d;",
    "  if (nneg) { lo = 0u - lo; hi = ~hi + (lo == 0u ? 1u : 0u); }",
    "  if (ad == 0u || hi >= ad)",
    "    return lo / zero;",
    "  q = cm_div64(hi, lo, ad, &r);",
    "  if (nneg != dneg) {",
    "    if (q > 0x80000000u)",
    "      return lo / zero;",
    "    q = 0u - q;",
    "  } else if (q > 0x7fffffffu)",
    "    return lo / zero;",
    "  *rem = nneg ? 0u - r : r;",
    "  return q;",
    "}",
]
DIV_HELPERS = DIV32_HELPERS + IDIV32_HELPERS + DIV64_HELPERS + IDIV_HELPERS


# ---------------------------------------------------------------- x87
FTOL = 0x00945640
SUPPORTED_COND_X87 = ("z", "e", "ne", "nz", "c", "b", "nae", "nc", "ae", "nb", "be", "na", "a", "nbe", "s", "ns")
_ARITH = ("add", "mul", "com", "comp", "sub", "subr", "div", "divr")
_QUIRK = {0: "add", 1: "mul", 4: "subr", 5: "sub", 6: "divr", 7: "div"}


class X87:
    """A decoded x87 instruction: `name`, optional memory `mem`=(kind, bits), `st` index, stack effect."""

    def __init__(self, name, push=0, pop=0, **kw):
        self.name, self.push, self.pop = name, push, pop
        self.mem = kw.get("mem")
        self.st = kw.get("st")
        self.dest = kw.get("dest")
        self.op = kw.get("op")

    @property
    def delta(self):
        return self.push - self.pop


def x87_decode(ins):
    """None for non-x87 instructions; refuses forms whose semantics depend on the control word."""
    raw = bytes(ins.bytes)
    if ins.mnemonic == "wait":
        return X87("wait")
    b0 = raw[0]
    if not 0xD8 <= b0 <= 0xDF:
        return None
    modrm = raw[1]
    mod, reg, rm = modrm >> 6, (modrm >> 3) & 7, modrm & 7
    if mod != 3:
        if b0 in (0xD8, 0xDC):
            pop = {3: 1}.get(reg, 0)
            return X87("arith", pop=pop, mem=("f", 32 if b0 == 0xD8 else 64), op=_ARITH[reg])
        if b0 in (0xDA, 0xDE):
            pop = {3: 1}.get(reg, 0)
            return X87("arith", pop=pop, mem=("i", 32 if b0 == 0xDA else 16), op=_ARITH[reg])
        if b0 == 0xD9 and reg == 0:
            return X87("fld", push=1, mem=("f", 32))
        if b0 == 0xD9 and reg in (2, 3):
            return X87("fst", pop=reg - 2, mem=("f", 32))
        if b0 == 0xDD and reg == 0:
            return X87("fld", push=1, mem=("f", 64))
        if b0 == 0xDD and reg in (2, 3):
            return X87("fst", pop=reg - 2, mem=("f", 64))
        if b0 == 0xDB and reg == 0:
            return X87("fld", push=1, mem=("i", 32))
        if b0 == 0xDB and reg == 5:
            return X87("fld", push=1, mem=("f", 80))
        if b0 == 0xDB and reg == 7:
            return X87("fst", pop=1, mem=("f", 80))
        if b0 == 0xDF and reg == 0:
            return X87("fld", push=1, mem=("i", 16))
        if b0 == 0xDF and reg == 5:
            return X87("fld", push=1, mem=("i", 64))
        refuse(f"x87 form not modelled: {ins.mnemonic} {ins.op_str}")
    if b0 == 0xD8:
        pop = 1 if reg == 3 else 0
        return X87("arith", pop=pop, st=rm, dest=0, op=_ARITH[reg])
    if b0 == 0xDC and reg in _QUIRK:
        return X87("arith", st=rm, dest=rm, op=_QUIRK[reg])
    if b0 == 0xDE and reg in _QUIRK:
        return X87("arith", pop=1, st=rm, dest=rm, op=_QUIRK[reg])
    if b0 == 0xDE and modrm == 0xD9:
        return X87("arith", pop=2, st=1, dest=None, op="comp")
    if b0 == 0xD9:
        if reg == 0:
            return X87("fld", push=1, st=rm)
        if reg == 1:
            return X87("fxch", st=rm)
        if modrm == 0xD0:
            return X87("wait")
        if modrm in (0xE0, 0xE1):
            return X87("fchs" if modrm == 0xE0 else "fabs")
        if modrm == 0xE4:
            return X87("ftst")
        if modrm == 0xE8:
            return X87("fconst", push=1, op="1.0L")
        if modrm == 0xEE:
            return X87("fconst", push=1, op="0.0L")
    if b0 == 0xDD and reg in (2, 3):
        return X87("fst", pop=reg - 2, st=rm)
    if b0 == 0xDF and modrm == 0xE0:
        return X87("fnstsw")
    refuse(f"x87 form not modelled: {ins.mnemonic} {ins.op_str}")


def x87_inputs_needed(x):
    """Stack entries (counted from st0) an instruction reads."""
    if x.name in ("arith",):
        if x.st is not None:
            return max(x.st + 1, 1)
        return 1
    if x.name in ("fst",):
        return max((x.st or 0) + 1, 1)
    if x.name in ("fld",):
        return (x.st + 1) if x.st is not None else 0
    if x.name == "fxch":
        return x.st + 1
    if x.name in ("fchs", "fabs", "ftst"):
        return 1
    return 0


def fpu_walk(order, insns, recs, effect):
    """Static x87 depth before each instruction; `effect(a)` gives the instruction's net change.

    Returns (depth_before, ret_depths). Joins must agree, the stack never underflows or exceeds eight.
    """
    depth, rets, work = {}, set(), [(order[0], 0)]
    while work:
        a, d = work.pop()
        while a not in depth:
            depth[a] = d
            nd = d + effect(a, d)
            if nd < 0 or nd > 8:
                refuse(f"x87 stack depth {nd} at {a:#010x}")
            r = recs[a]
            if r.kind == "ret":
                rets.add(nd)
                break
            nxt = successors(order, insns, recs, a, insns[a])
            for t in nxt[1:]:
                work.append((t, nd))
            if not nxt:
                break
            a, d = nxt[0], nd
        else:
            if depth[a] != d:
                refuse(f"x87 stack depth inconsistent at {a:#010x}: {depth[a]} vs {d}")
    return depth, rets


def fpu_effect_of(insns, recs, callee_at):
    cache = {}

    def effect(a, d):
        ins = insns[a]
        x = cache.get(a)
        if x is None:
            x = cache[a] = x87_decode(ins) or False
        if x:
            need = x87_inputs_needed(x)
            if need > d:
                refuse(f"x87 instruction at {a:#010x} reads st({need - 1}) of a {d}-deep stack")
            return x.delta
        c = callee_at.get(a)
        if c is not None and recs[a].kind in ("call", "indirect_call", "import_call"):
            if c.conv == "ftol":
                if d < 1:
                    refuse(f"__ftol at {a:#010x} with an empty x87 stack")
                return -1
            return 1 if getattr(c, "fret", False) else 0
        return 0

    return effect, cache


def x87_emit(x, ins, fd, ea):
    """C statements for one decoded instruction at static depth `fd`; returns (statements, new depth)."""

    def F(k):
        return f"fp{fd - 1 - k}"

    def load(mem):
        kind, bits = mem
        if kind == "f":
            t = {32: "vf32", 64: "vf64", 80: "vf80"}[bits]
            return f"(long double)*({t} *)(u32)({ea})"
        t = {16: "(s16)M16", 32: "(s32)M32", 64: "(long long)*(vs64 *)(u32)"}[bits]
        if bits == 64:
            return f"(long double){t}({ea})"
        return f"(long double){t}({ea})"

    st = []
    nd = fd + x.delta
    if x.name == "wait":
        return st, nd
    if x.name == "fld":
        src = load(x.mem) if x.mem else F(x.st)
        st.append(f"fp{fd} = {src};")
    elif x.name == "fconst":
        st.append(f"fp{fd} = {x.op};")
    elif x.name == "fst":
        if x.mem:
            t = {32: "vf32", 64: "vf64", 80: "vf80"}[x.mem[1]]
            ct = {32: "float", 64: "double", 80: "long double"}[x.mem[1]]
            st.append(f"*({t} *)(u32)({ea}) = ({ct}){F(0)};")
        elif x.st != 0:
            st.append(f"{F(x.st)} = {F(0)};")
    elif x.name == "fxch":
        if x.st:
            st.append(f"{{ long double xt = {F(0)}; {F(0)} = {F(x.st)}; {F(x.st)} = xt; }}")
    elif x.name == "fchs":
        st.append(f"{F(0)} = -{F(0)};")
    elif x.name == "fabs":
        st.append(f"{F(0)} = __builtin_fabsl({F(0)});")
    elif x.name == "ftst":
        st.append(_compare(F(0), "0.0L", nd))
    elif x.name == "fnstsw":
        top = ((-fd) & 7) << 11
        st.append(f"eax = (eax & 0xffff0000u) | ((fsw | 0x{top:x}u) & 0xffffu);")
    elif x.name == "arith":
        if x.mem:
            a, b = F(0), load(x.mem)
        elif x.dest == 0:
            a, b = F(0), F(x.st)
        elif x.dest is None:
            a, b = F(0), F(1)
        else:
            a, b = F(x.dest), F(0)
        if x.op in ("com", "comp"):
            st.append(_compare(a, b, nd))
        else:
            expr = {"add": f"{a} + {b}", "mul": f"{a} * {b}", "sub": f"{a} - {b}", "subr": f"{b} - {a}",
                    "div": f"{a} / {b}", "divr": f"{b} / {a}"}[x.op]
            st.append(f"{a} = {expr};")
    else:
        refuse(f"x87 {x.name} not modelled")
    return st, nd


def _compare(a, b, nd):
    top = ((-nd) & 7) << 11
    return (f"{{ long double xa = {a}, xb = {b}; "
            f"fsw = (xa > xb) ? 0x0u : (xa < xb) ? 0x100u : (xa == xb) ? 0x4000u : 0x4500u; "
            f"fsw |= 0x{top:x}u; }}")


# ---------------------------------------------------------------- the register-exact call bridge (ADR 0030)
FLAG_BIT = {"c": 0, "z": 6, "s": 7, "o": 11}
_BRIDGE_REGS = ("eax", "ecx", "edx", "ebx", "esi", "edi", "ebp")


def bridge_call(ins, c, fd, live):
    """C statements for one call taken through cm_regcall: every register in, every register and the flags the
    consumers read out, the callee's measured pop applied to ESP. `fd` is the static x87 depth before the call
    (a float-returning callee leaves its value in ST0, which cm_regcall_st0 hands back). When the generator knows
    the callee's stack effect the measured pop must equal it: a different pop is a wrong model, and it traps
    instead of leaving ESP somewhere the rest of the listing does not expect."""
    direct = c.kind == "direct"
    out = ["{", "struct cm_regs rg;"]
    if not direct:
        out.append(f"u32 tg = {Op(ins, 0, 32).read()};")
    out.append(" ".join(f"rg.{r} = {r};" for r in _BRIDGE_REGS) + " rg.eflags = 0u; rg.pop = 0u;")
    target = f"(u32)cm_fn_{c.va:08x}" if direct else "tg"
    if c.fret:
        out.append(f"long double cr = cm_regcall_st0({target}, &rg, esp);")
    else:
        out.append(f"cm_regcall({target}, &rg, esp);")
    out.append(" ".join(f"{r} = rg.{r};" for r in _BRIDGE_REGS))
    if c.fret:
        out.append(f"fp{fd} = cr;")
    for f in sorted(live):
        out.append(f"{FLAGVAR[f]} = (rg.eflags >> {FLAG_BIT[f]}) & 1u;")
    out.append(f"if (rg.pop != {4 * c.nstack if c.pops else 0}u) __builtin_trap();")
    out.append("esp += rg.pop;")
    out.append("}")
    return out


def bridged_layout_problems(code, va, thunk_va, require_call=True, callee_pops=None, callee_args=None):
    """Problems with the machine-stack layout of a BUILT bridged function (ADR 0030 item 3); [] when sound.

    cm_regcall runs the callee on the virtual stack, whose block the function takes with alloca, and takes its three
    arguments in EAX, EDX and ECX, so nothing is pushed for it. The function is safe only if the block is the lowest
    live object of its machine frame. The check walks the control-flow graph from the single dynamic allocation
    (`sub esp, reg`) carrying, per path, the bytes ESP lies below the block, the bytes stored there (W) and the
    bytes that were stored there before some bridge call (T). It reports:
    - not exactly one dynamic allocation, or ESP written after it other than by constant `sub`/`add`, push, pop,
      a call's own pop, or an epilogue restore;
    - an ESP-relative access at or above the block, or through an index;
    - a read, pop or plain call's first argument slot that touches a byte of T (a value stored below the block that
      lived across a bridge call);
    - different depths below the block where paths join, a pop or `add esp` above the block;
    - an ESP restore (`leave`, `mov/lea esp` from EBP or from a register that captured the entry ESP) that is not in
      the epilogue, meaning pops and plain moves then `ret` in a straight line;
    - a `ret` or tail jump reached without that restore, and jumps the walk cannot follow.
    A store into padding or into a finished call's area that is never read or popped afterwards is dead and allowed.
    `thunk_va` is the bridge's address or a collection of them. `callee_pops` maps a plain callee's address to the
    bytes it pops itself (stdcall `ret N`), so ESP stays exact after such a call; `callee_args` maps it to the bytes
    of stack arguments it reads (every argument slot counts as a read; a callee not listed reads every stored byte
    below the block). An `lea` or `mov reg, esp` that yields an address below the block fails closed.

    Limits: asserted on the compiler output of one function, so it holds per toolchain identity; indirect jumps
    (jump tables) are reported, not followed; an indirect callee's pop is inferred from the cleanup after it.

    This function only reports. `check_bridged_build` runs it on built sources, and it is enforced only where that
    function is called: the tests, the oracle suite's build step and the scratch gate script. The acceptance tooling
    and the planner do not call it yet (ADR 0030, Release route)."""
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    insns = list(md.disasm(code, va))
    at = {i.address: k for k, i in enumerate(insns)}
    thunks = {thunk_va} if isinstance(thunk_va, int) else set(thunk_va)
    callee_pops = callee_pops or {}
    callee_args = callee_args or {}
    problems = {}

    def problem(text):
        problems.setdefault(text, None)

    def reg_at(ins, i):
        o = ins.operands
        return ins.reg_name(o[i].reg) if len(o) > i and o[i].type == X.X86_OP_REG else None

    def imm_of(ins):
        return ins.operands[1].imm if len(ins.operands) > 1 and ins.operands[1].type == X.X86_OP_IMM else None

    def target_of(ins):
        return ins.operands[0].imm if ins.operands and ins.operands[0].type == X.X86_OP_IMM else None

    def writes_esp(ins):
        m = ins.mnemonic
        if m in ("push", "call", "ret", "pushfd", "pushal"):
            return False
        if m in ("pop", "leave", "popfd", "popal"):
            return m != "pop" or reg_at(ins, 0) == "esp"
        return reg_at(ins, 0) == "esp" and m not in ("cmp", "test")

    allocas = [k for k, i in enumerate(insns) if i.mnemonic == "sub" and reg_at(i, 0) == "esp" and reg_at(i, 1)]
    if len(allocas) != 1:
        problem(f"{len(allocas)} dynamic stack allocation(s), expected exactly one")
    calls = [k for k, i in enumerate(insns) if i.mnemonic == "call" and target_of(i) in thunks]
    if not calls and require_call:
        problem("no call to the bridge")
    if len(allocas) != 1:
        return list(problems)
    start = allocas[0]
    entry_regs = {"ebp"}
    for i in insns[:start]:
        if i.mnemonic in ("lea", "mov") and reg_at(i, 0) and reg_at(i, 0) != "esp":
            o = i.operands[1]
            if (i.mnemonic == "lea" and o.type == X.X86_OP_MEM and o.mem.base and i.reg_name(o.mem.base) == "esp") or \
                    (i.mnemonic == "mov" and o.type == X.X86_OP_REG and i.reg_name(o.reg) == "esp"):
                entry_regs.add(reg_at(i, 0))

    def restore_source_ok(ins):
        if ins.mnemonic == "leave":
            return True
        o = ins.operands[1]
        if o.type == X.X86_OP_REG:
            return ins.reg_name(o.reg) in entry_regs and ins.mnemonic == "mov"
        return o.type == X.X86_OP_MEM and ins.mnemonic == "lea" and not o.mem.index and o.mem.base and \
            ins.reg_name(o.mem.base) in entry_regs

    def is_restore(ins):
        return ins.mnemonic == "leave" or (ins.mnemonic in ("mov", "lea") and reg_at(ins, 0) == "esp"
                                           and restore_source_ok(ins))

    def esp_mem(ins):
        return [(n, o) for n, o in enumerate(ins.operands) if o.type == X.X86_OP_MEM and o.mem.base
                and ins.reg_name(o.mem.base) == "esp"]

    def epilogue_from(k):
        """True when the instructions after the restore at `k` are pops, plain moves and further restores, then `ret`."""
        for j in range(k + 1, min(k + 24, len(insns))):
            i = insns[j]
            if i.mnemonic == "ret":
                return True
            if is_restore(i):
                continue
            if i.mnemonic == "pop" and reg_at(i, 0) != "esp":
                continue
            if writes_esp(i) or i.mnemonic in ("push", "call", "jmp", "ud2") or i.mnemonic.startswith("j") or esp_mem(i) \
                    or any(o.type == X.X86_OP_REG and i.reg_name(o.reg) == "esp" for o in i.operands):
                return False
        return False

    def span(d, lo_disp, size):
        lo = -d + lo_disp
        return lo, lo + size

    def prune(st, d):
        return frozenset(b for b in st if b >= -d)

    states = {}
    work = []

    def flow(k, state, frm):
        if k is None or not 0 <= k < len(insns):
            problem(f"control flow leaves the function after {frm:#x}")
            return
        old = states.get(k)
        if old is None:
            states[k] = state
            work.append(k)
            return
        if old[0] != state[0]:
            problem(f"depth below the block differs where paths join at {insns[k].address:#x}: {old[0]} vs {state[0]}")
            return
        merged = (old[0], old[1] | state[1], old[2] | state[2], min(old[3], state[3]))
        if merged != old:
            states[k] = merged
            work.append(k)

    flow(start + 1, (0, frozenset(), frozenset(), 0), insns[start].address)
    steps = 0
    while work:
        steps += 1
        if steps > 400000:
            problem("layout walk did not converge")
            break
        k = work.pop()
        i = insns[k]
        d, W, T, base = states[k]
        m, nxt = i.mnemonic, k + 1
        here = f"at {i.address:#x}: {m} {i.op_str}"
        if m == "lea" and esp_mem(i) or (m == "mov" and len(i.operands) == 2 and reg_at(i, 0) not in (None, "esp")
                                         and i.operands[1].type == X.X86_OP_REG and i.reg_name(i.operands[1].reg) == "esp"):
            # an address of ESP-relative storage: below the block it could be read or written unseen, so it fails closed
            where = -d + (i.operands[1].mem.disp if m == "lea" else 0)
            if m == "lea" and i.operands[1].mem.index or where < 0:
                problem(f"address of a location below the block is taken {here}")
        if m != "lea":
            for n, o in esp_mem(i):
                if o.mem.index:
                    problem(f"ESP-relative access through an index {here}")
                    continue
                lo, hi = span(d, o.mem.disp, o.size)
                if hi > 0:
                    problem(f"ESP-relative access at or above the block {here}")
                    continue
                bytes_ = frozenset(range(lo, hi))
                acc = o.access or 3
                if acc & 1 and bytes_ & T:
                    problem(f"a value stored below the block is read {here}, after it lived across a bridge call")
                if acc & 2:
                    W, T = W | bytes_, T - bytes_
        if m == "ret":
            problem(f"epilogue {here} does not restore ESP from EBP")
            continue
        if m in ("ud2", "hlt", "int3"):
            continue
        if is_restore(i) and writes_esp(i):
            if not epilogue_from(k):
                problem(f"ESP restore outside an epilogue {here}")
            continue
        if writes_esp(i):
            n = imm_of(i)
            if m == "sub" and n is not None:
                d += n
            elif m == "add" and n is not None:
                d -= n
                if d < 0:
                    problem(f"ESP moved above the block {here}")
                    continue
                W, T = prune(W, d), prune(T, d)
                base = d
            else:
                problem(f"writes ESP after the allocation {here}")
                continue
        elif m == "push":
            if i.operands and i.operands[0].type == X.X86_OP_MEM and not esp_mem(i):
                pass
            bytes_ = frozenset(range(-d - 4, -d))
            W, T = W | bytes_, T - bytes_
            d += 4
        elif m == "pop":
            if frozenset(range(-d, -d + 4)) & T:
                problem(f"a value stored below the block is popped {here}, after it lived across a bridge call")
            d -= 4
            if d < 0:
                problem(f"ESP moved above the block {here}")
                continue
            W, T = prune(W, d), prune(T, d)
            base = min(base, d)
        elif m == "call":
            target = target_of(i)
            if target in thunks:
                T = T | frozenset(b for b in W if -d <= b < 0)
            else:
                # every argument slot is a read: the declared stack-argument bytes, or every stored byte when unknown
                slots = (frozenset(range(-d, -d + callee_args[target])) if target in callee_args
                         else frozenset(range(-d, 0)))
                if slots & T:
                    problem(f"a value stored below the block is passed to a call {here}, after it lived across a "
                            f"bridge call")
                popped = callee_pops.get(target, 0)
                if target is None:
                    # an indirect callee's convention is unknown: take the bytes it pops from the cleanup that follows
                    # (the compiler frees what the callee left), or all argument bytes when there is none
                    pushed, cleanup = d - base, None
                    for j in range(k + 1, min(k + 7, len(insns))):
                        n2 = insns[j]
                        if n2.mnemonic == "add" and reg_at(n2, 0) == "esp" and imm_of(n2) is not None:
                            cleanup = (cleanup or 0) + imm_of(n2)
                            break
                        if n2.mnemonic == "pop" and reg_at(n2, 0) != "esp":          # gcc frees 4 or 8 bytes with pops
                            cleanup = (cleanup or 0) + 4
                            continue
                        if n2.mnemonic in ("call", "push", "ret") or n2.mnemonic.startswith("j") or writes_esp(n2):
                            break
                    popped = pushed if cleanup is None else pushed - cleanup
                    popped = popped if 0 <= popped <= pushed else 0
                if popped:
                    d -= popped
                    if d < 0:
                        problem(f"ESP moved above the block {here}")
                        continue
                    W, T = prune(W, d), prune(T, d)
                base = d
        elif m in ("pushfd", "popfd", "pushal", "popal"):
            problem(f"writes ESP after the allocation {here}")
            continue
        state = (d, W, T, base)
        if m == "jmp":
            t = target_of(i)
            if t is None:
                problem(f"indirect jump the layout walk cannot follow {here}")
            elif t in at:
                flow(at[t], state, i.address)
            else:
                problem(f"jump out of the function without an ESP restore {here}")
        elif m.startswith("j") or m in ("loop", "loope", "loopne", "jecxz", "jcxz"):
            t = target_of(i)
            if t is None or t not in at:
                problem(f"conditional jump the layout walk cannot follow {here}")
            else:
                flow(at[t], state, i.address)
            flow(nxt, state, i.address)
        else:
            flow(nxt, state, i.address)
    return list(problems)


def check_bridged_build(source, entry_symbol, workdir, opts=("-O0", "-O2")):
    """Build `source` (a generated .c path) at each optimisation level and return its layout problems.

    Returns {} for a source that does not use the register-exact call bridge, else {opt: [problems]} for every
    level with problems. Used by the oracle suite's build step, the tests and the scratch gate script; nothing in
    the acceptance tooling calls it yet, so a bridged source that violates the layout is stopped only there."""
    from . import build
    source = Path(source)
    if "cm_regcall" not in source.read_text(encoding="utf-8"):
        return {}
    found = {}
    with staged_build_env():
        for opt in opts:
            problems = built_layout_problems(
                build.build(source, entry_symbol, Path(workdir), opt), require_call=False,
                source_text=source.read_text(encoding="utf-8"))
            if problems:
                found[opt] = problems
    return found


def _declared_shapes(source_text):
    """(va, convention, stack-argument bytes, bytes the callee pops, variadic) for every `cm_fn_<va>` declaration or
    definition in a generated source. stdcall pops every stack argument, thiscall all but the first, fastcall all but
    the first two, cdecl none; `__attribute__((regparm(3)))` passes the first three in registers."""
    for m in re.finditer(r"^(?:extern\s+)?[\w\s]+?" + chr(92) + r"bCM_(STDCALL|THISCALL|FASTCALL|CDECL)\s+"
                         r"(__attribute__\(\(regparm\(3\)\)\)\s+)?cm_fn_([0-9a-f]{8})\(([^)]*)\)\s*[;{]",
                         source_text, re.MULTILINE):
        params = [p.strip() for p in m[4].split(",") if p.strip() and p.strip() != "void"]
        variadic = "..." in params
        params = [p for p in params if p != "..."]
        sizes = [8 if ("long long" in p or "double" in p) else 4 for p in params]
        total = sum(sizes)
        in_regs = sum(sizes[:3]) if m[2] else 0          # regparm(3) passes the first three in EAX, EDX, ECX
        stack = {"STDCALL": total - in_regs, "THISCALL": max(total - sizes[0], 0) if sizes else 0,
                 "FASTCALL": max(total - sum(sizes[:2]), 0), "CDECL": total}[m[1]]
        yield int(m[3], 16), m[1], stack, (0 if m[1] == "CDECL" else stack), variadic


def declared_callee_pops(source_text):
    """{callee address: bytes it pops itself} from the declarations of a generated source (see _declared_shapes).
    The layout check needs it to keep ESP exact after a plain call."""
    return {va: pops for va, _, _, pops, _ in _declared_shapes(source_text)}


def declared_callee_stack_args(source_text):
    """{callee address: bytes of stack arguments it reads}; a variadic callee is left out (its count is unknown)."""
    return {va: stack for va, _, stack, _, variadic in _declared_shapes(source_text) if not variadic}


def _by_address(symbols, declared):
    out = {}
    for n, a in symbols.items():
        m = re.fullmatch(r"[_@]?cm_fn_([0-9a-f]{8})(?:@\d+)?", n)
        if m and int(m[1], 16) in declared:
            out[a] = declared[int(m[1], 16)]
    return out


def pops_by_address(symbols, source_text):
    """{address in the build: bytes the callee pops}: a stdcall symbol's `@N` decoration, and the declared convention
    of every `cm_fn_<va>` the source mentions, placed at the address the build gave that symbol (so the function's
    own entry, which a self call reaches, is covered by its definition)."""
    pops = {a: int(m[1]) for n, a in symbols.items() if (m := re.fullmatch(r"_?cm_fn_[0-9a-f]{8}@(\d+)", n))}
    pops.update(_by_address(symbols, declared_callee_pops(source_text)))
    return pops


def args_by_address(symbols, source_text):
    """{address in the build: bytes of stack arguments the callee reads}, from the declarations."""
    return _by_address(symbols, declared_callee_stack_args(source_text))


def built_layout_problems(built, require_call=True, source_text=None):
    """bridged_layout_problems for the entry function of a `build.Built`: its code runs to the next symbol, the
    bridge is every `cm_regcall` symbol, and a plain stdcall callee's `@N` decoration gives the bytes it pops."""
    entry = built.entry
    text = built.image.text
    code = text.raw[entry - text.va:]       # to the end of .text: the compiler places cold paths (traps) after later code
    thunks = {a for n, a in built.symbols.items() if n.lstrip("_") in ("cm_regcall", "cm_regcall_st0")}
    if not thunks:
        return ["bridge symbol missing from the build"]
    pops = pops_by_address(built.symbols, source_text or "")
    args = args_by_address(built.symbols, source_text or "")
    return bridged_layout_problems(code, entry, thunks, require_call=require_call, callee_pops=pops, callee_args=args)


# ---------------------------------------------------------------- main generator
class SelfCall(Exception):
    """The entry convention found for a self-recursive function differs from the one its calls assumed."""

    def __init__(self, conv):
        super().__init__(conv)
        self.conv = conv


def generate(va, ret_override=None, oracle=None, trace=None):
    guess = None
    for _ in range(3):
        try:
            return _generate(va, ret_override, guess, oracle, trace)
        except SelfCall as e:
            if e.conv == guess:
                break
            guess = e.conv
    refuse("self recursion: entry convention not stable")


def _generate(va, ret_override, selfconv, oracle=None, trace=None):
    l = facts().discover(va)
    if l.problems:
        refuse("lift problem: " + l.problems[0])
    insns = decode(l)
    recs = l.insns
    order = sorted(insns)
    attach_tables(l, insns)
    for a in order:
        r = recs[a]
        m = insns[a].mnemonic
        if r.kind in ("indirect_jmp", "import_jmp"):
            refuse(f"unsupported control transfer kind {r.kind} ({m} {insns[a].op_str}): target unknown")
        if m.split()[-1].startswith("f") and m.split()[-1] not in ("fs", "fwait") and                 not 0xD8 <= insns[a].bytes[0] <= 0xDF:
            refuse(f"x87 instruction {m}")
        if m in ("lahf", "pushfd", "popfd", "pushal", "popal", "cld", "std", "bt",
                 "bts", "btr", "btc", "bsf", "bsr", "cwde", "cbw", "cwd", "bswap", "xadd", "cmpxchg", "lock",
                 "in", "out", "int", "int3", "ud2", "hlt", "enter", "loop", "jecxz", "jcxz", "xlatb", "lods", "shld", "shrd"):
            refuse(f"unsupported instruction {m}")
    # callees (conventions)
    callee_at = {}
    bridged = set()      # call sites taken through cm_regcall (ADR 0030): only where a plain call is refused
    for a in order:
        k = recs[a].kind
        if k in ("call", "tail_jmp", "tail_jcc"):
            t = recs[a].target
            if t == va:
                if k != "call":
                    refuse("self tail call")
                rets0 = {int(insns[x].op_str, 0) if insns[x].op_str else 0 for x in order if recs[x].kind == "ret"}
                if len(rets0) != 1:
                    refuse("self recursion without one ret N")
                imm0 = rets0.pop()
                conv0 = selfconv or ("stdcall" if imm0 else "cdecl")
                if (conv0 == "cdecl") != (imm0 == 0):
                    refuse("self recursion: ret N disagrees with the guessed convention")
                callee_at[a] = Callee(va, conv0, imm0 // 4 if imm0 else None, False, "self")
                continue
            try:
                callee_at[a] = callee_info(t, va)
            except CallBoundary as e:
                bridged_clone = _bridge_clone(e) if k == "call" and _bridge_on else None
                if bridged_clone is None:
                    raise
                callee_at[a] = bridged_clone
                bridged.add(a)
        elif k == "import_call":
            callee_at[a] = import_callee(insns[a])
        elif k == "indirect_call":
            callee_at[a] = Callee(None, "cdecl", None, False, "indirect")
            callee_at[a].kind = "indirect"
        if a in callee_at:
            recs[a].noret = callee_at[a].noreturn

    unproven_saved = []
    changed_saved = {}
    for a, c in callee_at.items():
        if c.kind != "direct" or c.conv in ("chkstk", "ftol") or c.source == "self":
            continue
        status, info = saved_registers(c.va)
        if status == "violation":
            if not (_bridge_on and recs[a].kind == "call" and _bridgeable(c)):
                refuse(f"callee {c.va:#010x} changes {','.join(info)} without restoring it")
            changed_saved[c.va] = ",".join(info)
        if status == "unproven":
            unproven_saved.append((c.va, info))
    for a, c in callee_at.items():
        if c.kind == "direct" and c.va in changed_saved and recs[a].kind == "call":
            if a not in bridged:
                callee_at[a] = c = copy.copy(c)
            bridged.add(a)
            c.bridge_writes = tuple(changed_saved[c.va].split(","))
            c.unknown = (f"cm_fn_{c.va:08x} changes {changed_saved[c.va]} without restoring it; the bridge hands the "
                         "changed value to this function, whose own restoration at its return is not shown")

    # cdecl argument counts: calls that share one stack cleanup are solved together
    seg_start = set()
    for a in order:
        r = recs[a]
        if r.kind in ("jmp", "jcc"):
            seg_start.add(r.target)
    cdecl_count = {}
    jump_targets = {r.target for r in recs.values() if r.kind in ("jmp", "jcc")}
    for r in recs.values():
        jump_targets.update(getattr(r, "jt", ()))

    def ecx_loaded_before(a):
        if a in jump_targets:
            return False
        for p in reversed(order[:order.index(a)]):
            if recs[p].kind != "plain":
                return False
            if any(x.startswith("ecx") for x in reg_effect(insns[p])[1]):
                return True
            if p in jump_targets:
                return False
        return False

    def known_count(a):
        c = callee_at[a]
        if c.conv != "cdecl" or c.source == "special":
            return None
        if c.source == "accepted":
            return None  # accepted cdecl prototypes may carry pseudo parameters; solve from the stack
        if c.nstack is not None:
            return c.nstack
        return c.leaf_args

    def cleanup_at(p):
        """(dwords, next address) when insns[p] starts a cleanup after a call, else None."""
        i = insns.get(p)
        if i is None:
            return None
        if i.mnemonic == "add" and len(i.operands) == 2 and i.operands[0].type == X.X86_OP_REG and                 i.reg_name(i.operands[0].reg) == "esp" and i.operands[1].type == X.X86_OP_IMM:
            n = i.operands[1].imm
            if n < 0 or n % 4:
                refuse("odd stack cleanup")
            return n // 4, p + i.size
        k = 0
        while p in insns and insns[p].mnemonic == "pop" and insns[p].operands[0].type == X.X86_OP_REG                 and insns[p].reg_name(insns[p].operands[0].reg) == "ecx":
            k += 1
            p += insns[p].size
        return (k, p) if k else None

    # depths first (cdecl calls do not change the depth), then argument counts per shared cleanup
    def nstack_pre(a):
        c = callee_at[a]
        return None if c.conv in ("chkstk", "cdecl") else c.nstack

    def find_cleanup(a):
        p = a + insns[a].size
        for _ in range(4000):
            if p not in insns:
                return None
            cl = cleanup_at(p)
            if cl is not None:
                return p, cl[0]
            r = recs[p]
            i = insns[p]
            if r.kind == "ret":
                return None
            if is_call(r) and callee_at[p].conv == "chkstk":
                return None
            if i.mnemonic == "pop" or (i.operands and i.operands[0].type == X.X86_OP_REG and
                                        i.reg_name(i.operands[0].reg) == "esp"):
                return None
            p = r.target if r.kind == "jmp" else p + i.size
        return None

    def take_bridge(a):
        """Take the call at `a` through cm_regcall instead of refusing it; False when it cannot."""
        if not _bridge_on or recs[a].kind not in ("call", "indirect_call") or not _bridgeable(callee_at[a]):
            return False
        bridged.add(a)
        return True

    cdecl_done = {}
    bare = []
    for a in order:
        if recs[a].kind != "indirect_call":
            continue
        cl = cleanup_at(a + insns[a].size)
        if cl is not None and cl[0] > 0:
            cdecl_done[a] = cl[0]
        else:
            bare.append(a)
    if bare:
        import itertools

        def frame_restores():
            for i in insns.values():
                ops = i.operands
                if i.mnemonic == "leave":
                    return True
                if i.mnemonic == "mov" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and \
                        i.reg_name(ops[0].reg) == "esp" and ops[1].type == X.X86_OP_REG:
                    return True
                if i.mnemonic == "lea" and ops[0].type == X.X86_OP_REG and i.reg_name(ops[0].reg) == "esp":
                    return True
            return False

        if frame_restores():
            refuse("indirect call without a stack cleanup in a function that restores ESP from a frame register: "
                   "the stack balance does not constrain its argument count")

        def ecx_loaded_in_block(a):
            """True when ECX is written earlier in the call's block (whether or not it is also pushed).

            That is the only evidence that the call has a receiver. Without it the call is still emitted
            as a thiscall-typed call passing the current ECX, and the source says so with a cmre-unknown line."""
            if a in jump_targets:
                return False
            for p in reversed(order[:order.index(a)]):
                if recs[p].kind != "plain":
                    break
                if any(x.startswith("ecx") for x in reg_effect(insns[p])[1]):
                    return True
                if p in jump_targets:
                    break
            return False

        if len(bare) > 3:
            refuse(f"{len(bare)} indirect calls without an immediate stack cleanup: the exhaustive arity search "
                   "covers at most three")
        loaded = {a: ecx_loaded_in_block(a) for a in bare}

        def candidate(a, k):
            # Every popping indirect call is typed thiscall and passes the current ECX: a stdcall callee ignores
            # the register and a thiscall callee needs it. Only an ECX loaded in the block counts as an input
            # read; otherwise the call carries a cmre-unknown line. Non-popping calls with an immediate cleanup
            # (cdecl) are not in this path and pass no ECX.
            c = Callee(None, "thiscall", k, False, "indirect")
            c.kind = "indirect"
            c.ecx_evidence = loaded[a]
            if not c.ecx_evidence:
                c.unknown = (f"indirect call at {a:#010x}: ECX is not loaded in its block, so whether the callee "
                             "reads the incoming ECX is unknown")
            return c

        def after_push(a):
            idx = order.index(a)
            return idx > 0 and insns[order[idx - 1]].mnemonic == "push" and a not in jump_targets

        def balanced(ks):
            for a, k in zip(bare, ks):
                callee_at[a] = candidate(a, k)
            try:
                stack_depths(va, order, insns, recs, callee_at,
                             lambda a_: None if callee_at[a_].conv in ("chkstk", "cdecl") else callee_at[a_].nstack)
            except Refuse:
                return False
            return True

        fits = []
        for ks in itertools.product(range(9), repeat=len(bare)):
            if any(k == 0 and after_push(a) for a, k in zip(bare, ks)):
                continue
            if balanced(ks):
                fits.append(ks)
        if len(fits) != 1:
            refuse(f"indirect call(s) at {', '.join(f'{x:#010x}' for x in bare)}: "
                   f"{len(fits)} stack argument counts keep the stack balanced")
        balanced(fits[0])
    depth_at, maxdepth, maxarg = stack_depths(va, order, insns, recs, callee_at, nstack_pre, [] if oracle is not None else None)

    cons = {}
    group_calls = {}
    for a in order:
        if not is_call(recs[a]) or callee_at[a].conv != "cdecl":
            continue
        if a in cdecl_done:
            cdecl_count[a] = cdecl_done[a]
            continue
        cu = find_cleanup(a)
        kc = known_count(a)
        if kc is not None and cu is not None and not callee_at[a].leaf_pure:
            kc = None
        if kc is None:
            if cu is None and callee_at[a].source == "accepted":
                kc = callee_at[a].nstack
        if kc is None:
            if cu is None:
                if take_bridge(a):
                    # the bridge runs the callee on the virtual stack and measures its pop: no count is needed,
                    # and the source says that the listing showed none
                    c = callee_at[a] = copy.copy(callee_at[a])
                    c.unknown = (f"argument count of the cdecl call at {a:#010x} to {c.describe()} is not shown by "
                                 "the listing (no cleanup reached); the bridge measures the pop")
                    cdecl_count[a] = None
                    continue
                refuse(f"cdecl {callee_at[a].describe()} argument count unknown at {a:#010x} (no cleanup reached)")
            base = depth_at[cu[0]] - 4 * cu[1]
            k = (depth_at[a] - base) // 4 - cons.get(cu[0], 0)
            if k < 0 or k > 40:
                refuse(f"implausible argument count {k} for {callee_at[a].describe()} at {a:#010x}")
        else:
            k = kc
        cdecl_count[a] = k
        if cu is not None:
            cons[cu[0]] = cons.get(cu[0], 0) + k
            group_calls.setdefault(cu[0], []).append(a)
            if cu[1] > 0 and cons[cu[0]] > cu[1]:
                refuse(f"cleanup of {cu[1]} dwords at {cu[0]:#010x} smaller than cdecl argument counts {cons[cu[0]]}")

    def nstack_at(a):
        c = callee_at[a]
        if c.conv == "chkstk":
            return None
        return cdecl_count[a] if c.conv == "cdecl" else c.nstack

    # entry convention from the function's own code
    ret_imm = 0
    rets = sorted({int(insns[a].op_str, 0) if insns[a].op_str else 0 for a in order if recs[a].kind == "ret"})
    if len(rets) > 1:
        refuse("several different ret N")
    ret_imm = rets[0] if rets else 0
    tails = [callee_at[a] for a in order if recs[a].kind in ("tail_jmp", "tail_jcc")]
    tail_slots = None
    if tails:
        pops = {(c.conv != "cdecl", c.nstack if c.conv != "cdecl" else (c.nstack if c.nstack is not None else c.leaf_args))
                for c in tails}
        if len(pops) != 1:
            refuse("tail jumps to callees with different stack conventions")
        popping, tail_slots = pops.pop()
        if tail_slots is None:
            refuse(f"tail callee {tails[0].describe()}: stack argument count unknown")
        if popping:
            if rets and ret_imm != 4 * tail_slots:
                refuse("ret N differs from tail callee's cleanup")
            ret_imm = 4 * tail_slots
        elif ret_imm:
            refuse("ret N with a cdecl tail callee")

    # stack depth analysis (also frame size and cdecl entry arg count)
    depth_at, maxdepth, maxarg = stack_depths(va, order, insns, recs, callee_at, nstack_at, [] if oracle is not None else None)
    arg_slots = ret_imm // 4 if ret_imm else maxarg
    if tail_slots is not None:
        arg_slots = max(arg_slots, tail_slots)

    effect, xcache = fpu_effect_of(insns, recs, callee_at)
    fpu_before, fpu_rets = fpu_walk(order, insns, recs, effect)
    if oracle is None and (len(fpu_rets) > 1 or fpu_rets - {0, 1}):
        refuse(f"x87 stack depths {sorted(fpu_rets)} at the returns")
    fpu_ret = fpu_rets == {1}
    maxfp = max([fpu_before[a] + max(effect(a, fpu_before[a]), 0) for a in order] + [0])
    if oracle is not None:
        # Fragment mode for the oracle suite: the production emission with flag liveness computed as in
        # production, except that `ret` reads the flags the case compares (`oracle`, a set of c/z/s/o). Calls
        # are refused, x87 depth at `ret` is not limited, and the registers are dumped instead of returned.
        fpu_ret = False
        for a in order:
            if is_call(recs[a]) and callee_at[a].conv != "chkstk" and not callee_at[a].conv == "ftol":
                refuse("oracle fragments contain no calls")
        return emit(va, order, insns, recs, callee_at, lambda a_: callee_at[a_].nstack, depth_at, maxdepth, 0,
                    "cdecl", set(), flag_liveness(order, insns, recs, callee_at, set(oracle))[1], "void", 0,
                    (fpu_before, False, maxfp, xcache), True)

    # register liveness (entry inputs and ecx clobber across calls); the return width decides which
    # lanes of eax/edx the ret instruction reads, so an undefined upper half narrows the width
    kinds = [ret_override] if ret_override else (
        ["u64"] if facts().edx_read_after_call(va)
        else ["u32", "u16", "u8"] + (
            [] if facts().eax_read_after_call(va) or facts().address_taken(va) else ["void"]))
    if fpu_ret:
        kinds = ["void"]
    ret_kind = None
    why = ""
    li_void, _ = reg_liveness(order, insns, recs, callee_at, "void")
    eax_in = any(x.startswith("eax") for x in li_void[order[0]])
    for rk in kinds:
        live_in_r, live_out_r = reg_liveness(order, insns, recs, callee_at, rk)
        ein = {x.split(".")[0] for x in live_in_r[order[0]]}
        bad = ein - {"ecx", "edx"} - ({"eax"} if eax_in or rk == "u64" else set())
        if not bad:
            ret_kind = rk
            break
        why = ",".join(sorted(bad))
    if ret_kind is None:
        refuse(f"function reads register input(s) {why}")
    if ret_kind in ("u16", "u8") and not ret_override and facts().eax_read_wider(va, 2 if ret_kind == "u16" else 1):
        ret_kind = "u32"
        live_in_r, live_out_r = reg_liveness(order, insns, recs, callee_at, ret_kind)
        bad = {x.split(".")[0] for x in live_in_r[order[0]]} - {"eax", "ecx", "edx"}
        if bad:
            refuse(f"function reads register input(s) {','.join(sorted(bad))}")
    inputs = {x.split(".")[0] for x in live_in_r[order[0]]} & {"eax", "ecx", "edx"}
    if "eax" in inputs or inputs == {"edx"}:
        inputs = {"eax", "ecx", "edx"}
        conv = "stdcall" if ret_imm else "cdecl"
    elif ret_imm:
        conv = "fastcall" if {"ecx", "edx"} <= inputs else "thiscall" if "ecx" in inputs else "stdcall"
    else:
        conv = "fastcall" if {"ecx", "edx"} <= inputs else "thiscall" if "ecx" in inputs else "cdecl"
    selfs = [a for a in order if a in callee_at and callee_at[a].source == "self"]
    if selfs:
        if conv != callee_at[selfs[0]].conv:
            raise SelfCall(conv)
        if "eax" in inputs:
            refuse("self recursion: the entry reads eax, which the recursive call does not pass")
        if ret_kind != "u64" and any(x.startswith("edx") for a in selfs for x in live_out_r[a]):
            refuse("self recursion: edx read after a call whose return is narrower than 64 bits")
    for a in order:
        if is_call(recs[a]) and callee_at[a].conv != "chkstk" and a not in bridged:
            if any(x.startswith("ecx") for x in live_out_r[a]) and not keeps_ecx(callee_at[a]) and                     ecx_residue(callee_at[a]) is None:
                if not take_bridge(a):
                    refuse(f"ecx live after call at {a:#010x} to {callee_at[a].describe()}")
    for a in order:
        if a in callee_at and getattr(callee_at[a], "fret", False) and                 any(x.startswith(("eax", "edx")) for x in live_out_r[a]):
            if not take_bridge(a):
                refuse(f"eax/edx read after the float-returning call at {a:#010x}")
    # flag liveness
    live_in_f, live_out_f = flag_liveness(order, insns, recs, callee_at)
    for a in order:
        if is_call(recs[a]) and live_out_f[a] and a not in bridged:
            if not take_bridge(a):
                refuse(f"flags live across call at {a:#010x}")
    if bridged:
        vas = {callee_at[a].va for a in bridged if callee_at[a].kind == "direct"}
        for a in order:
            c = callee_at.get(a)
            if c is not None and c.kind == "direct" and c.va in vas:
                if recs[a].kind != "call":
                    refuse(f"callee {c.va:#010x} is entered by a tail jump and bridged at a call")
                bridged.add(a)
    for a in sorted(bridged):
        if fpu_before[a] > 0:
            refuse(f"bridged call at {a:#010x} with {fpu_before[a]} x87 value(s) live: the generator's values are C "
                   "long doubles that the bridge cannot load into the register stack")

    fpu = (fpu_before, fpu_ret, maxfp, xcache)
    if trace is not None:
        # Read-only view for cmre.translit_lockstep: the production analysis results this emission used.
        trace.clear()
        trace.update(order=order, insns=insns, recs=recs, callee_at=callee_at, flags_in=live_in_f,
                     flags_out=live_out_f, fpu_before=fpu_before, stmts={})
    return emit(va, order, insns, recs, callee_at, nstack_at, depth_at, maxdepth, arg_slots, conv, inputs,
                live_out_f, ret_kind, ret_imm, fpu, False, unproven_saved, frozenset(bridged), trace)


def stack_depths(va, order, insns, recs, callee_at, nstack_at, ret_depths=None):
    depth = {}
    ebpd = {}
    maxdepth = 0
    maxarg = 0
    work = [(order[0], 0, None)]
    while work:
        a, d, eb = work.pop()
        while True:
            if a in depth:
                if depth[a] != d:
                    refuse(f"stack depth inconsistent at {a:#010x}: {depth[a]} vs {d}")
                break
            if a not in insns:
                refuse(f"flow reaches undecoded {a:#010x}")
            depth[a] = d
            ebpd[a] = eb
            ins = insns[a]
            r = recs[a]
            m = ins.mnemonic
            # memory operands on esp/ebp: argument slots
            for op in ins.operands:
                if op.type == X.X86_OP_MEM and op.mem.segment == 0 and op.mem.index == 0 and op.mem.base:
                    bn = ins.reg_name(op.mem.base)
                    e = None
                    if bn == "esp":
                        e = op.mem.disp - d
                    elif bn == "ebp" and eb is not None:
                        e = op.mem.disp - eb
                    if e is not None and e >= 4:
                        maxarg = max(maxarg, (e + max(op.size, 1) - 1 - 4) // 4 + 1)
            nd, neb = d, eb
            ops = ins.operands
            if m == "push":
                nd = d + 4
            elif m == "pop":
                if ops[0].type == X.X86_OP_MEM:
                    refuse("pop to memory")
                nd = d - 4
                if ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "ebp":
                    neb = None
            elif m in ("add", "sub") and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "esp":
                if ops[1].type != X.X86_OP_IMM:
                    refuse(f"variable esp adjustment at {a:#010x}")
                imm = ops[1].imm
                nd = d - imm if m == "add" else d + imm
            elif m == "mov" and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "esp":
                if ops[1].type == X.X86_OP_REG and ins.reg_name(ops[1].reg) == "ebp" and eb is not None:
                    nd = eb
                else:
                    refuse(f"unsupported write to esp at {a:#010x}")
            elif m == "mov" and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "ebp":
                if ops[1].type == X.X86_OP_REG and ins.reg_name(ops[1].reg) == "esp":
                    neb = d
                else:
                    neb = None
            elif m == "lea" and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "esp":
                mm = ops[1].mem
                if mm.base and ins.reg_name(mm.base) == "ebp" and not mm.index and eb is not None:
                    nd = eb - mm.disp
                elif mm.base and ins.reg_name(mm.base) == "esp" and not mm.index:
                    nd = d - mm.disp
                else:
                    refuse(f"unsupported lea esp at {a:#010x}")
            elif m == "leave":
                if eb is None:
                    refuse("leave without known ebp")
                nd = eb - 4
                neb = None
            elif ops and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) in ("esp", "sp"):
                if m not in ("cmp", "test"):
                    refuse(f"unsupported write to esp: {m} {ins.op_str}")
            elif ops and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) in ("ebp", "bp") and \
                    m not in ("cmp", "test", "push"):
                neb = None
            if r.kind in ("tail_jmp", "tail_jcc"):
                if d != 0:
                    refuse(f"stack depth {d} at tail jump {a:#010x}")
                if r.kind == "tail_jmp":
                    break
            if is_call(r):
                c = callee_at[a]
                if c.conv == "chkstk":
                    p = None
                    for x in reversed([x for x in order if x < a]):
                        if recs[x].kind != "plain":
                            break
                        if any(w.startswith("eax") for w in reg_effect(insns[x])[1]):
                            p = insns[x]
                            break
                    if p is None or p.mnemonic != "mov" or p.operands[0].type != X.X86_OP_REG or \
                            p.reg_name(p.operands[0].reg) != "eax" or p.operands[1].type != X.X86_OP_IMM:
                        refuse("chkstk size not an immediate mov eax")
                    nd = d + p.operands[1].imm
                elif c.pops:
                    nd = d - 4 * nstack_at(a)
                if c.noreturn:
                    maxdepth = max(maxdepth, nd, d)
                    break
            maxdepth = max(maxdepth, nd)
            if r.kind == "ret":
                if nd != 0:
                    if ret_depths is None:
                        refuse(f"stack depth {nd} at ret {a:#010x}")
                    ret_depths.append(nd)
                break
            if nd < 0 and r.kind != "ret":
                pass
            if r.kind == "table_jmp":
                for tgt in r.jt:
                    work.append((tgt, nd, neb))
                break
            if r.kind == "jmp":
                a, d, eb = r.target, nd, neb
                continue
            if r.kind == "jcc":
                work.append((r.target, nd, neb))
            a, d, eb = a + ins.size, nd, neb
    return depth, maxdepth, maxarg


_LANE_BITS = ((".l", 0x000000FF), (".h", 0x0000FF00), (".u", 0xFFFF0000))
_SCRATCH_LANES = frozenset(f"{r}{lane}" for r in ("eax", "ecx", "edx") for lane, _ in _LANE_BITS)
_ALL_LANES = frozenset(f"{r}{lane}" for r in GPR if r != "esp" for lane, _ in _LANE_BITS)


def _demanded_reads(ins, rec, callee, reads, live_out):
    """Register lanes whose entry value can reach something observable, for one instruction.

    Two transfers are narrower than the instruction's operand list. A 32-bit register copy into EAX, ECX
    or EDX reads only the source lanes whose destination lanes are live after it, and `and reg, imm` does
    not read a lane the immediate clears (the result lane is zero whatever it held). Copies into any other
    register read the source whole, because the ordinary analysis does not follow those registers into
    pushes, inner callees or jump-table cases. A return, and any call or jump with no analysed callee,
    reads EAX, ECX and EDX whole. reg_liveness makes every lane live after an instruction from which
    control can reach an address that was not decoded (_leaves_decoded_body), drops the early
    `push ecx` exemption, counts a push of EBX/ESI/EDI/EBP as a read unless it is an entry save
    (_entry_saves), and makes a call whose callee analysis was refused read every lane.

    Limits shared with the ordinary analysis: an inner callee that was not analysed (nesting depth, an
    indirect target, an import) is assumed to read only what its convention says, and the stack slot
    of an entry save is not followed, whoever reads it (`mov eax, [esp]`, a `pop` into another
    register, an inner callee taking the slot as its argument)."""
    ops = ins.operands
    if ins.mnemonic == "mov" and len(ops) == 2 and all(o.type == X.X86_OP_REG and o.size == 4 for o in ops):
        dst, src = (SUBREG.get(ins.reg_name(o.reg), ("",))[0] for o in ops)
        if dst in ("eax", "ecx", "edx") and src and src != "esp":
            reads = {x for x in reads if not x.startswith(src + ".")}
            reads |= {src + x[len(dst):] for x in live_out if x.startswith(dst + ".")}
    elif ins.mnemonic == "and" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[0].size == 4 and \
            ops[1].type == X.X86_OP_IMM:
        full = SUBREG.get(ins.reg_name(ops[0].reg), ("",))[0]
        if full and full != "esp":
            imm = ops[1].imm & 0xFFFFFFFF
            reads = reads - {full + lane for lane, bits in _LANE_BITS if not imm & bits}
    if rec.kind == "ret" or (rec.kind not in ("plain", "jmp", "jcc") and callee is None):
        reads = reads | _SCRATCH_LANES
    return reads


def _leaves_decoded_body(ins, rec, targets, decoded):
    """True when control can pass from this instruction to an address that was not decoded.

    The instruction itself is asked, not only its lifted kind or its listed successors: the callee
    discoverer leaves a direct jump to an address outside the body as kind "plain", and successors()
    omits a fall-through that was not decoded."""
    if rec.kind == "ret":
        return False
    if not targets or any(t not in decoded for t in targets):
        return True
    if ins.group(X.X86_GRP_JUMP):
        op = ins.operands[0] if ins.operands else None
        if op is None or op.type != X.X86_OP_IMM or (op.imm & 0xFFFFFFFF) not in decoded:
            return True
    if ins.mnemonic != "jmp" and ins.address + ins.size not in decoded:
        return True
    return False


def _entry_saves(order, insns):
    """Addresses of `push ebx/esi/edi/ebp` that can only push the register's entry value: no instruction
    at a lower address writes the register or transfers control, and no decoded jump lands at or before
    the push. Any later push of such a register may carry a partly written value into a stack slot."""
    first_label = min((op.imm & 0xFFFFFFFF for i in insns.values() if i.group(X.X86_GRP_JUMP)
                       for op in i.operands[:1] if op.type == X.X86_OP_IMM), default=1 << 32)
    saves, written = set(), set()
    for a in order:
        i = insns[a]
        if a >= first_label or i.group(X.X86_GRP_JUMP) or i.group(X.X86_GRP_CALL) or i.group(X.X86_GRP_RET):
            break
        if i.mnemonic == "push" and i.operands[0].type == X.X86_OP_REG:
            full = SUBREG.get(i.reg_name(i.operands[0].reg), ("",))[0]
            if full in ("ebx", "esi", "edi", "ebp") and full not in written:
                saves.add(a)
        written |= {x.split(".")[0] for x in reg_effect(i)[1]}
    return saves


def reg_liveness(order, insns, recs, callee_at, ret_kind="u32", demand=False, opaque=()):
    eff = {}
    saves = _entry_saves(order, insns) if demand else ()
    for pos, a in enumerate(order):
        eff[a] = reg_effect(insns[a], callee_at.get(a), ret_kind)
        i = insns[a]
        if demand and a in opaque:
            eff[a] = (eff[a][0] | _ALL_LANES, eff[a][1])
        if demand and a not in saves and i.mnemonic == "push" and i.operands[0].type == X.X86_OP_REG:
            eff[a] = (eff[a][0] | {x for x in lanes_of(i.reg_name(i.operands[0].reg)) if not x.startswith("esp")},
                      eff[a][1])
        # `push ecx` / `push edx` in the first instructions reserves a stack slot (MSVC idiom), not a use
        if not demand and pos < 4 and i.mnemonic == "push" and i.operands[0].type == X.X86_OP_REG and                 i.reg_name(i.operands[0].reg) in ("ecx", "edx") and pos + 1 < len(order) and                 insns[order[pos + 1]].mnemonic != "call":
            eff[a] = (eff[a][0] - lanes_of(i.reg_name(i.operands[0].reg)), eff[a][1])
    li = {a: set() for a in order}
    lo = {a: set() for a in order}
    changed = True
    while changed:
        changed = False
        for a in reversed(order):
            s = set()
            targets = list(successors(order, insns, recs, a, insns[a]))
            for t in targets:
                if t in li:
                    s |= li[t]
            rd, wr = eff[a]
            if demand:
                if _leaves_decoded_body(insns[a], recs[a], targets, li):
                    s |= _ALL_LANES
                rd = _demanded_reads(insns[a], recs[a], callee_at.get(a), rd, s)
            n = rd | (s - wr)
            if s != lo[a] or n != li[a]:
                lo[a], li[a] = s, n
                changed = True
    return li, lo


def flag_liveness(order, insns, recs, callee_at, ret_uses=()):
    eff = {a: flag_effect(insns[a]) for a in order}
    for a in order:
        if ret_uses and recs[a].kind == "ret":
            eff[a] = (set(ret_uses) | eff[a][0], eff[a][1])
    li = {a: set() for a in order}
    lo = {a: set() for a in order}
    changed = True
    while changed:
        changed = False
        for a in reversed(order):
            s = set()
            for t in successors(order, insns, recs, a, insns[a]):
                if t in li:
                    s |= li[t]
            uses, defs = eff[a]
            n = uses | (s - defs)
            if s != lo[a] or n != li[a]:
                lo[a], li[a] = s, n
                changed = True
    return li, lo


# ---------------------------------------------------------------- emission
def flags_stmts(live, w, a, b, r, kind, cin=None):
    """Assign the live flags defined by an ALU result. a,b,r are C names holding masked values."""
    S = f"0x{SIGN[w]:x}u"
    out = []
    for f in sorted(live):
        v = None
        if f == "z":
            v = f"({r} == 0u)"
        elif f == "s":
            v = f"(({r} & {S}) != 0u)"
        elif f == "c":
            if kind == "add":
                v = f"({r} < {a})"
            elif kind == "adc":
                v = f"({cin} ? ({r} <= {a}) : ({r} < {a}))"
            elif kind == "sub":
                v = f"({a} < {b})"
            elif kind == "sbb":
                v = f"({cin} ? ({a} <= {b}) : ({a} < {b}))"
            elif kind == "logic":
                v = "0u"
        elif f == "o":
            if kind in ("add", "adc"):
                v = f"((({a} ^ {r}) & ({b} ^ {r}) & {S}) != 0u)"
            elif kind in ("sub", "sbb"):
                v = f"((({a} ^ {b}) & ({a} ^ {r}) & {S}) != 0u)"
            elif kind == "logic":
                v = "0u"
        if v is None:
            refuse(f"flag {f} for {kind}")
        out.append(f"{FLAGVAR[f]} = {v};")
    return out


def emit(va, order, insns, recs, callee_at, nstack_at, depth_at, maxdepth, arg_slots, conv, inputs,
         live_out_f, ret_kind, ret_imm, fpu, oracle=False, notes=(), bridged=frozenset(), trace=None):
    fpu_before, fpu_ret, maxfp, xcache = fpu
    targets = set()
    for a in order:
        if recs[a].kind in ("jmp", "jcc"):
            targets.add(recs[a].target)
        targets.update(getattr(recs[a], "jt", ()))
    body = []
    helpers = set()
    externs = {}
    bridge_externs = {}
    ctr = [0]

    def uniq():
        ctr[0] += 1
        return ctr[0]

    def retstmt(fd=0):
        if oracle:
            fpd = " ".join(f"*(vf80 *)(u32)(0xb00600u + {16 * i}u) = fp{i};" for i in range(maxfp))
            return ORACLE_DUMP.replace("FD", str(fd)).replace("FPDUMP", fpd)
        if fpu_ret:
            return "return fp0;"
        return {"u32": "return eax;", "u16": "return (u16)eax;", "u8": "return (u8)eax;", "void": "return;",
                "u64": "return ((unsigned long long)edx << 32) | eax;"}[ret_kind]

    for a in order:
        ins = insns[a]
        r = recs[a]
        m = ins.mnemonic
        parts = m.split()
        base = parts[-1]
        prefix = parts[0] if len(parts) > 1 else None
        live = live_out_f[a]
        ops = ins.operands
        st = []

        def alu(kind):
            d = Op(ins, 0)
            s = Op(ins, 1, d.w)
            w = d.w
            M = f"0x{MASK[w]:x}u"
            if d.kind == "mem" and s.kind == "mem":
                refuse("mem,mem")
            pre = d.setup() + s.setup()
            st.extend(pre)
            st.append(f"u32 xa = {d.read()}, xb = {s.read()}, xr;")
            if kind in ("adc", "sbb"):
                st.append("u32 xc = cf;")
            expr = {"add": "xa + xb", "adc": "xa + xb + xc", "sub": "xa - xb", "cmp": "xa - xb",
                    "sbb": "xa - xb - xc", "and": "xa & xb", "test": "xa & xb", "or": "xa | xb",
                    "xor": "xa ^ xb"}[kind]
            st.append(f"xr = ({expr}) & {M};")
            fk = {"add": "add", "adc": "adc", "sub": "sub", "cmp": "sub", "sbb": "sbb"}.get(kind, "logic")
            st.extend(flags_stmts(live, w, "xa", "xb", "xr", fk, "xc"))
            if kind not in ("cmp", "test"):
                st.append(d.write("xr"))

        if a in targets:
            body.append(f"L_{a:08x}: /* 0x{a:08x} */ ;")
        if is_call(r) or r.kind in ("tail_jmp", "tail_jcc"):
            c = callee_at[a]
            tail = r.kind in ("tail_jmp", "tail_jcc")
            if c.conv == "chkstk":
                st.append("esp -= eax;")
                st.append(f"eax = 0x{a + ins.size:x}u;")
            elif c.conv == "ftol":
                fd = fpu_before[a]
                st.append(f"{{ long long q = (long long)(fp{fd - 1}); eax = (u32)q; edx = (u32)(q >> 32); }}")
            elif a in bridged:
                st.extend(bridge_call(ins, c, fpu_before[a], live))
                if c.kind == "direct":
                    bridge_externs[c.va] = (f"extern u32 CM_STDCALL cm_fn_{c.va:08x}({', '.join(['u32'] * c.nstack) or 'void'});"
                                            if c.pops else f"extern u32 CM_CDECL cm_fn_{c.va:08x}(...);")
                if c.noreturn:
                    st.append(retstmt())
            else:
                n = c.nstack if tail else nstack_at(a)
                if n is None:
                    n = c.leaf_args
                slot0 = 4 if tail else 0
                args = []
                if c.regparm:
                    args += ["eax", "edx", "ecx"]
                if c.conv in ("thiscall", "fastcall"):
                    args.append("ecx")
                if c.conv == "fastcall":
                    args.append("edx")
                args += [f"M32(esp + {slot0 + 4 * k}u)" for k in range(n)]
                attr = {"cdecl": "CM_CDECL", "stdcall": "CM_STDCALL", "thiscall": "CM_THISCALL",
                        "fastcall": "CM_FASTCALL"}[c.conv]
                if c.regparm:
                    attr += " __attribute__((regparm(3)))"
                ptypes = ", ".join(["u32"] * len(args)) or "void"
                if c.kind == "direct" and c.conv == "cdecl" and not c.regparm and                         (c.source == "accepted-variadic" or c.nstack is None):
                    ptypes = "..."
                if c.kind == "direct":
                    if c.source != "self":
                        externs.setdefault(c.va, set()).add((attr, ptypes, "long double" if c.fret else "unsigned long long"))
                    callee = f"cm_fn_{c.va:08x}"
                    pre = ""
                else:
                    if c.kind == "import":
                        src = f"M32(0x{c.slot:x}u)"
                    else:
                        src = Op(ins, 0, 32).read()
                    callee = f"((unsigned long long ({attr} *)({ptypes}))tg)"
                    pre = f"u32 tg = {src}; "
                    if c.kind == "indirect":
                        st.append(f"/* indirect call: target unknown; {c.conv} with {n} stack dword(s) "
                                  f"inferred from the stack at the call site */")
                if c.fret:
                    call = f"{{ {pre}long double cr = {callee}({', '.join(args)}); fp{fpu_before[a]} = cr; }}"
                else:
                    call = f"{{ {pre}unsigned long long cr = {callee}({', '.join(args)}); " +                         "eax = (u32)cr; edx = (u32)(cr >> 32); }"
                if tail:
                    cnd = base[1:] if r.kind == "tail_jcc" else None
                    st.append(f"{{ if ({COND[cnd][0]}) {{" if cnd else "{")
                    st.append(call)
                    st.append(retstmt())
                    st.append("} }" if cnd else "}")
                else:
                    st.append(call)
                    res = None if c.kind != "direct" or keeps_ecx(c) else ecx_residue(c)
                    if res is not None:
                        st.append(f"ecx = 0x{res[1]:x}u;" if res[0] == "const" else
                                  f"ecx = M32(esp + {4 * res[1]}u);")
                    if c.pops and n:
                        st.append(f"esp += {4 * n}u;")
                    if c.noreturn:
                        st.append(retstmt())
        elif r.kind == "table_jmp":
            src = Op(ins, 0, 32).read()
            cases = " ".join(f"case 0x{tg:x}u: goto L_{tg:08x};" for tg in r.jt)
            st.append(f"{{ switch ({src}) {{ {cases} default: __builtin_trap(); }} }}")
        elif xcache.get(a):
            x = xcache[a]
            ea = None
            if x.mem:
                if seg_of(ins, ops[0]):
                    refuse("x87 memory operand with a segment override")
                ea = ea_expr(ins, ops[0])
            sts, _ = x87_emit(x, ins, fpu_before[a], ea)
            st.extend(sts)
        elif base == "sahf":
            for f_, bit in (("c", 8), ("z", 14), ("s", 15)):
                if f_ in live:
                    st.append(f"{FLAGVAR[f_]} = (eax >> {bit}) & 1u;")
        elif r.kind == "ret":
            st.append(retstmt(fpu_before[a]))
        elif r.kind == "jmp":
            st.append(f"goto L_{r.target:08x};")
        elif r.kind == "jcc":
            cnd = base[1:]
            st.append(f"if ({COND[cnd][0]}) goto L_{r.target:08x};")
        elif base == "mov":
            d = Op(ins, 0)
            s = Op(ins, 1, d.w)
            if d.kind == "mem" and s.kind == "mem":
                refuse("mem,mem mov")
            st.append(d.write(s.read()))
        elif base in ("movzx", "movsx"):
            d = Op(ins, 0)
            s = Op(ins, 1)
            if base == "movzx":
                st.append(d.write(s.read()))
            else:
                st.append(d.write(f"(u32){sx(s.read(), s.w)}"))
        elif base == "lea":
            d = Op(ins, 0)
            st.append(d.write(ea_expr(ins, ops[1])))
        elif base == "push":
            s = Op(ins, 0, 32)
            if s.kind == "imm":
                v = f"0x{ops[0].imm & 0xFFFFFFFF:x}u"
            else:
                if s.kind == "mem" and s.w != 32:
                    refuse("push of non-dword memory")
                if s.kind == "reg" and s.w != 32:
                    refuse("16-bit push")
                v = s.read()
            st.append(f"{{ u32 pv = {v}; esp -= 4u; M32(esp) = pv; }}")
        elif base == "pop":
            d = Op(ins, 0, 32)
            if d.kind != "reg" or d.w != 32:
                refuse("pop operand")
            st.append(f"{{ u32 pv = M32(esp); esp += 4u; {d.write('pv')} }}")
        elif base == "leave":
            st.append("esp = ebp; ebp = M32(esp); esp += 4u;")
        elif base in ("add", "adc", "sub", "sbb", "cmp", "and", "or", "xor", "test"):
            if ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "esp":
                n = ops[1].imm & 0xFFFFFFFF
                st.append(f"esp {'+' if base == 'add' else '-'}= 0x{n:x}u;")
                if live:
                    refuse("flags of esp adjustment are live")
            elif base == "xor" and len(ops) == 2 and ops[0].type == ops[1].type == X.X86_OP_REG and \
                    ops[0].reg == ops[1].reg and not live:
                st.append(Op(ins, 0).write("0u"))
            else:
                st.append("{")
                alu(base)
                st.append("}")
                st = [x for x in st]
        elif base in ("inc", "dec"):
            d = Op(ins, 0)
            w = d.w
            M = f"0x{MASK[w]:x}u"
            st.append("{")
            st.extend(d.setup())
            st.append(f"u32 xa = {d.read()}, xr = (xa {'+' if base == 'inc' else '-'} 1u) & {M};")
            for f in sorted(live & {"z", "s", "o"}):
                if f == "z":
                    st.append("zf = (xr == 0u);")
                elif f == "s":
                    st.append(f"sf = ((xr & 0x{SIGN[w]:x}u) != 0u);")
                else:
                    v = f"0x{SIGN[w]:x}u" if base == "inc" else f"0x{SIGN[w] - 1:x}u"
                    st.append(f"of = (xr == {v});")
            st.append(d.write("xr"))
            st.append("}")
        elif base == "neg":
            d = Op(ins, 0)
            w = d.w
            st.append("{")
            st.extend(d.setup())
            st.append(f"u32 xa = {d.read()}, xr = (0u - xa) & 0x{MASK[w]:x}u;")
            for f in sorted(live):
                v = {"z": "(xr == 0u)", "s": f"((xr & 0x{SIGN[w]:x}u) != 0u)", "c": "(xa != 0u)",
                     "o": f"(xa == 0x{SIGN[w]:x}u)"}[f]
                st.append(f"{FLAGVAR[f]} = {v};")
            st.append(d.write("xr"))
            st.append("}")
        elif base == "not":
            d = Op(ins, 0)
            st.append("{")
            st.extend(d.setup())
            st.append(d.write(f"~({d.read()}) & 0x{MASK[d.w]:x}u"))
            st.append("}")
        elif base in ("shl", "sal", "shr", "sar", "rol", "ror"):
            d = Op(ins, 0)
            w = d.w
            M = f"0x{MASK[w]:x}u"
            S = f"0x{SIGN[w]:x}u"
            cnt = ops[1] if len(ops) > 1 else None
            if cnt is None:
                refuse("shift without count operand")
            st.append("{")
            st.extend(d.setup())
            if cnt.type == X.X86_OP_IMM:
                c = cnt.imm & 31
                st.append(f"u32 xa = {d.read()}, xc = {c}u, xr;")
                if c == 0:
                    st.append("xr = xa;")
            elif cnt.type == X.X86_OP_REG and ins.reg_name(cnt.reg) == "cl":
                st.append(f"u32 xa = {d.read()}, xc = (u32)(u8)ecx & 31u, xr;")
            else:
                refuse("shift count operand")
            fl = []
            if base in ("shl", "sal"):
                st.append(f"xr = (xa << xc) & {M};")
                if "c" in live:
                    fl.append(f"cf = (xc <= {w}u) ? ((xa >> ({w}u - xc)) & 1u) : 0u;")
                if "o" in live:
                    fl.append(f"of = (((xr & {S}) != 0u) ^ cf);" if "c" in live else
                              f"of = (((xr & {S}) != 0u) ^ ((xc <= {w}u) ? ((xa >> ({w}u - xc)) & 1u) : 0u));")
            elif base == "shr":
                st.append(f"xr = (xa >> xc) & {M};")
                if "c" in live:
                    fl.append("cf = (xa >> (xc - 1u)) & 1u;")
                if "o" in live:
                    fl.append(f"of = ((xa & {S}) != 0u);")
            elif base == "sar":
                st.append(f"xr = (u32)({sx('xa', w)} >> xc) & {M};")
                if "c" in live:
                    fl.append(f"cf = ((u32){sx('xa', w)} >> (xc - 1u)) & 1u;")
                if "o" in live:
                    fl.append("of = 0u;")
            else:
                if w != 32:
                    refuse("rotate of narrow operand")
                if base == "rol":
                    st.append("xr = xc ? ((xa << xc) | (xa >> (32u - xc))) : xa;")
                    if "c" in live:
                        fl.append("cf = xr & 1u;")
                    if "o" in live:
                        fl.append("of = (((xr >> 31) & 1u) ^ (xr & 1u));")
                else:
                    st.append("xr = xc ? ((xa >> xc) | (xa << (32u - xc))) : xa;")
                    if "c" in live:
                        fl.append("cf = (xr >> 31) & 1u;")
                    if "o" in live:
                        fl.append("of = (((xr >> 31) & 1u) ^ ((xr >> 30) & 1u));")
            if base not in ("rol", "ror"):
                if "z" in live:
                    fl.append("zf = (xr == 0u);")
                if "s" in live:
                    fl.append(f"sf = ((xr & {S}) != 0u);")
            if fl:
                if cnt.type == X.X86_OP_IMM:
                    if (cnt.imm & 31) != 0:
                        st.extend(fl)
                else:
                    st.append("if (xc != 0u) {")
                    st.extend(fl)
                    st.append("}")
            st.append(d.write("xr"))
            st.append("}")
        elif base == "imul" or base == "mul":
            if base == "imul" and len(ops) >= 2:
                d = Op(ins, 0)
                w = d.w
                if w == 8:
                    refuse("imul 8")
                if len(ops) == 2:
                    s1, s2 = d, Op(ins, 1, w)
                else:
                    s1, s2 = Op(ins, 1, w), Op(ins, 2, w)
                    if ops[2].type == X.X86_OP_IMM:
                        s2.read = lambda o=ops[2], w=w: f"0x{o.imm & MASK[w]:x}u"
                st.append("{")
                st.extend(s1.setup() + (s2.setup() if s2 is not d else []))
                st.append(f"long long xp = (long long){sx(s1.read(), w)} * (long long){sx(s2.read(), w)};")
                st.append(f"u32 xr = (u32)xp & 0x{MASK[w]:x}u;")
                for f in sorted(live):
                    v = {"c": f"(xp != (long long){sx('xr', w)})", "o": f"(xp != (long long){sx('xr', w)})",
                         "z": "(xr == 0u)", "s": f"((xr & 0x{SIGN[w]:x}u) != 0u)"}[f]
                    st.append(f"{FLAGVAR[f]} = {v};")
                st.append(d.write("xr"))
                st.append("}")
            else:
                s = Op(ins, 0)
                if s.w != 32:
                    refuse(f"{base} width {s.w}")
                st.append("{")
                st.extend(s.setup())
                if base == "mul":
                    st.append(f"unsigned long long xp = (unsigned long long)eax * (unsigned long long){s.read()};")
                    hi = "((u32)(xp >> 32) != 0u)"
                else:
                    st.append(f"long long xp = (long long)(s32)eax * (long long)(s32){s.read()};")
                    hi = "(xp != (long long)(s32)(u32)xp)"
                st.append("eax = (u32)xp; edx = (u32)(xp >> 32);")
                for f in sorted(live):
                    v = {"c": hi, "o": hi, "z": "(eax == 0u)", "s": "((eax & 0x80000000u) != 0u)"}[f]
                    st.append(f"{FLAGVAR[f]} = {v};")
                st.append("}")
        elif base in ("div", "idiv"):
            s = Op(ins, 0)
            if s.w != 32:
                refuse(f"{base} width {s.w}")
            idx = order.index(a)
            prevm = insns[order[idx - 1]].mnemonic if idx and a not in targets else ""
            pops = insns[order[idx - 1]].op_str if idx else ""
            st.append("{")
            st.extend(s.setup())
            st.append(f"u32 xd = {s.read()};")
            if base == "idiv":
                if prevm == "cdq":
                    helpers.add("idiv32")
                    st.append("{ u32 rm = 0u; eax = cm_idiv32(eax, xd, &rm); edx = rm; }")
                else:
                    helpers.add("idiv")
                    st.append("{ u32 rm = 0u; eax = cm_idiv64(edx, eax, xd, &rm); edx = rm; }")
            else:
                if prevm == "xor" and pops == "edx, edx":
                    helpers.add("div32")
                    st.append("{ u32 rm = 0u; eax = cm_div32(eax, xd, &rm); edx = rm; }")
                else:
                    helpers.add("div")
                    st.append("{ u32 rm = 0u; eax = cm_div64(edx, eax, xd, &rm); edx = rm; }")
            st.append("}")
        elif base == "cdq":
            st.append("edx = ((s32)eax < 0) ? 0xffffffffu : 0u;")
        elif base == "xchg":
            d, s = Op(ins, 0), Op(ins, 1)
            st.append("{")
            st.extend(d.setup() + s.setup())
            st.append(f"u32 t0 = {d.read()}, t1 = {s.read()};")
            st.append(d.write("t1"))
            st.append(s.write("t0"))
            st.append("}")
        elif base.startswith("set") and base[3:] in COND:
            d = Op(ins, 0, 8)
            st.append(d.write(f"({COND[base[3:]][0]}) ? 1u : 0u"))
        elif base.startswith("cmov") and base[4:] in COND:
            d = Op(ins, 0)
            s = Op(ins, 1, d.w)
            st.append("{")
            st.extend(s.setup())
            st.append(f"u32 xv = {s.read()};")
            st.append(f"if ({COND[base[4:]][0]}) {{ {d.write('xv')} }}")
            st.append("}")
        elif base in ("movsb", "movsw", "movsd", "stosb", "stosw", "stosd", "scasb", "scasw", "scasd",
                      "cmpsb", "cmpsw", "cmpsd"):
            op = base[:4]
            w = {"b": 8, "w": 16, "d": 32}[base[-1]]
            n = w // 8
            M = f"0x{MASK[w]:x}u"
            S = f"0x{SIGN[w]:x}u"
            acc = {8: "(u32)(u8)eax", 16: "(u32)(u16)eax", 32: "eax"}[w]
            if prefix not in (None, "rep", "repe", "repne"):
                refuse(f"prefix {prefix}")
            if op == "movs":
                one = f"M{w}(edi) = M{w}(esi); esi += {n}u; edi += {n}u;"
            elif op == "stos":
                one = f"M{w}(edi) = (u{w}){acc}; edi += {n}u;"
            elif op == "scas":
                one = f"xa = {acc}; xb = (u32)M{w}(edi); edi += {n}u; did = 1u;"
            else:
                one = f"xa = (u32)M{w}(esi); xb = (u32)M{w}(edi); esi += {n}u; edi += {n}u; did = 1u;"
            cmpk = op in ("scas", "cmps")
            st.append("{")
            if cmpk:
                st.append("u32 xa = 0u, xb = 0u, did = 0u;")
            if prefix:
                brk = ""
                if cmpk:
                    brk = " if (xa == xb) break;" if prefix == "repne" else " if (xa != xb) break;"
                    if prefix == "rep":
                        brk = ""
                st.append(f"while (ecx != 0u) {{ {one} ecx -= 1u;{brk} }}")
            else:
                st.append(one)
            if cmpk:
                st.append(f"if (did) {{ u32 xr = (xa - xb) & {M};")
                st.extend(flags_stmts(live, w, "xa", "xb", "xr", "sub"))
                st.append("}")
            st.append("}")
        elif base == "nop":
            pass
        else:
            refuse(f"unsupported instruction '{m} {ins.op_str}'")
        body.extend(st)
        if trace is not None:
            trace["stmts"][a] = list(st)
    if trace is not None:
        trace.update(helpers=set(helpers), maxfp=maxfp, targets=set(targets))

    # entry
    hdr = []
    narg = arg_slots
    nreg = {"thiscall": 1, "fastcall": 2}.get(conv, 0)
    params = []
    regparm = "eax" in inputs
    if regparm:
        params += ["u32 p_eax", "u32 p_edx", "u32 p_ecx"]
    if conv in ("thiscall", "fastcall"):
        params.append("u32 p_ecx")
    if conv == "fastcall":
        params.append("u32 p_edx")
    params += [f"u32 arg{k + 1}" for k in range(narg)]
    attr = {"cdecl": "CM_CDECL", "stdcall": "CM_STDCALL", "thiscall": "CM_THISCALL", "fastcall": "CM_FASTCALL"}[conv]
    if regparm:
        attr += " __attribute__((regparm(3)))"
    rtype = "long double" if fpu_ret else {"u32": "u32", "u64": "unsigned long long", "u16": "u16", "u8": "u8",
                                           "void": "void"}[ret_kind]
    size = (maxdepth + 4 * narg + 4 + 256 + 15) & ~15
    if oracle:
        size += 160
    out = []
    out.append("/* cmre-form: mechanical (ADR 0019). Deterministic instruction-level transliteration of VA "
               f"0x{va:08x}, CM0102 3.9.68.\n   Generated by cmre translit {TOOL_DIGEST} from the lifted instructions; regenerate, do not hand-edit. */")
    for line in sorted({c.unknown for c in callee_at.values() if c.unknown}):
        out.append(f"/* cmre-unknown: {line} */")
    for cva, why_ in notes:
        out.append(f"/* cmre-unknown: EBX/ESI/EDI/EBP preservation of cm_fn_{cva:08x} not shown by its lift ({why_}) */")
    out.append('#include "cmre.h"')
    if bridged:
        out.append('#include "cmre_regcall.h"')
    out.append("#pragma GCC diagnostic ignored \"-Wunused-but-set-variable\"")
    out.append("#pragma GCC diagnostic ignored \"-Wunused-variable\"")
    out.append("#pragma GCC diagnostic ignored \"-Warray-bounds\"")
    out.append("typedef volatile u8 __attribute__((may_alias)) vu8;")
    out.append("typedef volatile u16 __attribute__((may_alias)) vu16;")
    out.append("typedef volatile u32 __attribute__((may_alias)) vu32;")
    out.append("typedef volatile float __attribute__((may_alias)) vf32;")
    out.append("typedef volatile double __attribute__((may_alias)) vf64;")
    out.append("typedef volatile long double __attribute__((may_alias)) vf80;")
    out.append("typedef volatile long long __attribute__((may_alias)) vs64;")
    if "div32" in helpers:
        out.extend(DIV32_HELPERS)
    if "idiv32" in helpers:
        out.extend(IDIV32_HELPERS)
    if helpers & {"div", "idiv"}:
        out.extend(DIV64_HELPERS)
    if "idiv" in helpers:
        out.extend(IDIV_HELPERS)
    out.append("#define M8(a) (*(vu8 *)(u32)(a))")
    out.append("#define M16(a) (*(vu16 *)(u32)(a))")
    out.append("#define M32(a) (*(vu32 *)(u32)(a))")
    for cva in sorted(bridge_externs):
        out.append(bridge_externs[cva])
    for cva in sorted(externs):
        protos = sorted(externs[cva])
        if len(protos) > 1:
            if {a_ for a_, _, _ in protos} != {"CM_CDECL"} or len({r_ for _, _, r_ in protos}) != 1:
                refuse(f"callee {cva:#010x} used with conflicting conventions")
            protos = [("CM_CDECL", "...", protos[0][2])]
        for attr_c, pt, rt in protos:
            out.append(f"extern {rt} {attr_c} cm_fn_{cva:08x}({pt});")
    out.append(f"{rtype} {attr} cm_fn_{va:08x}({', '.join(params) or 'void'})")
    out.append("{")
    if bridged:
        # cm_regcall runs the callee on this stack, so the block is taken from the machine stack last: it is the
        # lowest live object of the frame and the callee's frames grow down through it (cmre_regcall.h)
        out.append("  volatile u8 *frame;")
    else:
        out.append(f"  volatile u8 frame[{size}] __attribute__((aligned(16)));")
    out.append("  u32 eax __attribute__((unused)) = 0, ecx __attribute__((unused)) = 0, edx __attribute__((unused)) = 0, "
               "ebx __attribute__((unused)) = 0, esi __attribute__((unused)) = 0, edi __attribute__((unused)) = 0, "
               "ebp __attribute__((unused)) = 0, esp;")
    if oracle:
        out.append("  u32 esp_entry __attribute__((unused)) = 0;")
    out.append("  u32 cf __attribute__((unused)) = 0, zf __attribute__((unused)) = 0, "
               "sf __attribute__((unused)) = 0, of __attribute__((unused)) = 0;")
    if maxfp or fpu_ret:
        out.append("  u32 fsw __attribute__((unused)) = 0;")
        out.append("  long double " + ", ".join(f"fp{i} __attribute__((unused)) = 0.0L" for i in range(max(maxfp, 1))) + ";")
    if bridged:
        out.append(f"  {{ volatile u32 fsz = {size + 16}u; frame = (volatile u8 *)(((u32)__builtin_alloca(fsz) + 15u) & ~15u); }}")
    out.append(f"  {{ u32 zi; for (zi = 0; zi < {size}u; zi++) frame[zi] = 0; }}")
    if oracle:
        out.append(f"  esp = (u32)frame + {size - 160}u;")
        out.append("  esp_entry = esp;")
        out.append(ORACLE_LOAD)
    else:
        out.append(f"  esp = (u32)frame + {size - 16 - 4 * narg - 4}u;")
    if not oracle:
        out.append("  M32(esp) = (u32)__builtin_return_address(0);")
    for k in range(narg):
        out.append(f"  M32(esp + {4 * (k + 1)}u) = arg{k + 1};")
    if regparm:
        out.append("  eax = p_eax; edx = p_edx; ecx = p_ecx;")
    if conv in ("thiscall", "fastcall"):
        out.append("  ecx = p_ecx;")
    if conv == "fastcall":
        out.append("  edx = p_edx;")
    out.extend("  " + b for b in body)
    out.append("}")
    return "\n".join(out) + "\n"


def va_of(text):
    return int(text.lower().removeprefix("fn_"), 16)


def transliterate(va, ret_override=None):
    """(source, None) or (None, reason): refusals are results, never guesses."""
    try:
        return generate(va, ret_override), None
    except Refuse as e:
        return None, str(e)


def main(argv=None):
    ap = argparse.ArgumentParser(prog="cmre translit")
    ap.add_argument("fn")
    ap.add_argument("-o", "--out", required=True, type=Path)
    ap.add_argument("--ret", choices=["u8", "u16", "u32", "u64", "void"])
    a = ap.parse_args(argv)
    text, why = transliterate(va_of(a.fn), a.ret)
    if text is None:
        print(f"REFUSE {a.fn}: {why}", file=sys.stderr)
        return 3
    a.out.write_text(text, encoding="utf-8", newline="\n")
    print(f"wrote {a.out} ({len(text)} bytes)")
    return 0


if __name__ == "__main__":
    sys.exit(main())


# ---------------------------------------------------------------- acceptance check (ADR 0028)
_HEADER_DIGEST = re.compile(r"Generated by cmre translit ([0-9a-f]{16})")
_UNKNOWN = re.compile(r"^/\* cmre-unknown: .* \*/$", re.M)


def unknown_lines(source):
    return _UNKNOWN.findall(source)


def receipt_problems(receipt_dir, digest=None):
    """Reasons the oracle receipt for `digest` (default: this tool) cannot back an acceptance."""
    digest = digest or TOOL_DIGEST
    path = Path(receipt_dir) / f"{digest}.json"
    if not path.is_file():
        return [f"no oracle receipt for tool digest {digest}"]
    try:
        import json

        data = json.loads(path.read_text(encoding="utf-8"))
    except ValueError:
        return [f"oracle receipt {path.name} is not valid JSON"]
    problems = []
    if data.get("tool_digest") != digest:
        problems.append("oracle receipt names a different tool digest")
    if data.get("complete") is not True:
        problems.append("oracle receipt is not from a complete run")
    if data.get("failed"):
        problems.append(f"oracle receipt records {len(data['failed'])} failed case(s)")
    if digest == TOOL_DIGEST and data.get("inputs") != tool_inputs():
        problems.append("oracle receipt was produced from different tool inputs")
    return problems


def acceptance_problems(source, receipt_dir, regenerated, reviews=None):
    """Mechanical ADR 0028 checks for one generated source; an empty list means acceptable.

    `regenerated` is the text `cmre translit` produces now from the pinned lift: required, and None is a
    problem, so the byte-identity check can never be skipped. `reviews` maps each `cmre-unknown` line (exact
    text) to the name of the review that covers it."""
    problems = []
    found = _HEADER_DIGEST.search(source)
    if found is None:
        problems.append("source does not name the generating tool digest")
    elif found.group(1) != TOOL_DIGEST:
        problems.append(f"source was generated by tool digest {found.group(1)}, not {TOOL_DIGEST}")
    problems += receipt_problems(receipt_dir)
    if regenerated is None:
        problems.append("no regenerated text supplied: byte-identical regeneration was not checked")
    elif regenerated != source:
        problems.append("regeneration does not reproduce the source byte for byte")
    named = {line: who for line, who in (reviews or {}).items() if str(who).strip()}
    for line in unknown_lines(source):
        if line not in named:
            problems.append(f"no named review for: {line}")
    return problems
