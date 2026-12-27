"""Brackets around each step of a floating-point product or sum.

`x * 0.2 * 0.02` leaves the order to Visual C++ 6: it multiplies by 0.004 instead, puts factors in another order, and the last digit of
the result may be another one. `(x * 0.2) * 0.02` is calculated as written, and so as the game's own instructions do."""
from __future__ import annotations

import re

TOKEN = re.compile(r'\s+|//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|0[xX][0-9a-fA-F]+[uUlL]*'
                   r"|(?:\d+\.\d*|\.\d+)(?:[eE][+-]?\d+)?[fFlL]?|\d+[eE][+-]?\d+[fFlL]?|\d+[uUlL]*|\w+"
                   r"|<<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||::|[-+*/%&|^]=|.", re.S)
REAL = re.compile(r"(?:\d+\.\d*|\.\d+)(?:[eE][+-]?\d+)?[fFlL]?|\d+[eE][+-]?\d+[fFlL]?")
TYPE = re.compile(r"(?:(?:const|volatile|unsigned|signed|struct)\s+)*(?:[us](?:8|16|32|64)|double|float|int|char|short|long|void|[A-Z]\w*)"
                  r"\s*(?:\*\s*)*(?:\(\s*\*+\s*\).*)?", re.S)
FLOATING = re.compile(r"(?:const\s+)?(?:double|float)")
_NAME = r"\s*\**\s*\w+\s*(?:\[[^\]]*\]\s*)*"
DECLARED = re.compile(rf"\b(?:double|float)\b((?:{_NAME}(?:=[^,;(){{}}]*)?,)*{_NAME})(?=[;=,)(])")
UNKNOWN = re.compile(r"\bsizeof\b|\b\w+\s*<[\w\s*:]+>\s*\(")        # what is one operand here is not worked out: left alone
OPEN = {"(": ")", "[": "]", "{": "}"}
PREFIX = {"*", "&", "-", "+", "!", "~", "++", "--"}
STEPS = ({"*", "/", "%"}, {"+", "-"})
STEP = {step for steps in STEPS for step in steps}
WORDS = {"return", "case", "else", "do", "goto", "new", "delete", "throw", "sizeof"}


class Operand:
    """A piece of text with a value: is it floating point, and how many steps is it the result of?"""
    def __init__(self, text: str, real: bool):
        self.text, self.real = text, real


def bracketed(source: str) -> str:
    """The source with every step but the last of a floating-point product or sum in brackets."""
    if not (REAL.search(source) or re.search(r"\b(?:double|float)\b", source)):
        return source
    at = source.rfind("\n{\n")
    if at < 0 or UNKNOWN.search(source, at):
        return source
    tokens = TOKEN.findall(source[at:])
    return source[:at] + "".join(sequence(tokens, 0, "", declared(source))[0])


def declared(source: str) -> set[str]:
    """The names of all floating-point variables, tables and pointers"""
    names = (re.match(r"[\s*]*(\w+)", part)[1] for names in DECLARED.findall(source) for part in names.split(","))
    return {name for name in names if not TYPE.fullmatch(name)}


def blank(token: str) -> bool:
    return token.isspace() or token.startswith(("//", "/*"))


def sequence(tokens: list[str], at: int, end: str, reals: set[str]) -> tuple[list[str], int, bool]:
    """(the text up to the bracket `end`, the place behind it, whether its value is floating point)"""
    out: list[str] = []
    run: list = []              # operand, [space, operator, space], operand, ...
    real = False

    def close() -> None:
        nonlocal real
        if run:
            text, is_real = joined(run)
            real = real or is_real
            out.append(text)
            run.clear()

    while at < len(tokens) and tokens[at] != end:
        token = tokens[at]
        if blank(token):
            close_later = at + 1
            while close_later < len(tokens) and blank(tokens[close_later]):
                close_later += 1
            following = tokens[close_later] if close_later < len(tokens) else ""
            if run and isinstance(run[-1], Operand) and following in STEP:
                space = "".join(tokens[at:close_later])
                behind = close_later + 1
                while behind < len(tokens) and blank(tokens[behind]):
                    behind += 1
                run.append((space, following, "".join(tokens[close_later + 1:behind])))
                at = behind
                continue
            close()
            out.append(token)
            at += 1
            continue
        if run and isinstance(run[-1], Operand) and token in STEP:
            run.append(("", token, ""))
            at += 1
            while at < len(tokens) and blank(tokens[at]):
                run[-1] = ("", token, run[-1][2] + tokens[at])
                at += 1
            continue
        if run and isinstance(run[-1], Operand):        # neither a step nor a space: `;`, `,`, `<` and so on
            close()
        if token in PREFIX or token in OPEN and token != "{" or re.match(r"[\w\"'.]", token) and token not in WORDS:
            value, at = operand(tokens, at, reals)
            run.append(value)
            continue
        close()
        if token in OPEN:
            inner, at, _ = sequence(tokens, at + 1, OPEN[token], reals)
            out += [token, *inner, OPEN[token]]
            continue
        out.append(token)
        at += 1
    close()
    return out, at + 1, real


def operand(tokens: list[str], at: int, reals: set[str]) -> tuple[Operand, int]:
    """One operand with all in front of it (`-`, `*`, casts) and behind it (calls, places in a table, fields)"""
    text, cast, real, pointer = "", None, False, False
    while at < len(tokens):                             # in front
        token = tokens[at]
        if blank(token) and text:
            text += token
        elif token in PREFIX:
            text += token
            pointer = pointer or token in ("*", "&")
        elif token == "(":
            inner, behind, inner_real = sequence(tokens, at + 1, ")", reals)
            whole = "".join(inner)
            text += f"({whole})"
            at = behind
            if TYPE.fullmatch(whole.strip()) and at < len(tokens) and (re.match(r"[\w(.]", tokens[at]) or tokens[at] in PREFIX):
                if cast is None and not pointer:
                    cast = bool(FLOATING.fullmatch(whole.strip()))
                elif pointer and cast is None and re.fullmatch(r"(?:double|float) \*", whole.strip()):
                    cast = True
                elif cast is None:
                    cast = False
                continue
            real = inner_real
            break
        elif not re.match(r"[\w\"'.]", token):           # `(*)` in a type
            break
        else:
            text += token
            at += 1
            real = bool(REAL.fullmatch(token)) or token in reals
            break
        at += 1
    while at < len(tokens):                             # behind
        token = tokens[at]
        if token in ("(", "["):
            inner, at, _ = sequence(tokens, at + 1, OPEN[token], reals)
            text += token + "".join(inner) + OPEN[token]
        elif token in (".", "->", "::") and at + 1 < len(tokens):
            text += token + tokens[at + 1]
            real = tokens[at + 1] in reals
            at += 2
        elif token in ("++", "--"):
            text += token
            at += 1
        else:
            break
    return Operand(text, real if cast is None else cast), at


def joined(run: list) -> tuple[str, bool]:
    """The text of `a * b + c ...`, and whether it is floating point"""
    tail = ""
    if not isinstance(run[-1], Operand):                # `s32 *` and the like: nothing to calculate
        tail = "".join(run.pop())
    for steps in STEPS:
        rest = [run[0]]
        length = 1
        for step, value in zip(run[1::2], run[2::2]):
            left = rest[-1]
            if step[1] not in steps:
                rest += [step, value]
                length = 1
                continue
            real = left.real or value.real
            text = f"({left.text})" if real and length > 1 else left.text
            rest[-1] = Operand(text + "".join(step) + value.text, real)
            length += 1
        run = rest
    return run[0].text + tail, run[0].real
