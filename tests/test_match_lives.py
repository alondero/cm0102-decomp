"""Which two variables of a draft can be one: match/lives.py."""
import random
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import lives  # noqa: E402


def parsed(body: str):
    source = "typedef int s8; typedef int u8; typedef int s16; typedef int u16; typedef int u32; typedef int s32; int f(int); int h(int, int); int g(int a, int b, int *p) { s32 v; s32 w; s8 n; double d; " + body + " }"
    return c_parser.CParser().parse(source)


def written(tree) -> str:
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


@pytest.mark.parametrize("body, together", [
    ("v = f(1); f(v); w = f(2); f(w);", True),                              # one after the other
    ("v = f(1); w = f(2); f(v); f(w);", False),
    ("v = f(1); w = v + 1; f(w);", True),                                   # the last use and the first store in one statement
    ("v = f(1); w = v; f(w);", True),                                       # a copy
    ("v = f(1); w = v; f(w); f(v);", True),                                 # both hold the same
    ("v = f(1); w = v; w = w + 1; f(w); f(v);", False),                     # not any more
    ("if (a) { v = f(1); f(v); } else { w = f(2); f(w); }", True),          # on different ways
    ("v = 0; while (v < 9) { w = f(v); f(w); v = v + 1; }", False),         # needed in the next round
    ("while (a) { v = f(1); f(v); w = f(2); f(w); }", True),
    ("v = 0; again: w = f(1); f(w); f(v); if (a) goto again;", False),      # and behind a jump back
    ("w = 0; for (v = 0; v < 9; v++) f(v); f(w);", False),
    ("for (v = 0; v < 9; v++) f(v); for (w = 0; w < 9; w++) f(w);", True),
    ("switch (a) { case 1: v = f(1); f(v); break; case 2: w = f(2); f(w); break; }", True),
    ("switch (a) { case 1: v = f(1); case 2: w = f(2); f(w); f(v); }", False),      # goes on into the next case
    ("v = f(1); w = f(2); h(v++, w);", False),
    ("v = f(1); h(v, w = f(2)); f(w);", False),                             # which is first?
    ("v = f(1); if (a && (w = f(2))) f(w); f(v);", False),
    ("v = f(1); do { w = f(2); if (w) break; } while (a); f(v);", False),
    ("w = f(2); return h(w, v);", False),                                   # what v holds is not known
    ("v = f(1); f(v); n = f(2); f(n);", False),                             # another type
    ("v = f(1); f(v); w = f((s32)&v); f(w);", False),                       # its address is given away
    ("v = f(1); w = f(2); f(w);", True),                              # a value that nobody reads
])
def test_two_variables_that_can_be_one(body, together):
    pairs = {frozenset(p) for p in lives.pairs(parsed(body))}
    assert (frozenset(("v", "w")) in pairs) == together and frozenset(("v", "n")) not in pairs


def test_one_variable_in_place_of_two():
    tree = parsed("v = f(1); w = v; if (a) { w = w + 1; } f(w);")
    assert lives.pairs(tree) == [("v", "w")]
    lives.join(tree, "v", "w")
    assert written(tree) == written(parsed("v = f(1); if (a) { v = v + 1; } f(v);")).replace(" s32 w;", "")


@pytest.mark.parametrize("body, wanted", [
    ("v = f(1); f(v); v = f(2); f(v);", "v = f(1); f(v); v_1 = f(2); f(v_1);"),
    ("v = f(1); v = v + 1; f(v);", "v = f(1); v_1 = v + 1; f(v_1);"),                       # the old value on the right
    ("v = f(1); v++; f(v);", None),                                                         # one place that reads and sets
    ("v = f(1); v += 2; f(v);", None),
    ("v = 1; if (a) v = 2; f(v);", None),                                                   # both reach the read
    ("v = 1; if (a) { v = 2; f(v); } else f(v);", "v = 1; if (a) { v_1 = 2; f(v_1); } else f(v);"),
    ("for (v = 0; v < 9; v++) f(v); for (v = 0; v < 5; v++) f(v);", "for (v = 0; v < 9; v++) f(v); for (v_1 = 0; v_1 < 5; v_1++) f(v_1);"),
    ("v = 0; while (a) { f(v); v = f(3); }", None),                                         # comes round again
    ("v = 0; again: f(v); v = f(3); if (a) goto again;", None),
    ("v = f(1); if (a && (v = f(2))) f(v);", None),                                         # one statement stays together
    ("v = f(1); f(v); v = f((s32)&v); f(v);", None),                                        # its address is given away
    ("v = f(1); f(v); w = p->v; v = w; f(v);", "v = f(1); f(v); w = p->v; v_1 = w; f(v_1);"),     # a field of the same name
])
def test_a_variable_in_its_separate_parts(body, wanted):
    tree = parsed(body)
    assert lives.parts(tree) == ([("v", 2)] if wanted else [])
    if wanted:
        lives.split(tree, "v")
        assert written(tree) == written(parsed(wanted)).replace("s32 v;", "s32 v; s32 v_1;")


def test_one_part_of_three_gets_a_variable_of_its_own():
    tree = parsed("v = f(1); f(v); v = f(2); f(v); v = f(3); f(v);")
    assert lives.parts(tree) == [("v", 3)]
    lives.split(tree, "v", 1)
    assert written(tree) == written(parsed("v = f(1); f(v); v_1 = f(2); f(v_1); v = f(3); f(v);")).replace("s32 v;", "s32 v; s32 v_1;")
    assert ("v", "v_1") in lives.pairs(tree)        # and back again
    lives.join(tree, "v", "v_1")
    assert written(tree) == written(parsed("v = f(1); f(v); v = f(2); f(v); v = f(3); f(v);"))


def test_a_declaration_that_sets_the_variable_keeps_its_name():
    source = "typedef int s32; int f(int); int g(int a) { s32 v = 3; f(v); v = f(1); f(v); }"
    for which in (None, 0, 1):
        tree = c_parser.CParser().parse(source)
        new = lives.split(tree, "v", which)
        assert new == ([] if which == 0 else ["v_1"])
        assert ("s32 v = 3; s32 v_1; f(v); v_1 = f(1); f(v_1);" if new else "s32 v = 3; f(v); v = f(1); f(v);") in written(tree)


@pytest.mark.parametrize("body, wanted", [
    ("v = f(1); w = v == 0; f(w); f(v == 0);", "v = f(1); w = v == 0; f(w); f(w);"),        # 006cbad0
    ("v = f(1); w = v == 0; v = f(2); f(v == 0);", None),                                   # another v by now
    ("w = a + 1; if (b) w = 3; f(a + 1);", None),
    ("w = a + 1; if (b) f(2); f(a + 1);", "w = a + 1; if (b) f(2); f(w);"),
    ("if (b) w = a + 1; else w = a + 1; f(a + 1);", "if (b) w = a + 1; else w = a + 1; f(w);"),
    ("w = a + 1; while (b) { f(a + 1); a = f(3); }", None),                                 # not in the second round
    ("w = a + 1; while (b) { f(a + 1); b = f(3); }", "w = a + 1; while (b) { f(w); b = f(3); }"),
    ("w = *(s32 *)p; h(b, *(s32 *)p);", "w = *(s32 *)p; h(b, w);"),
    ("w = *(s32 *)p; h(f(1), *(s32 *)p);", None),                                           # which is first?
    ("w = *(s32 *)p; v = *(s32 *)p + 1; h(w, v);", "w = *(s32 *)p; v = w + 1; h(w, v);"),
    ("w = *(s32 *)p; f(1); v = *(s32 *)p + 1; h(w, v);", None),
    ("w = *(s32 *)p; *p = 3; v = *(s32 *)p + 1; h(w, v);", None),
    ("w = f(1); v = f(1) + 1; h(w, v);", None),                                             # a call is made each time
    ("w = a + 1; f(w); h(a++, a + 1);", None),                                              # which a?
    ("w = a + 1; h(w++, a + 1);", None),                                                    # the variable moves on in the same call
    ("w = a + 1; w = (a + 1) * 2; f(w);", "w = a + 1; w = w * 2; f(w);"),
    ("w = a; f(w); f(a);", None),                                                           # no calculation
])
def test_a_calculation_whose_result_a_variable_holds(body, wanted):
    tree = parsed(body)
    found = lives.held(tree)
    assert len(found) == (wanted is not None)
    if wanted:
        lives.use(tree, *found[0])
        assert written(tree) == written(parsed(wanted)) and not lives.held(tree)


@pytest.mark.parametrize("body, together", [
    ("v = 0; w = 0; while (a) { f(v); v++; w = v; } f(w);", True),                          # 0066aaf0: always the same number
    ("v = 0; w = 1; while (a) { f(v); v++; w = v; } f(w);", False),
    ("v = 0; w = 0; while (a) { f(v); v++; if (b) w = v; } f(w);", False),
    ("v = 3; w = 3; h(v, w);", True),
])
def test_variables_that_always_hold_the_same_can_be_one(body, together):
    assert (("v", "w") in lives.pairs(parsed(body))) == together


def test_changes_for_the_last_stage():
    """Each for itself, all of a kind together, and what no longer holds after another change is refused."""
    body = "v = 0; w = 0; a = 0; while (b) { f(v); v++; w = v; } f(w); n = f(2); if (n == 3) f(n == 3); w = n == 3; h(w, n == 3);"
    texts = []
    for change in lives.changes(parsed(body)):
        tree = parsed(body)
        assert change(tree)         # the last stage takes only a change that says it acted
        texts.append(written(tree))
    assert len(texts) == len(set(texts)) == 2
    assert any("s32 w;" not in t and "v++; }" in t and "v = n == 3; h(v, n == 3);" in t for t in texts)
    assert any("s32 w;" in t and "w = n == 3; h(w, w);" in t for t in texts)
    tree = parsed("v = f(1); w = v; h(v, w);")
    change, = lives.changes(tree)
    change(tree)
    with pytest.raises(LookupError):
        change(tree)
    assert not lives.changes(tree)


def test_only_so_many_changes_of_a_kind():
    many = " ".join(f"v = f({n}); w = v; h(v, w);" for n in range(3)) + " ".join(f"b = p[{n}]; h(b, 1); a = b + {n}; f(b + {n});" for n in range(40))
    assert len(lives.changes(parsed(many))) <= 2 * (lives.MOST + 1)


@pytest.mark.parametrize("body, wanted", [
    ("w = *(s32 *)p; if (w != 3 && b) f(w);", "if (*(s32 *)p != 3 && b) f(*(s32 *)p);"),                         # 004cbb60: a field named each time
    ("w = *(s32 *)p; f(1); f(w);", None),                                                          # memory may have changed
    ("w = *(s32 *)p; if (w) { *p = 2; f(w); }", None),
    ("w = a + b; f(w); f(w);", "f(a + b); f(a + b);"),
    ("w = a + b; a = 3; f(w);", None),
    ("w = a + b; if (a) w = 3; f(w);", None),                                               # two values
    ("w = f(1); f(w);", None),
    ("w = f(1); w = a + b; f(w);", None),                                                   # the call would go too
    ("w = a + b; f(w); if (a && (w = a + b)) f(w);", None),                                 # set inside a condition
    ("w = 3; f(w);", None),                                                                 # a number: another rule
    ("w = a + b; w++; f(w);", None),
    ("n = *(s32 *)p; h(n, n);", None),                                                             # the variable is narrower than what it is given
])
def test_a_calculation_written_out_where_a_variable_held_it(body, wanted):
    tree = parsed(body)
    assert lives.spelled(tree) == ([body[0]] if wanted else [])
    if wanted:
        lives.spell(tree, body[0])
        assert written(tree) == written(parsed(wanted)).replace(" s32 w;", "")


def test_a_field_is_written_out_only_with_the_type_of_the_variable():
    tree = parsed("n = *((s8 *) p); h(n, n);")
    assert lives.spelled(tree) == ["n"]


def test_the_last_stage_tries_without_a_variable_too():
    body = "v = *(s32 *)p; if (v) f(v); w = a * 3; f(w + w);"
    texts = []
    assert not lives.changes(parsed(body))
    for change in [*lives.without(parsed(body)), *lives.without(parsed(body), singly=True)]:
        tree = parsed(body)
        assert change(tree)
        texts.append(written(tree))
    without = [written(parsed(b)) for b in ("if (*(s32 *)p) f(*(s32 *)p); f(a * 3 + a * 3);", "if (*(s32 *)p) f(*(s32 *)p); w = a * 3; f(w + w);", "v = *(s32 *)p; if (v) f(v); f(a * 3 + a * 3);")]
    assert texts == [without[0].replace(" s32 v;", "").replace(" s32 w;", ""), without[1].replace(" s32 v;", ""), without[2].replace(" s32 w;", "")]


@pytest.mark.parametrize("body, holds", [
    ("n = a + 300; h(n, a + 300);", False),                     # a byte holds only a part of it
    ("n = a == 3; h(n, a == 3);", True),                        # 0 or 1
    ("w = a + 300; h(w, a + 300);", True),
    ("n = *(s8 *)p; h(n, *(s8 *)p);", True),
    ("n = *(u8 *)p; h(n, *(u8 *)p);", False),                   # 200 is -56 in it
    ("w = *(u8 *)p; h(w, *(u8 *)p);", True),
    ("w = a + (u32)b; h(w, a + (u32)b);", False),               # compared and divided another way
    ("w = d * 2.0; h(w, d * 2.0);", False),                     # a fraction is lost
    ("d = a * 2.5; h(d, a * 2.5);", False),                     # and digits
    ("n = (s8)(a + 300); h(n, (s8)(a + 300));", True),
    ("w = a ? a + 1 : 3; h(w, a ? a + 1 : 3);", True),
])
def test_only_a_variable_that_can_hold_all_of_it_holds_a_calculation(body, holds):
    assert bool(lives.held(parsed(body))) == holds


@pytest.mark.parametrize("body", ["v = f(1); n = v; w = n; h(v, w);", "v = 300; n = 300; w = n; h(v, w);", "v = f(1); n = v; v = n; w = f(2); n = w; h(v, w);"])
def test_a_copy_through_a_narrow_variable_is_not_the_same_number(body):
    assert ("v", "w") not in lives.pairs(parsed(body))


class Stop(Exception):
    pass


class Run:
    """Executes a small function: what it calls, stores and returns"""
    CUT = {"s8": 8, "u8": -8, "s16": 16, "u16": -16, "s32": 32}

    def __init__(self, tree, start: list[int]):
        fn = lives.rewrite.function(tree)
        self.log, self.steps, self.random = [], 0, random.Random(start[0])
        self.kinds = {**lives.types(fn), "a": "s32", "b": "s32"}
        self.names = {name: ord(name[0]) for name in self.kinds}       # what a variable holds that nobody has set is some number
        self.names.update(a=start[0], b=start[1])
        self.memory = {0: 5, 4: 200}
        try:
            self.do(fn.body)
        except Stop:
            pass

    def cut(self, kind: str, value: int) -> int:
        bits = abs(self.CUT[kind])
        value &= (1 << bits) - 1
        return value - (1 << bits) if self.CUT[kind] > 0 and value >> bits - 1 else value

    def do(self, s) -> None:
        kind = type(s).__name__
        if kind == "Compound":
            for x in s.block_items or []:
                self.do(x)
        elif kind == "If":
            if self.value(s.cond):
                self.do(s.iftrue)
            elif s.iffalse:
                self.do(s.iffalse)
        elif kind in ("While", "DoWhile"):
            if kind == "DoWhile":
                self.do(s.stmt)
            while self.value(s.cond):
                self.do(s.stmt)
        elif kind == "Break":
            raise Stop
        elif kind != "Decl":
            self.value(s)

    def value(self, n) -> int:
        kind = type(n).__name__
        if kind == "Constant":
            return int(n.value)
        if kind == "ID":
            return self.names[n.name]
        if kind == "Assignment":
            new = self.value(n.rvalue)
            if isinstance(n.lvalue, lives.A.ID):
                self.names[n.lvalue.name] = self.cut(self.kinds[n.lvalue.name], new)
            else:
                self.memory[self.place(n.lvalue)] = new
                self.log.append(("store", self.place(n.lvalue), new))
            return new
        if kind == "FuncCall":              # every loop calls something, so this ends them all
            self.steps += 1
            if self.steps > 60:
                raise Stop
            given = [self.value(x) for x in n.args.exprs]
            self.log.append((n.name.name, *given))
            self.memory[self.random.choice((0, 4))] = self.random.randrange(-300, 300)
            return self.random.randrange(-300, 300)
        if kind == "Cast":
            return self.cut(n.to_type.type.type.names[0], self.value(n.expr))
        if kind == "UnaryOp" and n.op == "p++":
            old = self.names[n.expr.name]
            self.names[n.expr.name] = self.cut(self.kinds[n.expr.name], old + 1)
            return old
        if kind == "UnaryOp":
            return self.cut(n.expr.to_type.type.type.type.names[0], self.memory[self.place(n)])
        if n.op == "&&":
            return int(self.value(n.left) != 0 and self.value(n.right) != 0)
        left, right = self.value(n.left), self.value(n.right)
        return {"+": left + right, "<": int(left < right), "==": int(left == right)}[n.op]

    @staticmethod
    def place(node) -> int:
        return 4 if "4" in c_generator.CGenerator().visit(node.expr.expr) else 0


def test_random_programs_do_the_same_after_every_change():
    """Not one written by hand: what a program calls and stores is compared before and after each change."""
    dice = random.Random(20261224)

    def number() -> str:
        return dice.choice(("a", "b", "v", "w", "x", "v", "w", "x", "n", "0", "1", "300", *stock))

    def value() -> str:
        return dice.choice((*stock, *stock, f"{number()} + {number()}", f"f({number()})", f"h({number()}, {number()})"))

    def block(depth: int) -> str:
        return "{ " + " ".join(statement(depth + 1) for _ in range(dice.randrange(1, 4))) + " }"

    def statement(depth: int) -> str:
        name, form = dice.choice("vwxvwxn"), dice.randrange(12 if depth > 2 else 20)
        match form:
            case 0 | 1 | 2 | 3:
                return f"{name} = {value()};"
            case 4 | 5 | 6:
                return f"{name} = {dice.choice('vwxn')};"
            case 7:
                return f"f({number()});"
            case 8:
                return f"h({name}++, {number()});"
            case 9:
                return f"h({number()}, {name});"
            case 10:
                return f"{name}++;"
            case 11:
                return f"*(s32 *)p = {number()};"
            case 12:
                return f"if ({number()} < {number()}) {block(depth)}"
            case 13:
                return f"if ({value()}) {block(depth)} else {block(depth)}"
            case 14:
                return f"while (f({number()}) < {number()}) {block(depth)}"
            case 15:
                return f"do {block(depth)} while (f(1) < 0);"
            case 16:
                return f"{name} = {dice.choice((0, 0, 1, 40))}; do {{ {statement(depth + 1)} f(1); {name}++; }} while ({name} < {dice.choice((9, 200))});"
            case 17:
                return f"while ({name} < {dice.choice((9, 200))} && f({number()})) {{ {statement(depth + 1)} {name} = {name} + 1; }}"
            case _:
                return f"if ({name} && ({dice.choice('vwx')} = {value()})) {block(depth)}"

    tried = narrowed = widened = 0
    for _ in range(200):
        stock = dice.sample(("a + b", "v + 1", "a == 3", "w == v", "x + 300", "*(s32 *)p", "*(u8 *)p", "*(s8 *)(p + 4)", "v + w", "(u8)v", "(s8)(w + 1)", "(u8)a", "(s8)x", "255"), 4)
        source = "typedef int s8; typedef int u8; typedef int s16; typedef int u16; typedef int s32; int f(int); int h(int, int); int g(int a, int b, int p) { s32 v; s32 w; s32 x; s8 n; v = (u8)f(2); w = 3; x = f(4); n = f(5); " \
            + " ".join(statement(0) for _ in range(dice.randrange(3, 9))) + " h(v, w); f(x); }"
        tree = c_parser.CParser().parse(source)
        for change in [*lives.changes(tree), *lives.without(tree), *lives.without(tree, singly=True), *lives.narrower(tree), *lives.wider(tree), *(lambda t, name=name: lives.split(t, name) for name, _ in lives.parts(tree)),
                       *(lambda t, pair=pair: lives.join(t, *pair) for pair in lives.pairs(tree))]:
            new = c_parser.CParser().parse(source)
            change(new)
            tried += 1
            for start in ((1, 2), (0, 0), (250, -3), (7, 300)):
                assert Run(tree, start).log == Run(new, start).log, (source, written(new))
        narrowed += len(lives.narrower(tree))
        widened += len(lives.wider(tree))
    assert min(tried, narrowed, widened) > 100


def narrow(body: str) -> list[str]:
    return [kind for name, kind in lives.narrow_enough(parsed(body)) if name == "v"]


@pytest.mark.parametrize("body, kinds", [
    ("v = 255; if (a) v = (u8)b; h(v, a);", ["u8", "s16", "u16"]),              # every number stored in it fits
    ("v = 0; if (a) v = 2; h(v, a);", ["u8", "s8", "s16", "u16"]),
    ("v = -1; if (a) v = 2; h(v, a);", ["s8", "s16"]),
    ("v = a == b; h(v, a);", ["u8", "s8", "s16", "u16"]),
    ("v = *(u8 *)p; h(v, a);", ["u8", "s16", "u16"]),
    ("v = (u8)a + 1; h(v, a);", ["s16", "u16"]),                                # 256 does not
    ("v = (u8)a - (u8)b; h(v, a);", ["s16"]),
    ("v = (u8)a * 200; h(v, a);", ["u16"]),
    ("v = a % 100; h(v, a);", ["s8", "s16"]),
    ("v = a & 15; h(v, a);", ["u8", "s8", "s16", "u16"]),
    ("w = 7; v = w; h(v, w);", ["u8", "s8", "s16", "u16"]),                     # from another variable
    ("v = a; f((s8)v);", ["u8", "s8", "s16", "u16"]),                           # no more of it is read
    ("v = a; v = v + 1; *(u8 *)p = v;", ["u8", "s8", "s16", "u16"]),
    ("v = a; f((s8)v); f((s16)v);", ["s16", "u16"]),
    ("v = a; h(v, 1);", []),
    ("v = f(1); h(v, 1);", []),                                                 # what a call gives is not known
    ("v = 0; while (f(v) < 9) v = v + 1;", []),                                 # it grows
    ("v = a; v = v / 2; *(u8 *)p = v;", []),                                    # the high part comes down
    ("v = a; *(u8 *)p = v * 0.5;", []),
    ("v = a; *(u8 *)p = v * 0.5 + (s8)v;", []),
    ("if (a) v = 1; h(v, a);", []),                                             # what it holds otherwise is not known
    ("v = 1; h(*&v, a);", []),                                                  # its address is taken
])
def test_a_variable_may_be_as_narrow_as_what_it_holds_or_what_is_read(body, kinds):
    assert narrow(body) == kinds


def test_a_number_without_sign_still_counts_without_sign():
    tree = parsed("u32 k; k = (u8)a; h(k - 300, (s8)k); *(u8 *)p = k + 1;")
    assert ("k", "u16") in lives.narrow_enough(tree)
    lives.narrow(tree, "k", "u16")
    assert "u16 k; k = (u8) a; h(((u32) k) - 300, (s8) k); *((u8 *) p) = ((u32) k) + 1;" in written(tree)


@pytest.mark.parametrize("body, kinds", [
    ("v = 0; do { h(v, a); v = v + 1; } while (v < 20);", ["u8", "s8", "s16", "u16"]),
    ("v = 0; do { h(v, a); v++; } while (v < 200);", ["u8", "s16", "u16"]),
    ("v = 0; while (v < 20 && f(a)) { h(v, a); v = v + 1; }", ["u8", "s8", "s16", "u16"]),
    ("for (v = 0; v <= 255; v++) h(v, a);", ["s16", "u16"]),                               # it ends at 256
    ("for (v = 0; v < *(u8 *)p; v++) h(v, a);", ["u8", "s16", "u16"]),
    ("for (v = 0; v < 9; v++) h(v, a); h(v, b);", ["u8", "s8", "s16", "u16"]),
    ("for (v = 0; v < b; v++) h(v, a);", []),
    ("for (v = 0; v < 9 || a; v++) h(v, a);", []),                                          # the test does not hold in every round
    ("v = 0; do { do { h(v, a); v = v + 1; } while (v < 9); } while (f(v));", []),          # one more each time it begins again
    ("while (f(a)) { v = 0; do { h(v, a); v = v + 1; } while (v < 9); }", ["u8", "s8", "s16", "u16"]),
    ("v = 30; do { h(v, a); v = v + 1; } while (v < 20);", []),                             # begins behind the end
    ("v = 0; while (v < 20) { while (f(v)) v = v + 1; }", []),                              # many times in one round
    ("v = 0; while (v < 20) { h(v, a); v = v + 1; if (a) v = v + 1; }", []),                # twice
])
def test_a_counter_stays_below_the_end_of_its_loop(body, kinds):
    assert narrow(body) == kinds


@pytest.mark.parametrize("body, text", [
    ("n = f(1); h(n, n);", "s32 n; double d; n = (s8) f(1); h(n, n);"),                     # what is cut off is cut off where it is stored
    ("n = *(s8 *)p; h(n, n);", "s32 n; double d; n = *((s8 *) p); h(n, n);"),
    ("n = 5; h(n, n);", "s32 n; double d; n = 5; h(n, n);"),
    ("n = *(s8 *)p; n++; h(n, n);", "s32 n; double d; n = *((s8 *) p); n = (s8) (n + 1); h(n, n);"),
    ("n = *(s8 *)p; n += a; h(n, n);", "s32 n; double d; n = *((s8 *) p); n = (s8) (n + a); h(n, n);"),
    ("for (n = 0; n < 9; n++) h(n, a);", "s32 n; double d; for (n = 0; n < 9; n++) h(n, a);"),
])
def test_a_variable_may_be_wider_if_the_store_cuts_the_number(body, text):
    tree = parsed(body)
    assert ("n", "s32") in lives.wide_enough(tree)
    lives.widen(tree, "n", "s32")
    assert text in written(tree)


@pytest.mark.parametrize("body", ["n = *(s8 *)p; h(n++, a);", "n = 1; h(*&n, a);"])
def test_a_variable_that_cannot_be_cut_stays(body):
    assert "n" not in [name for name, _ in lives.wide_enough(parsed(body))]
