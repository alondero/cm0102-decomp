"""Names for the locals and parameters that still have a machine's name, from what the function does with them.

A name says what the text shows: the record a pointer points to, the field a value was read from, the parameter it is passed for, a loop's
counter. What shows nothing gets a plain word for its kind. Names do not reach the machine code, and the compiler checks that."""
from __future__ import annotations

import collections
import re

import facts
from facts import Unit, cast_of, walk

MACHINE = re.compile(r"(?:v|a|arg|arg_|param_?|p|t|x|r|var_|local_|stack_arg_?|text_|part_|list_|bytes_|o_|record_|tmp|temp|value_?)(?:[0-9a-f]*\d[0-9a-f]*)(?:_\w+)?|o_frame(?:_\d+)?|unused_[0-9a-f]+|stack_arg")
PLAIN = {"s8": "value", "u8": "value", "s16": "value", "u16": "value", "s32": "value", "u32": "value", "float": "number", "double": "number", "char*": "text", "s64": "value", "u64": "value"}
WEAK = {"value", "text", "number", "result", "data", "field", "this", "self", "frame", "call", "buffer", "file", "line", "index", "id"}
RESERVED = set("auto break case char class const continue default delete do double else enum extern float for friend goto if inline int long new operator private "
               "protected public register return short signed sizeof static struct switch template this throw try typedef union unsigned virtual void volatile while "
               "s8 u8 s16 u16 s32 u32 s64 u64 min max abs near far small interface and or not xor call memcpy memset memcmp strcpy strcat strlen strcmp".split())
KNOWN = {"fn_00944e46": "memory", "fn_00945b00": "file", "fn_0090c310": "number", "fn_0090d130": "version"}


def snake(name: str) -> str:
    return re.sub(r"(?<=[a-z0-9])(?=[A-Z])", "_", name).lower()


class Roles:
    def __init__(self, unit: Unit, function_names: dict[str, str], parameters: dict[str, list[str]], taken: set[str]):
        self.u, self.functions, self.parameters, self.taken = unit, function_names, parameters, taken
        self.votes: dict[str, collections.Counter] = collections.defaultdict(collections.Counter)
        self.kinds: dict[str, str] = {}
        self.order: list[str] = []

    def machine(self, name: str) -> bool:
        return MACHINE.fullmatch(name) is not None

    def variable(self, n) -> str | None:
        """The machine-named variable or part of the frame that this expression is, without its casts and `&`"""
        while n is not None:
            if n.type == "parenthesized_expression":
                n = n.named_children[0]
            elif cast := cast_of(self.u, n):
                n = cast[1]
            elif n.type == "pointer_expression" and self.u.text(n).startswith("&"):
                n = n.child_by_field_name("argument")
            else:
                break
        if n is None:
            return None
        if n.type == "field_expression" and self.u.text(n.child_by_field_name("argument")) == "frame":
            n = n.child_by_field_name("field")
        elif n.type != "identifier":
            return None
        name = self.u.text(n)
        return name if name in self.kinds else None

    def name_of(self, n) -> str | None:
        """What an expression is called, if it has a name that says something"""
        while n is not None:
            if n.type == "parenthesized_expression":
                n = n.named_children[0]
            elif cast := cast_of(self.u, n):
                n = cast[1]
            elif n.type in ("pointer_expression", "subscript_expression"):
                one = n.type == "subscript_expression"
                n = n.child_by_field_name("argument")
                if one and (name := self.name_of(n)):
                    return name[:-3] + "y" if name.endswith("ies") else name[:-1] if name.endswith("s") and not name.endswith("ss") else name
            else:
                break
        if n is None:
            return None
        if n.type == "field_expression":
            name = self.u.text(n.child_by_field_name("field"))
            return None if re.match(r"(field|gap|unknown|part|text|bytes|unused)_?[0-9a-f]*$", name) else name
        if n.type == "call_expression":
            f = n.child_by_field_name("function")
            name = self.u.text(f.child_by_field_name("field") if f.type == "field_expression" else f)
            if name in KNOWN:
                return KNOWN[name]
            return result_of(self.functions[name]) if name in self.functions else None
        if n.type == "identifier":
            name = self.u.text(n)
            return None if self.machine(name) or re.match(r"(g|fn)_[0-9a-f]{8}", name) or name in WEAK else name
        return None

    def declared(self) -> None:
        for n in walk(self.u.function):
            if n.type not in ("declaration", "parameter_declaration", "field_declaration"):
                continue
            kind = n.child_by_field_name("type")
            for d in n.children_by_field_name("declarator"):
                stars = ""
                while d is not None and d.type not in ("identifier", "field_identifier"):
                    stars += "*" if d.type in ("pointer_declarator", "reference_declarator") else "[]" if d.type == "array_declarator" else ""
                    d = d.child_by_field_name("declarator") or (d.named_children[0] if d.type == "reference_declarator" else None)
                if d is not None and self.machine(name := self.u.text(d)) and name not in self.kinds:
                    self.kinds[name] = self.u.text(kind).replace("struct ", "") + stars.replace("*", "*")
                    self.order.append(name)

    def vote(self, name: str | None, word: str | None, weight: int) -> None:
        if name and word and re.fullmatch(r"[a-z][a-z0-9_]*", word) and not self.machine(word):
            self.votes[name][word] += weight

    def look(self) -> None:
        u = self.u
        uses = collections.Counter(u.text(n) for n in walk(u.function) if n.type in ("identifier", "field_identifier"))
        stepped, returned, given = set(), collections.Counter(), collections.defaultdict(list)
        for n in walk(u.function):
            left, right = None, None
            if n.type == "assignment_expression" and u.text(n.child_by_field_name("operator")) == "=":
                left, right = n.child_by_field_name("left"), n.child_by_field_name("right")
            elif n.type == "init_declarator":
                left, right = n.child_by_field_name("declarator"), n.child_by_field_name("value")
                while left.type in ("pointer_declarator", "array_declarator"):
                    left = left.child_by_field_name("declarator")
            if left is not None:
                if to := self.variable(left):
                    given[to].append(right)
                    self.vote(to, self.name_of(right), 4)
                if whence := self.variable(right):
                    self.vote(whence, self.name_of(left), 3)
            if n.type == "binary_expression" and u.text(n.child_by_field_name("operator")) in ("==", "!=", "<", ">", "<=", ">="):
                a, b = n.child_by_field_name("left"), n.child_by_field_name("right")
                self.vote(self.variable(a), self.name_of(b), 1)
                self.vote(self.variable(b), self.name_of(a), 1)
            if n.type == "update_expression":
                stepped.add(self.variable(n.child_by_field_name("argument")))
            if n.type == "return_statement" and n.named_children and (name := self.variable(n.named_children[0])):
                returned[name] += 1
            if n.type == "call_expression":
                f = n.child_by_field_name("function")
                called = u.text(f.child_by_field_name("field") if f.type == "field_expression" else f)
                for i, a in enumerate(n.child_by_field_name("arguments").named_children):
                    names = self.parameters.get(called, ())
                    if i < len(names) and names[i] not in WEAK:
                        self.vote(self.variable(a), names[i], 2)
            if n.type == "for_statement" and (start := n.child_by_field_name("initializer")) is not None:
                m = re.match(r"(?:\w+ )?(\w+) = ", u.text(start))
                if m and m[1] in self.kinds and not self.kinds[m[1]].endswith("*"):
                    down = re.search(rf"\b{m[1]}--", u.text(n.child_by_field_name("update")) if n.child_by_field_name("update") else "")
                    inside = sum(u.text(x) == m[1] for x in walk(n.child_by_field_name("body")) if x.type == "identifier")
                    self.votes[m[1]]["left" if down and not inside else "#i"] += 6
        for name, kind in self.kinds.items():
            bare = kind.rstrip("*[]")
            if uses[name] == 1 and name in self.order and not self.is_parameter(name):
                self.votes[name]["unused"] += 50
            elif bare and bare[0].isupper() and len(bare) > 1 and bare not in ("T",) and not re.match(r"(V|A|S|P|Bits|Words)\d", bare):
                word = snake(bare)
                best = self.votes[name].most_common(1)
                if not best or best[0][1] < 4 or best[0][0].startswith("#"):
                    self.votes[name] = collections.Counter({word: 8})
            if returned[name] and all(facts.number(u.text(x)) is not None for x in given[name] if x.type == "number_literal") and not self.votes[name]:
                self.votes[name]["result"] += 2
            if name in stepped and not self.votes[name]:
                self.votes[name]["count"] += 1
            if not self.votes[name]:
                if kind.endswith("[]"):
                    self.votes[name]["text" if bare in ("char", "s8", "u8") else "values"] += 1
                else:
                    self.votes[name][PLAIN.get(kind, "value" if not kind.endswith("*") else "pointer")] += 1

    def is_parameter(self, name: str) -> bool:
        return any(n.type == "parameter_declaration" and re.search(rf"\b{name}\b", self.u.text(n)) for n in walk(self.u.function.child_by_field_name("declarator")))

    def names(self) -> dict[str, str]:
        self.declared()
        self.look()
        used = {self.u.text(n) for n in walk(self.u.root) if n.type in ("identifier", "type_identifier") or n.type == "field_identifier" and n.parent.type == "field_declaration"} | RESERVED | self.taken
        out, counters = {}, iter("ijkmn")
        for name in self.order:
            word = self.votes[name].most_common(1)[0][0]
            if word == "#i":
                word = next((c for c in counters if c not in used), "index")
            if len(word) < 2 and word not in "ijkmn":
                word = "value"
            free, n = word, 1
            while free in used:
                n += 1
                free = f"{word}_{n}"
            used.add(free)
            out[name] = free
        return out


def result_of(function: str) -> str:
    """The thing a function is named for: get_club -> club, find_best_player -> best_player, count_goals -> goal_count"""
    verb, _, rest = function.partition("_")
    if not rest:
        return function
    if verb in ("get", "find", "read", "load", "make", "create", "choose", "pick", "calculate", "compute", "new", "next", "allocate", "look"):
        return re.sub(r"_(of|for|from|in|at|by|with|to|on)_.*", "", rest)
    if verb == "count":
        rest = re.sub(r"_(of|for|from|in|at|by|with|to|on)_.*", "", rest)
        return (rest[:-1] if rest.endswith("s") else rest) + "_count"
    if verb in ("is", "has", "can", "should", "was", "are", "does"):
        return function
    return rest if verb.endswith("ed") else "result"


def rename(unit: Unit, names: dict[str, str]) -> str:
    """The text with these names in the function, and nowhere else"""
    data, spots = unit.data, []
    for n in walk(unit.function):
        if n.type == "identifier" or n.type == "field_identifier" and (n.parent.type != "field_expression" or unit.text(n.parent.child_by_field_name("argument")) == "frame"):
            if unit.text(n) in names:
                spots.append(n)
    for n in sorted(spots, key=lambda n: -n.start_byte):
        data = data[:n.start_byte] + names[unit.text(n)].encode() + data[n.end_byte:]
    return data.decode("latin-1")
