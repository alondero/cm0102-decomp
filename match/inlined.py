"""Library functions the compiler writes out in place."""

BYTES = {"al", "ah", "bl", "bh", "cl", "ch", "dl", "dh"}


def strcmp(flow, start: int) -> tuple | None:
    """The loop of an inlined strcmp: (first text, second text, register that holds 0 or None, address behind a difference).

    It compares two characters per round. Where the texts are equal it goes on with 0, where they differ with the borrow of
    the last comparison (sbb r, r / sbb r, -1); both lead to the same code, so only the second way is followed."""
    i = flow.insn(start)
    if i.mnemonic != "mov" or i.operands[0].type != 1 or i.reg_name(i.operands[0].reg) not in BYTES or i.operands[1].type != 3:
        return None
    held, moved, jumps, compared, zero, at = {}, {}, [], None, None, start
    order = None

    def value(op):
        if op.type == 1:
            return held.get(i.reg_name(op.reg), i.reg_name(op.reg))
        if op.type == 3 and op.size == 1 and op.mem.base and not op.mem.index and not op.mem.segment:
            base = i.reg_name(op.mem.base)
            return base, op.mem.disp + moved.get(base, 0)
        return None

    for _ in range(24):
        if at in flow.corrected or not flow.va <= at < flow.end:
            return None
        i = flow.insn(at)
        ops, first = i.operands, i.reg_name(i.operands[0].reg) if i.operands and i.operands[0].type == 1 else None
        if i.mnemonic == "mov" and first in BYTES and isinstance(value(ops[1]), tuple):
            held[first] = value(ops[1])
        elif i.mnemonic == "add" and ops[1].type == 2 and ops[1].imm == 2 and order and first in (order[0][0], order[1][0]) and first not in moved:
            moved[first] = 2
        elif i.mnemonic in ("cmp", "test"):
            compared = i.mnemonic, value(ops[0]), value(ops[1])
        elif i.mnemonic in ("jne", "je") and compared:
            k, (kind, a, b) = len(jumps), compared
            jumps.append(ops[0].imm)
            if k in (0, 2):
                if i.mnemonic != "jne" or kind != "cmp" or not isinstance(a, tuple) or not isinstance(b, tuple):
                    return None
                order = order or (a, b)
                if a != (order[0][0], k // 2) or b != (order[1][0], k // 2) or a[0] == b[0]:
                    return None
            else:
                if a not in ((order[0][0], k // 2), (order[1][0], k // 2)) or i.mnemonic != ("je" if k == 1 else "jne"):
                    return None
                if kind == "cmp":
                    if b not in BYTES or zero not in (None, b):
                        return None
                    zero = b
                elif a != b or zero:
                    return None
            if k == 3:
                break
            compared = None
        else:
            return None
        at += i.size
    if len(jumps) != 4 or jumps[0] != jumps[2] or jumps[3] != start or len(moved) != 2:
        return None
    at = jumps[0]
    for _ in range(6):
        i = flow.insn(at)
        if i.mnemonic == "sbb" and i.operands[0].type == i.operands[1].type == 1 and i.operands[0].reg == i.operands[1].reg:
            return order[0][0], order[1][0], zero, jumps[0]
        if i.mnemonic not in ("pop", "mov"):
            return None
        at += i.size
    return None
