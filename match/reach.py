"""How far a function reaches through each pointer it is given: whoever hands on a record of its own holds at least that much."""
import struct

import eh
import lift
import match

THIS = -1               # the receiver; the other arguments count from 0
REACHES = "reach-2"     # another number whenever something here changes
LIMIT = 0x4000          # longer than any record on the stack


def direct(img, va: int) -> tuple[dict, list]:
    """({argument: end of what the function itself touches}, [(callee, its argument, ours, offset)])"""
    size = img.functions[va]
    code = {i.address: i for i in match.detail().disasm(img.read(va, size), va)}
    followed = eh.body(img, va)
    level = followed.level if followed.balanced else {}
    out, passed, seen, todo = {}, [], set(), [(va, {"ecx": (THIS, 0)}, frozenset(), {})]
    while todo:
        at, regs, gone, pushed = todo.pop()
        while at in code and at not in seen:
            seen.add(at)
            i = code[at]
            ops, name, step, esp = i.operands, i.mnemonic, at + i.size, level.get(at)
            new, times = None, regs.get("times") if name.startswith("rep") else 1       # a repeated copy: how often, if that is known
            for n, op in enumerate(ops):
                if op.type != 3 or op.mem.index or op.mem.segment or not op.mem.base:
                    continue
                base, place = i.reg_name(op.mem.base), op.mem.disp
                if base == "esp":
                    if esp is None:
                        continue
                    place += esp
                    if name == "mov" and n == 0:
                        gone |= {place & ~3}
                    elif place >= 4 and not place % 4 and place not in gone and op.size == 4 and (name == "push" or name == "mov" and ops[0].size == 4):
                        new = place // 4 - 1, 0
                elif base in regs:
                    k, off = regs[base]
                    if name == "lea":
                        new = k, off + place
                    elif times and 0 < off + place + op.size * times <= LIMIT:
                        out[k] = max(out.get(k, 0), off + place + op.size * times)
            if name == "mov" and ops[0].type == ops[1].type == 1:
                new = regs.get(i.reg_name(ops[1].reg))
            elif name in ("add", "sub") and ops[0].type == 1 and ops[1].type == 2 and i.reg_name(ops[0].reg) in regs:
                k, off = regs[i.reg_name(ops[0].reg)]
                new = k, off + (ops[1].imm if name == "add" else -ops[1].imm)
            if name == "push" and esp is not None:
                value = regs.get(i.reg_name(ops[0].reg)) if ops[0].type == 1 else new
                pushed = {p: v for p, v in pushed.items() if p >= esp} | ({esp - 4: value} if value else {})
                gone |= {esp - 4}
            written = {eh.wide(r) for r in eh.regs_written(i)} | ({"eax", "ecx", "edx"} if name == "call" else set())
            if name == "call" and ops[0].type == 2:
                given = {THIS: regs["ecx"]} if "ecx" in regs else {}
                if esp is not None:
                    given |= {(p - esp) // 4: v for p, v in pushed.items() if p >= esp}
                passed += [(ops[0].imm, theirs, k, off) for theirs, (k, off) in given.items() if off >= 0]
            regs = {r: v for r, v in regs.items() if r not in written and not (r == "times" and "ecx" in written)}
            if name == "mov" and ops[0].type == 1 and ops[1].type == 2 and i.reg_name(ops[0].reg) == "ecx":
                regs["times"] = ops[1].imm
            if new is not None and name != "push" and ops[0].type == 1:
                regs[i.reg_name(ops[0].reg)] = new
            if name == "ret":
                break
            if name == "jmp":
                if ops[0].type == 2:
                    at = ops[0].imm
                    continue
                todo += [(t, {}, gone, {}) for t in eh.table(img, i, va, size)]
                break
            if name[0] == "j":
                todo.append((ops[0].imm, regs, gone, pushed))
            at = step
    return out, passed


def everything(img, rows=None) -> dict[int, dict[int, int]]:
    """Function -> argument -> end, with what the functions it calls touch."""
    rows = dict(rows if rows is not None else ((va, direct(img, va)) for va in img.functions))
    ends = {va: dict(own) for va, (own, _) in rows.items()}
    for _ in range(12):
        changed = False
        for va, (_, passed) in rows.items():
            for callee, theirs, ours, off in passed:
                end = ends.get(callee, {}).get(theirs, 0)
                if end and ends[va].get(ours, 0) < off + end <= LIMIT:
                    ends[va][ours], changed = off + end, True
        if not changed:
            break
    return {va: e for va, e in ends.items() if e}


def one(va: int):
    try:
        return va, direct(match.game(), va)
    except struct.error:            # a jump through a table that is not in the program: nothing is known of this function
        return va, ({}, [])


def find() -> dict:
    from concurrent.futures import ProcessPoolExecutor

    img = match.game()
    if len(img.functions) < 500:
        return everything(img)
    with ProcessPoolExecutor(match.WORKERS) as pool:
        return everything(img, pool.map(one, sorted(img.functions), chunksize=64))


KEPT: list = [None, {}]         # the program, and its list


def ends(img) -> dict[int, dict[int, int]]:
    if KEPT[0] is not img:
        KEPT[:] = img, {int(va): {int(k): v for k, v in row.items()} for va, row in lift.saved(REACHES, find).items()}
    return KEPT[1]


def lists() -> None:
    """Build what is saved about the whole program before the workers start, or each of them would build it for itself."""
    lift.signatures()
    ends(match.game())


def records(img, calls) -> dict[int, int]:
    """Place on the stack -> length, as far as the functions that get its address reach."""
    lists = eh.list_lengths(calls)
    out: dict[int, int] = eh.stated_lengths(calls)
    out |= {at: max(size, out.get(at, 0)) for at, size in lists.items()}
    for c in calls:
        row = ends(img).get(c.target, {})
        for k, given in ((THIS, c.receiver), *enumerate(c.pushed)):
            if k in row and isinstance(given, tuple) and given[0] == "frame" and given[1] < 0 and not (given[1] in lists and k in dict(eh.COPIES.get(c.target, ()))):
                out[given[1]] = max(out.get(given[1], 0), row[k])
    return out
