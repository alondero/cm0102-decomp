"""The last touches on a printed source: `for` loops, `i++`, and each variable declared where it gets its first value.

Like emit.Emitter it works by sites that can be switched off, for the few places where the compiler gives other code."""
from __future__ import annotations

import bisect
import re

import facts
from facts import Unit, walk


def empty(u: Unit, n) -> bool:
    return n.end_byte - n.start_byte == 1 and u.data[n.start_byte:n.end_byte] == b";"


class Polisher:
    def __init__(self, va: int, text: str, off: frozenset[str], parser):
        self.va, self.text, self.off, self.parser, self.sites = va, text, off, parser, set()
        self.up, self.next = {}, {}

    def on(self, site: str) -> bool:
        self.sites.add(site)
        return site not in self.off

    def run(self) -> str:
        if "goto " in self.text:
            for _ in range(60 if len(self.text) < 200_000 else 10):
                unit = self.parsed()
                if unit is None or not (change := self.jump(unit)):
                    break
                data = unit.data
                for begin, end, new in sorted(change, reverse=True):
                    data = data[:begin] + new.encode("latin-1", "replace") + data[end:]
                self.text = data.decode("latin-1")
        for step in (self.empties, self.steps, self.loops, self.steps, self.declare):
            unit = self.parsed()
            if unit is None:
                return self.text
            changes = step(unit)
            data = unit.data
            for begin, end, new in sorted(changes, reverse=True):
                data = data[:begin] + new.encode("latin-1", "replace") + data[end:]
            self.text = data.decode("latin-1")
        return self.text

    def parsed(self) -> Unit | None:
        unit = Unit(self.va, self.text, self.parser)
        self.text = facts.grouped(self.text)
        unit.data = self.text.encode("latin-1", "replace")
        unit.root = self.parser.parse(facts.certain(unit.data)).root_node
        unit.function = facts.own_function(unit, self.va)
        return unit if unit.function is not None and not unit.function.has_error else None

    # --- jumps

    def jump(self, u: Unit) -> list:
        """Fewer jumps, each in the first way that fits: changes of the text that do not touch one another, or none"""
        out: list = []

        def take(change: list) -> None:
            if not any(a < d and c < b for a, b, _ in change for c, d, _ in out):
                out.extend(change)
        labels, jumps, self.entries = {}, {}, []
        for n in walk(u.function):
            if n.type in ("labeled_statement", "case_statement"):
                self.entries.append(n.start_byte)
            if n.type == "labeled_statement":
                labels[u.text(n.child_by_field_name("label"))] = n
            elif n.type == "goto_statement":
                jumps.setdefault(u.text(n.child_by_field_name("label")), []).append(n)
        for name, label in labels.items():
            if name not in jumps:
                body = label.named_children[-1]
                if label.next_named_sibling is None and body.type == "expression_statement" and empty(u, body) or label.next_named_sibling is not None and empty(u, body):
                    gone = [self.line(u, label)]
                    if label.next_named_sibling is not None and empty(u, label.next_named_sibling):
                        gone.append(self.line(u, label.next_named_sibling))
                    take(gone)
                else:
                    take([(label.start_byte, body.start_byte, "")])
        self.entries.sort()
        for n in walk(u.function):
            if n.type == "else_clause" and n.end_byte - n.start_byte < 200 and u.data[n.start_byte:n.end_byte].split() == [b"else", b"{", b"}"] and u.data[n.parent.start_byte - 5:n.parent.start_byte] != b"else ":
                take([(n.prev_sibling.end_byte, n.end_byte, "")])
        for name, found in jumps.items():
            if name not in labels or not self.on("jump " + name):
                continue
            for g in found:
                take(self.without(u, g, labels[name]))
        return out

    def neighbours(self, u: Unit) -> None:
        """The parser looks for the parent and the next statement of a node from the beginning each time, which takes minutes in a large function"""
        self.up, self.next = {}, {}
        for n in walk(u.function):
            row = n.children
            self.up.update((c.id, n) for c in row)
            row = [c for c in row if c.is_named]
            self.next.update((a.id, b) for a, b in zip(row, [*row[1:], None]))

    def above(self, n):
        return self.up[n.id] if n.id in self.up else n.parent

    def after(self, n):
        return self.next[n.id] if n.id in self.next else n.next_named_sibling

    def without(self, u: Unit, g, label) -> list:
        if self.leads_to(u, g, label):
            return [self.line(u, g)]
        n, loops = g, []
        while self.above(n) is not None and n.id != u.function.id:
            n = self.above(n)
            if n.type in ("do_statement", "while_statement", "for_statement", "switch_statement"):
                loops.append(n)
        if loops and self.leads_to(u, loops[0], label):
            return [(g.start_byte, g.end_byte, "break;")]
        if loops and loops[0].type != "switch_statement" and loops[0].child_by_field_name("body").type == "compound_statement" and \
                self.last(u, label) and self.above(label).id == loops[0].child_by_field_name("body").id:
            return [(g.start_byte, g.end_byte, "continue;")]
        after = self.first_behind(u, label)
        if after is not None and after.type == "return_statement" and after.end_byte - after.start_byte < 24:
            return [(g.start_byte, g.end_byte, u.text(after))]
        if after is None and self.above(label).id == u.function.child_by_field_name("body").id:
            return [(g.start_byte, g.end_byte, "return;")]
        # if (x) { ...; goto L; } rest L:   as   if (x) { ... } else { rest } L:
        block = self.above(g)
        holder = self.above(block) if block.type == "compound_statement" else None
        if holder is not None and holder.type == "if_statement" and holder.child_by_field_name("consequence").id == block.id and \
                holder.child_by_field_name("alternative") is None and self.above(holder).type == "compound_statement" and self.last_in(block, g):
            rest = self.rest(u, holder, label)
            if rest and self.leads_to(u, rest[-1], label) and not self.entered(rest):
                begin = u.data.rfind(b"\n", 0, rest[0].start_byte) + 1
                margin = u.data[u.data.rfind(b"\n", 0, holder.start_byte) + 1:holder.start_byte].decode("latin-1")
                inner = "".join("    " + line + "\n" for line in u.data[begin:rest[-1].end_byte].decode("latin-1").split("\n"))
                own = [c for c in block.named_children if c.id != g.id]
                condition = u.text(holder.child_by_field_name("condition"))
                if margin.strip():
                    return []
                if not own:
                    return [(holder.start_byte, rest[-1].end_byte, f"if ({opposite(condition[1:-1])}) {{\n{inner}{margin}}}")]
                kept = u.data[holder.start_byte:own[-1].end_byte].decode("latin-1")
                alone = rest[0] if len(rest) == 1 and rest[0].type == "if_statement" else None
                other = u.text(alone) if alone is not None else f"{{\n{inner}{margin}}}"
                return [(holder.start_byte, rest[-1].end_byte, f"{kept}\n{margin}}} else {other}")]
        # if (x) { A } else { goto L; } rest L:   as   if (x) { A rest } L:
        clause = holder
        if clause is not None and clause.type == "else_clause" and len(block.named_children) == 1 and self.above(self.above(clause)).type == "compound_statement":
            holder = self.above(clause)
            first = holder.child_by_field_name("consequence")
            rest = self.rest(u, holder, label)
            own = [c for c in first.named_children if c.type != "comment"] if first.type == "compound_statement" else []
            if rest and own and self.leads_to(u, rest[-1], label) and not self.leaves(own[-1]) and \
                    not self.entered(rest):
                begin = u.data.rfind(b"\n", 0, rest[0].start_byte) + 1
                margin = u.data[u.data.rfind(b"\n", 0, holder.start_byte) + 1:holder.start_byte].decode("latin-1")
                if margin.strip():
                    return []
                inner = "".join("    " + line + "\n" for line in u.data[begin:rest[-1].end_byte].decode("latin-1").split("\n"))
                return [(holder.start_byte, rest[-1].end_byte, u.data[holder.start_byte:own[-1].end_byte].decode("latin-1") + f"\n{inner}{margin}}}")]
        return []

    @staticmethod
    def leaves(n) -> bool:
        """Whether control never comes to the end of this statement, so what is put behind it would be lost"""
        return any(x.type in ("return_statement", "goto_statement", "break_statement", "continue_statement") for x in walk(n))

    def entered(self, rest: list) -> bool:
        """Whether a label stands in these statements, so that control may come in there"""
        return bisect.bisect_left(self.entries, rest[0].start_byte) != bisect.bisect_left(self.entries, rest[-1].end_byte)

    @staticmethod
    def last_in(block, n) -> bool:
        return [c for c in block.named_children if c.type != "comment"][-1].id == n.id

    def rest(self, u: Unit, n, label) -> list:
        """What stands behind n in its block, up to the label"""
        out = []
        while (n := self.after(n)) is not None and n.id != label.id:
            out.append(n)
        return out

    def leads_to(self, u: Unit, n, label) -> bool:
        """Whether control that leaves this statement at its end comes to the label next"""
        while True:
            after = self.after(n)
            while after is not None and (after.type == "comment" or empty(u, after)):
                after = self.after(after)
            if after is not None and after.type != "else_clause":
                while after.type == "labeled_statement" and after.id != label.id and after.named_children[-1].type == "labeled_statement":
                    after = after.named_children[-1]
                if after.type == "goto_statement" and after.id != n.id:
                    return self.aim(u, after) == u.text(label.child_by_field_name("label"))
                return after.id == label.id
            up = self.above(n)
            if up is None or up.type not in ("compound_statement", "if_statement", "else_clause"):
                return False
            if self.above(up) is not None and up.type == "compound_statement" and self.above(up).type not in ("compound_statement", "if_statement", "else_clause"):
                return False
            n = up

    @staticmethod
    def aim(u: Unit, n) -> str:
        """The label that a jump leads to"""
        return u.text(n.child_by_field_name("label"))

    @staticmethod
    def last(u: Unit, label) -> bool:
        """Whether nothing but `;` stands at and behind the label in its block"""
        after = label.next_named_sibling
        while after is not None and empty(u, after):
            after = after.next_named_sibling
        return after is None and empty(u, label.named_children[-1])

    @staticmethod
    def first_behind(u: Unit, label):
        n = label.named_children[-1]
        if not empty(u, n):
            return n
        n = label.next_named_sibling
        while n is not None and empty(u, n):
            n = n.next_named_sibling
        return n

    # --- empty branches

    def empties(self, u: Unit) -> list:
        """`if (x) { } else { y }` as `if (!x) { y }`"""
        out = []
        found = [n for n in walk(u.function) if self.hollow(u, n)]
        for i, n in enumerate(sorted(found, key=lambda n: n.start_byte)):
            if not self.on(f"empty {i}"):
                continue
            other = n.child_by_field_name("alternative").named_children[-1]
            condition = n.child_by_field_name("condition").named_children[0]
            against = opposite_of(u, condition)
            if other.type == "compound_statement":
                out.append((n.start_byte, other.start_byte, f"if ({against}) "))
            elif other.type == "if_statement" and other.child_by_field_name("alternative") is None and other.child_by_field_name("condition").named_children[0].type != "declaration":
                second = other.child_by_field_name("condition").named_children[0]
                parts = [f"({t})" if joined(x) == "||" else t for t, x in ((against, None), (u.text(second), second))]
                if joined(condition) == "&&" and len(condition.named_children) == 2:
                    parts[0] = f"({against})"
                out.append((n.start_byte, other.child_by_field_name("consequence").start_byte, f"if ({' && '.join(parts)}) "))
            elif other.type == "if_statement":
                margin = u.data[u.data.rfind(b"\n", 0, n.start_byte) + 1:n.start_byte].decode("latin-1")
                margin = margin[:len(margin) - len(margin.lstrip())]
                out += [(n.start_byte, other.start_byte, f"if ({against}) {{\n{margin}    "), (other.end_byte, other.end_byte, f"\n{margin}}}")]
        return out

    @staticmethod
    def hollow(u: Unit, n) -> bool:
        if n.type != "if_statement" or n.child_by_field_name("alternative") is None:
            return False
        first = n.child_by_field_name("consequence")
        return first.type == "compound_statement" and not u.data[first.start_byte + 1:first.end_byte - 1].strip()

    # --- counting and declaring

    def steps(self, u: Unit) -> list:
        """x = x + 1 as x++, x = x + n as x += n"""
        out = []
        for n in walk(u.function):
            if n.type == "assignment_expression" and n.parent.type in ("expression_statement", "for_statement"):
                left, right = u.text(n.child_by_field_name("left")), n.child_by_field_name("right")
                op = u.text(n.child_by_field_name("operator"))
                if op == "=" and right.type == "binary_expression" and u.text(right.child_by_field_name("left")) == left:
                    how, by = u.text(right.child_by_field_name("operator")), u.text(right.child_by_field_name("right"))
                    if how in ("+", "-") and "(" not in left and self.on("step"):
                        out.append((n.start_byte, n.end_byte, f"{left}{how * 2}" if by == "1" else f"{left} {how}= {by}"))
                elif op in ("+=", "-=") and u.text(right) == "1" and re.fullmatch(r"[\w.\[\]]+(->[\w.\[\]]+)*", left) and self.on("step"):
                    out.append((n.start_byte, n.end_byte, left + op[0] * 2))
        return out

    def loops(self, u: Unit) -> list:
        """i = 0; do { ... i++; } while (i < n); as for (i = 0; i < n; i++), where the first round is sure to run"""
        out = []
        for n in walk(u.function):
            if n.type != "do_statement" or n.prev_named_sibling is None:
                continue
            body, condition = n.child_by_field_name("body"), u.text(n.child_by_field_name("condition"))
            m = re.fullmatch(r"\((?:\(s8\)|\(s16\)|\(s32\)|\(u32\))?(\w+) (<|<=|>|>=|!=) (-?\w+)\)", condition)
            before = n.prev_named_sibling
            for _ in range(3):          # `i = 0;` may stand a few lines further up, if nothing between uses i
                if m and before.type == "expression_statement" and not re.search(rf"\b{m[1]}\b", u.text(before)) and before.prev_named_sibling:
                    before = before.prev_named_sibling
            if not m or body.type != "compound_statement" or not body.named_children or before.type != "expression_statement":
                continue
            start = re.fullmatch(rf"{m[1]} = (-?\d+);", u.text(before))
            last = body.named_children[-1]
            step = re.fullmatch(rf"({m[1]}(?:\+\+|--| [+-]= \d+));", u.text(last))
            limit = facts.number(m[3]) if m[3][0] != "-" else -int(m[3][1:]) if m[3][1:].isdigit() else None
            if not start or not step or limit is None or not eval(f"{int(start[1])} {m[2]} {limit}"):  # noqa: S307 - numbers and one operator
                continue
            if any(c.type == "continue_statement" for c in walk(body)) or any(self.held(c, n) for c in out) or not self.on(f"for {len(out)}"):
                continue
            between = u.data[before.end_byte:n.start_byte].decode("latin-1").strip()
            if between:
                between += u.data[u.data.rfind(b"\n", 0, n.start_byte):n.start_byte].decode("latin-1")
            out.append((before.start_byte, n.end_byte, f"{between}for ({m[1]} = {start[1]}; {condition[1:-1]}; {step[1]}) " +
                        u.data[body.start_byte:last.prev_named_sibling.end_byte if last.prev_named_sibling else body.start_byte + 1].decode("latin-1") +
                        u.data[last.end_byte:body.end_byte].decode("latin-1")))
        return out

    @staticmethod
    def held(change, n) -> bool:
        return change[0] <= n.start_byte < change[1]

    def declare(self, u: Unit) -> list:
        """A variable that is declared at the top and first set in some statement is declared there, if all its uses are in that block."""
        out, body = [], u.function.child_by_field_name("body")
        declared = {}
        for n in body.named_children:
            if n.type == "declaration" and (m := re.fullmatch(r"([\w ]+?[ *]+)(\w+);", u.text(n))):
                declared[m[2]] = n, m[1]
            elif n.type not in ("declaration", "comment"):
                break
        if any(n.type in ("goto_statement", "labeled_statement") for n in walk(body)):
            return []           # a jump over a declaration with a value is an error
        uses: dict[str, list] = {}
        for n in walk(body):
            if n.type == "identifier" and u.text(n) in declared:
                uses.setdefault(u.text(n), []).append(n)
        for name, (n, kind) in declared.items():
            found = [x for x in uses.get(name, []) if x.parent.id != n.id]
            if not found:
                if self.on("unused " + name):
                    out.append(self.line(u, n))
                continue
            block = self.block(found, body)
            first = next((c for c in block.named_children if c.start_byte <= found[0].start_byte < c.end_byte), None)
            if first is None or block.parent.type == "switch_statement":
                continue
            left = None
            if first.type == "expression_statement" and first.named_children[0].type == "assignment_expression":
                a = first.named_children[0]
                if u.text(a.child_by_field_name("left")) == name and u.text(a.child_by_field_name("operator")) == "=" and \
                        not any(a.child_by_field_name("right").start_byte <= x.start_byte < a.end_byte for x in found):
                    left = first
            elif first.type == "for_statement" and u.text(first).startswith(f"for ({name} = ") and all(first.start_byte <= x.start_byte < first.end_byte for x in found):
                left = first.child_by_field_name("initializer")
            if left is None or not self.on("declare " + name):
                continue
            out += [self.line(u, n), (left.start_byte, left.start_byte, spelled(kind))]
        return out

    @staticmethod
    def line(u: Unit, n) -> tuple[int, int, str]:
        """The whole line of a declaration, to be taken away"""
        begin = u.data.rfind(b"\n", 0, n.start_byte)
        return begin, n.end_byte, ""

    @staticmethod
    def block(found: list, body):
        """The innermost block that holds all uses"""
        first, last = found[0], found[-1]
        n = first
        while n.id != body.id:
            n = n.parent
            if n.type == "compound_statement" and n.start_byte <= first.start_byte and last.end_byte <= n.end_byte:
                return n
        return body


def spelled(kind: str) -> str:
    return kind if kind.endswith("*") else kind.rstrip() + " "


OPPOSITE = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}


def opposite(condition: str) -> str:
    """!(condition), written shorter where it is one plain comparison of whole numbers or a plain value"""
    if m := re.fullmatch(r"([\w.>\[\]*-]+(?:\([\w, .>-]*\))?) (==|!=) ([\w.>-]+)", condition):
        return f"{m[1]} {OPPOSITE[m[2]]} {m[3]}"
    if m := re.fullmatch(r"!([\w.>-]+|\(.*\))", condition):
        inner = m[1]
        if inner[0] != "(" or matched(inner):
            return inner[1:-1] if inner[0] == "(" else inner
    return f"!({condition})" if not re.fullmatch(r"[\w.>-]+(?:\([\w, .>-]*\))?", condition) else f"!{condition}"


def matched(text: str) -> bool:
    """Whether the first bracket is closed by the last one"""
    depth = 0
    for i, c in enumerate(text):
        depth += (c == "(") - (c == ")")
        if depth == 0:
            return i == len(text) - 1
    return False


def bare(n):
    while n is not None and n.type == "parenthesized_expression" and len(n.named_children) == 1:
        n = n.named_children[0]
    return n


def joined(n) -> str:
    """The operator of `a && b`, `a || b`, or \"\""""
    n = bare(n)
    operator = n.child_by_field_name("operator") if n is not None and n.type == "binary_expression" else None
    return operator.type if operator is not None and operator.type in ("&&", "||") else ""


def opposite_of(u: Unit, n) -> str:
    """The opposite of a condition, taken into its parts. For numbers with a fraction `<` and `>=` differ where one is no number; the compiler
    shows that as other code."""
    n = bare(n)
    if how := joined(n):
        out = []
        for part in (n.child_by_field_name("left"), n.child_by_field_name("right")):
            text = opposite_of(u, part)
            out.append(f"({text})" if how == "||" and joined(part) == "&&" else text)
        return (" && " if how == "||" else " || ").join(out)
    if n.type == "binary_expression":
        a, b, operator = n.child_by_field_name("left"), n.child_by_field_name("right"), n.child_by_field_name("operator")
        sign = u.data[operator.start_byte:operator.end_byte].decode().strip()      # `< ` was read as `<=`
        if sign in OPPOSITE:
            return f"{u.text(a)} {OPPOSITE[sign]} {u.text(b)}"
    if n.type == "unary_expression" and u.data[n.start_byte:n.start_byte + 1] == b"!":
        return u.text(bare(n.child_by_field_name("argument")))
    return "!" + u.text(n) if n.type in ("identifier", "call_expression", "field_expression", "subscript_expression") else f"!({u.text(n)})"
