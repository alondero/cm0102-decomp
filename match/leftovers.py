"""Which bytes of a saved game does the original never set? The game's own code, played on a stack full of something else.

The original writes records from its stack to the disk without setting every byte of them; such a byte holds what an earlier function left
there, so it differs in any build with other stack frames. Here a stub in front of many functions fills the unused stack below them with
a pattern and then goes on with the game's own instructions. A program that sets what it uses cannot notice. What a save then differs in
is a leftover, and in every other byte a build of C++ has to save the same. The executable holds the game's code: it stays local."""
from __future__ import annotations

import hashlib

import match

DEEP = 2048         # bytes below the stack pointer; less than a page, which Windows adds to the stack one at a time
PATTERNS = (0x00000000, 0x5A5A5A5A, 0xA7C3E19B)        # a leftover can be equal to one of them by chance
# instructions that do the same at another address
MOVABLE = {"push", "mov", "sub", "xor", "test", "lea", "cmp", "and", "or", "movsx", "movzx", "add", "fld", "nop", "inc", "dec"}


def head(code: bytes, va: int, least: int) -> int:
    """How many bytes of whole instructions stand in front that can be moved elsewhere, at least `least`; 0 if the function has none."""
    import capstone

    reader = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    reader.detail = True
    taken, targets = 0, set()
    for at in reader.disasm(code, va):
        if taken < least:
            if at.mnemonic not in MOVABLE:
                return 0
            taken += at.size
        if at.group(capstone.CS_GRP_JUMP) and at.operands and at.operands[0].type == capstone.x86.X86_OP_IMM:
            targets.add(at.operands[0].imm)
    return taken if taken >= least and not any(va < t < va + taken for t in targets) else 0


def stub(moved: bytes, va: int, at: int, pattern: int) -> bytes:
    """Fill the stack below, then the function's first instructions, then on behind them in the game's own code."""
    def word(n: int) -> bytes:
        return (n & 0xFFFFFFFF).to_bytes(4, "little")
    fill = (b"\x8d\xa4\x24" + word(-DEEP)                 # lea esp, [esp - DEEP]: the registers are kept below what is filled
            + b"\x9c\x60\xfc"                               # pushfd; pushad; cld
            + b"\x8d\x7c\x24\x24"                           # lea edi, [esp + 36]
            + b"\xb9" + word(DEEP // 4) + b"\xb8" + word(pattern)
            + b"\xf3\xab\x61\x9d"                           # rep stosd; popad; popfd
            + b"\x8d\xa4\x24" + word(DEEP))                 # lea esp, [esp + DEEP]
    code = fill + moved
    return code + b"\xe9" + word(va + len(moved) - (at + len(code) + 5))


def build(vas, original: bytes, pattern: int) -> tuple[bytes, dict]:
    """(the executable, its manifest) with such a stub in front of each of these functions that allows one."""
    import pefile

    from cmre import hybrid
    base = hybrid.image_end(pefile.PE(data=original, fast_load=True))
    game, blob, rows = match.game(), bytearray(), []
    for va in sorted(vas):
        size = game.functions[va]
        if not (taken := head(game.read(va, size), va, 5)):
            continue
        at = base + len(blob)
        code = stub(game.read(va, taken), va, at, pattern)
        rows.append({"va": f"{va:#010x}", "body_bytes": size, "source": "the game's own code", "source_sha256": "", "compiled_va": f"{at:#010x}",
                     "compiled_text": [f"{at:#010x}", f"{at + len(code):#010x}"], "patch_bytes": hybrid.jmp_rel32(va, at).hex()})
        blob += code + b"\xcc" * (-len(code) % 16)
    exe = hybrid.splice(original, bytes(blob), {int(r["va"], 16): int(r["compiled_va"], 16) for r in rows})
    return exe, {"schema": "cmre-hybrid/1", "made_by": "match/leftovers.py", "target_sha256": hashlib.sha256(original).hexdigest(),
                 "output_sha256": hashlib.sha256(exe).hexdigest(), "section": {"va": f"{base:#010x}", "bytes": len(blob)},
                 "replaced_functions": len(rows), "replaced_body_bytes": 0, "replaced": rows, "linked": [], "excluded": {}, "unaccepted": []}
