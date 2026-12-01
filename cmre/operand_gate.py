"""Independent child process for one retained operand-mutant C gate."""
from __future__ import annotations

import json
from pathlib import Path
import sys

from . import recover


def main(argv=None) -> int:
    args = list(sys.argv[1:] if argv is None else argv)
    if len(args) != 3:
        print('usage: py -3.13 -m cmre.operand_gate VAXHEX SOURCE PROFILE', file=sys.stderr)
        return 2
    try:
        va = int(args[0], 16)
    except ValueError:
        print('operand gate VA must be hexadecimal', file=sys.stderr)
        return 2
    report = recover.test_c(va, source=Path(args[1]), profile=args[2])
    print(json.dumps(report))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
