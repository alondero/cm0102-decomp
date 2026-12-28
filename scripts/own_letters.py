"""A font of our own for the game, made to run the parts of its letter drawing that its own fonts never run.

The game draws text with `Data/small.t2k`, `medium.t2k` and `large.t2k`, and arrows with `symbol.ttf`. The first three carry a
table T2KG with the measures of their letters, and no programs. This font leaves T2KG out, so the game measures the letters
itself, and each letter has a TrueType program with another choice of instructions. The font of the arrows has no "o", which
the game measures first: it then takes other letters. What an instruction answers moves a point of the letter, so a wrong
answer changes the picture. The shapes are boxes and rings and take nothing from the game.

    py -3.13 scripts/own_letters.py GAME_FOLDER      writes the four files into GAME_FOLDER/Data (a copy, never CM0102/Game)
"""
from __future__ import annotations

import argparse
import io
from array import array
from pathlib import Path

from fontTools.fontBuilder import FontBuilder
from fontTools.pens.ttGlyphPen import TTGlyphPen
from fontTools.ttLib import newTable
from fontTools.ttLib.tables.ttProgram import Program

FILES = {"small.t2k": "", "medium.t2k": "", "large.t2k": "", "symbol.ttf": "o"}     # a file, and the letters it goes without
EM, X_HEIGHT, CAPITAL, DESCENT, STEM = 2048, 1000, 1434, -420, 190
CVT = [0, STEM, 100, 180, X_HEIGHT, CAPITAL]
TALL, DEEP, ROUND = set("bdfhklt"), set("gjpqy"), set("abcdeghmnopqsuCDGOQS03689")
CODES = [*range(0x20, 0x7F), *range(0xA0, 0x180), 0x2013, 0x2014, 0x2018, 0x2019, 0x201C, 0x201D, 0x2022, 0x2026, 0x20AC]

# Two numbers, then the instruction: LT LTEQ GT GTEQ EQ NEQ AND OR ADD SUB DIV MUL MAX MIN.
PAIRS = [(op, a, b) for op in (0x50, 0x51, 0x52, 0x53, 0x54, 0x55, 0x5A, 0x5B, 0x60, 0x61, 0x62, 0x63, 0x8B, 0x8C)
         for a, b in ((37, 90), (90, 37), (64, 64), (-50, 0) if op != 0x62 else (-50, 7), (0, 0) if op != 0x62 else (0, 5))]
# One number: ODD EVEN NOT ABS NEG FLOOR CEILING.
SINGLES = [(op, a) for op in (0x56, 0x57, 0x5C, 0x64, 0x65, 0x66, 0x67) for a in (0, 30, 64, 100, -70, -128)]
QUESTIONS = [*PAIRS, *SINGLES]


def push(*numbers: int) -> bytes:
    """PUSHW, one number at a time: it holds what is below zero too."""
    return b"".join(b"\xb8" + (n & 0xFFFF).to_bytes(2, "big") for n in numbers)


def ask(question: tuple, point: int) -> bytes:
    """Move `point` by what an instruction answers, at most a pixel and a half either way."""
    op, *numbers = question
    return push(point) + push(*numbers) + bytes([op]) + push(96) + b"\x8c" + push(-96) + b"\x8b" + b"\x38"  # MIN, MAX, SHPIX


def letter_program(n: int) -> bytes:
    """The program of the n-th letter. Points 0..3 are its outer corners from the lower left, clockwise; 4..7 those of its hole."""
    code = b""
    if n % 7 == 3:
        code += push(40) + b"\x1e" + push(STEM) + b"\x1f"                                   # SSWCI, SSW: one width for all stems near it
    if n % 5 == 0:                                                                          # the points that only programs have
        code += b"\x00" + push(0) + b"\x16" + push(0, 0) + bytes([0x3E + n % 2]) + push(1, 1) + bytes([0xE0 + n % 32])
        code += push(0) + b"\x10" + push(2, 70) + bytes([0x3A + n % 2]) + push(1) + bytes([0xC0 + n % 32]) + push(1) + b"\x16"
    code += b"\x00" + push(0, 0) + bytes([0x3E + n % 2])                                    # upwards: MIAP
    code += push(1) + bytes([0xC0 + n % 32]) + push(0) + b"\x10" + push(4, 1) + bytes([0xE0 + n % 32])
    code += push(0) + b"\x11" + push(1) + b"\x12" + push(5, 6, 2) + b"\x17\x39"             # SRP1, SRP2, SLOOP, IP
    code += b"\x01" + push(0, 2) + bytes([0x3F - n % 2]) + push(3, 3) + bytes([0xE0 + (n * 7 + 5) % 32])  # sideways
    code += push(0) + b"\x10" + push(7, 130) + bytes([0x3A + n % 2]) + push(0) + b"\x10" + push(2) + bytes([0xC0 + (n * 11 + 3) % 32])
    if n % 3 == 1:                                                                          # along a line between two points
        code += push(0, 2) + b"\x06\x0e" + push(0) + b"\x10" + push(6, 1) + bytes([0xE0 + (n * 5) % 32]) + push(5) + bytes([0xC0 + (n * 3) % 32])
        code += push(0) + b"\x11" + push(2) + b"\x12" + push(4) + b"\x39"
    code += b"\x00"
    for i, point in enumerate((1, 2, 5, 6)):
        code += ask(QUESTIONS[(n * 4 + i) % len(QUESTIONS)], point)
    return code + b"\x30\x31"                                                               # IUP


def shape(char: str):
    pen = TTGlyphPen(None)
    top = CAPITAL if not char.islower() or char in TALL else X_HEIGHT
    bottom = DESCENT if char in DEEP else 0
    left, right, hole = 110, 890 + ord(char) % 5 * 40, STEM + ord(char) % 3 * 10
    over = 20 if char in ROUND else 0                                                       # a round letter stands out a little
    outer = [(left, bottom - over), (left, top + over), (right, top + over), (right, bottom - over)]
    inner = [(left + hole, bottom + hole), (right - hole, bottom + hole), (right - hole, top - hole), (left + hole, top - hole)]
    for corners in (outer, inner):
        if over:
            pen.qCurveTo(*corners, None)
        else:
            pen.moveTo(corners[0])
            for corner in corners[1:]:
                pen.lineTo(corner)
        pen.closePath()
    return pen.glyph(), right + 110


def program(code: bytes) -> Program:
    made = Program()
    made.fromBytecode(code)
    return made


def font(without: str = "", programs: bool = True) -> bytes:
    codes = [code for code in CODES if chr(code) not in without]
    names, glyphs, widths, characters = [".notdef"], {}, {}, {}
    for code in codes:
        name = f"uni{code:04X}"
        names.append(name)
        characters[code] = name
    empty = TTGlyphPen(None).glyph()
    glyphs[".notdef"], widths[".notdef"] = empty, (900, 0)
    for n, code in enumerate(codes):
        name = characters[code]
        if code in (0x20, 0xA0):
            glyphs[name], widths[name] = TTGlyphPen(None).glyph(), (560, 0)
            continue
        glyph, width = shape(chr(code))
        if programs:
            glyph.program = program(letter_program(n))
        glyphs[name], widths[name] = glyph, (width, 110)
    build = FontBuilder(EM, isTTF=True)
    build.setupGlyphOrder(names)
    build.setupCharacterMap(characters)
    build.setupGlyf(glyphs)
    build.setupHorizontalMetrics(widths)
    build.setupHorizontalHeader(ascent=1937, descent=-512)
    build.setupNameTable({"familyName": "Own letters", "styleName": "Regular"})
    build.setupOS2(sTypoAscender=1937, sTypoDescender=-512, usWinAscent=1937, usWinDescent=512)
    build.setupPost(keepGlyphNames=False)
    ttf = build.font
    if programs:
        ttf["cvt "] = newTable("cvt ")
        ttf["cvt "].values = array("h", CVT)
        ttf["prep"] = newTable("prep")                                                      # INSTCTRL: programs off and on, defaults on and off
        ttf["prep"].program = program(b"".join(push(value, which) + b"\x8e" for value, which in ((1, 1), (0, 1), (2, 2), (0, 2), (1, 3))))
        ttf["fpgm"] = newTable("fpgm")
        ttf["fpgm"].program = program(push(0) + b"\x2c\x2d")                                # one function, which does nothing
    limits = ttf["maxp"]
    limits.maxZones, limits.maxTwilightPoints, limits.maxStorage, limits.maxFunctionDefs, limits.maxStackElements = 2, 16, 16, 8, 64
    limits.maxSizeOfInstructions = max((len(letter_program(n)) for n in range(len(CODES))), default=0)
    ttf["head"].created = ttf["head"].modified = 0
    ttf.recalcTimestamp = False
    out = io.BytesIO()
    ttf.save(out)
    return out.getvalue()


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("game", type=Path)
    data = parser.parse_args().game.resolve() / "Data"
    if any(part in ("Game", "Original-3.9.60", "InstallMedia", "Inspection") for part in data.parts):
        raise SystemExit(f"{data} is a supplied folder: make a copy first")
    for name, without in FILES.items():
        if not (data / name).is_file():
            raise SystemExit(f"{data} has no {name}")
        (data / name).write_bytes(font(without))
    print(f"{len(CODES)} letters in {', '.join(FILES)}")


if __name__ == "__main__":
    main()
