"""Which values live in registers: single changes to the variables of a draft, kept where fewer places differ.

    variables.py [--sample] [--max BYTES] [VA...]

What the compiler keeps in a register depends on how often a variable is mentioned, how long it lives, and whether one
variable or two hold the values. So for each variable: write its value out where it is used, give a later value a variable of
its own, let two share one, or name a value that is written several times.

The changes are guesses about the source. A named value may hide that memory changed in between, so only EXACT proves the meaning."""
from __future__ import annotations

import argparse
import copy
import pickle
import time
from collections import defaultdict
from concurrent.futures import ProcessPoolExecutor

from pycparser import c_ast as A
from pycparser import c_generator

import decomp
import match
import patterns
import places
import rewrite

KINDS = {"inline-next", "inline-all", "split-variable", "merge-variables", "use-copy"}
BLOCK_SIZE = 60             # changes compiled together
PLACE = 1000                # one differing place weighs more than any number of equal instructions


def weighed(code: bytes, va: int) -> int:
    ours, theirs = [t for _, t in match.tokens(code, va)], [t for _, t in match.original_tokens(va)]
    return 0 if ours == theirs else PLACE * len(places.places(theirs, ours)) + min(PLACE - 1, 1 + plain_score(code, va))


plain_score = rewrite.closeness


def name_value(tree, node) -> None:
    """The same value written several times gets a name in front of the first."""
    items, first = None, None
    for block in patterns.blocks(rewrite.function(tree).body):
        for at, s in enumerate(block):
            if any(n is node for n in rewrite.walk(s)):
                items, first = block, at        # the innermost block comes last
    if items is None or isinstance(items[first], (A.Label, A.Case, A.Default, A.DoWhile, A.While, A.For)):
        raise LookupError
    text, new, value = written(node), f"named_{len(rewrite.nodes(tree))}", copy.deepcopy(node)
    names = {n.name for n in rewrite.walk(value) if isinstance(n, A.ID)}
    count = 0
    for s in items[first:]:
        for n in list(rewrite.walk(s)):
            for field, child in n.children():
                if child is not None and type(child) is type(value) and written(child) == text and not (isinstance(n, A.Assignment) and field == "lvalue") \
                        and not (isinstance(n, A.UnaryOp) and n.op == "&"):
                    patterns.put_child(n, field, A.ID(new))
                    count += 1
        if any(patterns.sets(s, name) for name in names):
            break
    if count < 2:
        raise LookupError
    items.insert(first, A.Assignment("=", A.ID(new), value))
    rewrite.function(tree).body.block_items[:0] = [patterns.declaration(new)]


def written(node) -> str:
    return c_generator.CGenerator().visit(node)


def values(tree) -> list[int]:
    """Places of the values that are written more than once."""
    groups = defaultdict(list)
    for at, (node, parent, slot, _) in enumerate(rewrite.nodes(tree)):
        if isinstance(node, (A.UnaryOp, A.BinaryOp)) and not isinstance(parent, A.Decl) and slot != "lvalue" and \
                (not isinstance(node, A.UnaryOp) or node.op == "*") and not any(isinstance(n, (A.FuncCall, A.Assignment)) or isinstance(n, A.UnaryOp) and "+" in n.op
                                                                              for n in rewrite.walk(node)) and any(isinstance(n, A.ID) or isinstance(n, A.UnaryOp) for n in rewrite.walk(node)):
            groups[written(node)].append(at)
    return [group[0] for group in groups.values() if len(group) > 1]


def changes(tree) -> list[tuple]:
    out = [c for c in rewrite.candidates(tree) if c[1] in KINDS]
    return out + [(at, "name-value", name_value) for at in values(tree)]


def scored(va: int, saved: bytes, tries: list[list]) -> list[tuple]:
    """(score, moves, source) of everything that compiles, each source once."""
    texts = {}
    for moves in tries:
        try:
            text = rewrite.text_of(rewrite.apply(saved, moves), False, va)
        except (*rewrite.MISFIT, RecursionError, StopIteration):
            continue
        if text:
            texts.setdefault(text, moves)
    out, sources = [], list(texts)
    for start in range(0, len(sources), BLOCK_SIZE):
        part = sources[start:start + BLOCK_SIZE]
        out += [(score, texts[t], t) for t, score in zip(part, rewrite.trial(va, part)) if score is not None]
    return sorted(out, key=lambda x: x[0])


def tune(va: int, tree, seconds: float = 240, log=None) -> tuple[int, str, object]:
    """(score, source, tree) after the best changes; the score counts places first."""
    rewrite.closeness = weighed
    try:
        saved, end = rewrite.kept(tree), time.time() + seconds
        best, _, source = scored(va, saved, [[]])[0]
        while best and time.time() < end:
            better = [x for x in scored(va, saved, [[c] for c in changes(pickle.loads(saved)[0])]) if x[0] < best]
            if not better:
                break
            together = scored(va, saved, [[x[1][0] for x in better[:k]] for k in range(2, min(12, len(better)) + 1)])
            score, moves, text = min([better[0], *together[:1]], key=lambda x: x[0])
            if log is not None:
                log.append((best, score, [m[1] for m in moves]))
            saved, best, source = rewrite.kept(rewrite.apply(saved, moves)), score, text
        return best, source, pickle.loads(saved)[0]
    finally:
        rewrite.closeness = plain_score


def distance(va: int, source: str) -> int:
    found = places.one_source(va, source)[1]
    return 1 << 20 if isinstance(found, str) else len(found[2]) or int(found[3])


def keep(va: int, source: str) -> None:
    """Store the source among the open ones, unless a nearer one is there."""
    path = match.PARTIAL / f"fn_{va:08x}.cpp"
    if not path.exists() or distance(va, source) < distance(va, path.read_text(encoding="utf-8")):
        path.write_text(source, encoding="utf-8", newline="\n")


def one(va: int) -> tuple:
    """(address, places before, places after, moves, seconds)"""
    started, log = time.time(), []
    score, source, tree, _, reason = decomp.best_draft(va)
    if score is None:
        return va, None, None, [reason[:50]], 0
    before = len(places.one_source(va, source)[1][2]) if score else 0
    if score:
        score, source, _ = tune(va, tree, log=log)
    keep(va, source)
    return va, before, score // PLACE if score >= PLACE else 0 if not score else 1, [m for *_, moves in log for m in moves], time.time() - started


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("va", nargs="*")
    parser.add_argument("--sample", action="store_true")
    parser.add_argument("--max", type=int, default=1 << 30)
    parser.add_argument("--workers", type=int, default=4)
    args = parser.parse_args()
    sizes = match.game().functions
    wanted = [int(a, 16) for a in args.va] or [int(line, 16) for line in places.SAMPLE.read_text().split()]
    wanted = sorted((va for va in wanted if sizes[va] <= args.max), key=sizes.get)
    match.in_background()
    with ProcessPoolExecutor(args.workers) as pool:
        rows = []
        for row in pool.map(one, wanted):
            rows.append(row)
            print(f"{row[0]:08x} {sizes[row[0]]:6} {row[1]} -> {row[2]}  {row[4]:.0f} s  {' '.join(row[3])[:150]}", flush=True)
    good = [r for r in rows if r[1] is not None]
    print(f"{len(good)} functions: {sum(r[1] for r in good)} -> {sum(r[2] for r in good)} places")


if __name__ == "__main__":
    main()
