"""The other copy of the game for a run that plays over a network, and a printer that prints nothing (rigshim/partner.c).

No port is opened and no printer is asked: the game loads our WSOCK32.dll from its own folder, and a scenario's `partner` steps
say what the other copy does. The steps:

    {"partner": {"there": true}}        first of all: this run has a partner
    {"partner": {"knocks": true}}       it connects to our game, which must be the host
    {"partner": {"sends": ["0500"]}}    messages to our game, each in hexadecimal; their lengths go before them as the game does it
    {"partner": {"replays": {"name": "host.bin", "sha256": ".."}}}   bytes that a game sent in another run (`FOLDER`)
    {"partner": {"says": ["CM3 .."]}}   datagrams, each as latin-1 text, from 10.0.0.2 and the next addresses
    {"partner": {"leaves": true}}       it closes the connection
    {"partner": {"asks": true}}         when the game starts the network, rigshim/library.c calls the functions of the C library in it with
                                        inputs that no play gives them; their answers go to printed.txt
    {"partner": {"keeps": "own"}}       writes own/sent.bin, own/said.bin and own/printed.txt into the run's folder, for `file` steps
"""
from __future__ import annotations

import hashlib
import json
import re
import shutil
import struct
import time
from pathlib import Path

from cmre import env

SOURCE = Path(__file__).resolve().parent / "rigshim"
BASE = 0x3C000000
LIBRARY = "wsock32.dll"
FOLDER = env.ROOT / "CM0102/Runtime/rig/partners"          # what games sent holds game text: it stays local
STATE = struct.Struct("<21I")
(MAGIC, CALLERS, ACCEPTED, GONE, IN_COUNT, IN_TAKEN, OUT_COUNT, DATAGRAMS, DATAGRAMS_TAKEN, OUT_DATAGRAMS, PAGES, ERROR, SOCKETS,
 CONNECTED, PRINT_COUNT, IN, OUT, DATAGRAM, OUT_DATAGRAM, PRINT, ASKS) = range(21)
TCP_BYTES, DATAGRAM_COUNT, DATAGRAM_BYTES = 0x400000, 64, 256
PRINTER = ("PrintDlgA", "StartDocA", "StartPage", "EndPage", "EndDoc", "CreateFontA", "GetTextMetricsA", "SelectObject", "DeleteObject",
           "TextOutA", "GetDeviceCaps")
ACTS = {"there": bool, "knocks": bool, "sends": list, "replays": dict, "says": list, "leaves": bool, "keeps": str, "asks": bool}


class PartnerError(Exception):
    pass


def check(value) -> str | None:
    """Why a step's value is none; None when it is one."""
    if not isinstance(value, dict) or len(value) != 1 or not isinstance(next(iter(value.values())), ACTS.get(next(iter(value)), ())):
        return f"needs one of {sorted(ACTS)}, not {value!r}"
    act, what = next(iter(value.items()))
    if act == "sends" and not all(isinstance(text, str) and re.fullmatch(r"([0-9a-f]{2})+", text) for text in what):
        return f"needs messages in hexadecimal, not {what!r}"
    if act == "says" and not all(isinstance(text, str) and 0 < len(text.encode("latin-1", "replace")) <= DATAGRAM_BYTES - 4 for text in what):
        return f"needs texts of 1 to {DATAGRAM_BYTES - 4} bytes, not {what!r}"
    if act == "replays" and not (set(what) == {"name", "sha256"} and re.fullmatch(r"[\w-]+\.bin", str(what["name"]))):
        return f"needs {{\"name\": NAME.bin, \"sha256\": ..}}, not {what!r}"
    if act == "keeps" and not re.fullmatch(r"\w+", what):
        return f"needs the name of a folder, not {what!r}"
    if isinstance(what, bool) and not what:
        return f"{act} is true or left out"
    return None


def wanted(steps: list[dict]) -> bool:
    return any("partner" in step for step in steps)


def questions(steps: Path) -> bytes:
    """What the functions of the C library are asked in a scenario that asks them: its answers hold for these."""
    asked = any("asks" in step.get("partner", ()) for step in json.loads(steps.read_text(encoding="utf-8")))
    return digest().encode() if asked else b""


def digest() -> str:
    h = hashlib.sha256()
    for name in ("partner.c", "library.c", "partner.def"):
        h.update(name.encode() + b"\0" + (SOURCE / name).read_bytes().replace(b"\r\n", b"\n"))
    return h.hexdigest()


def build(out: Path) -> Path:
    out.mkdir(parents=True, exist_ok=True)
    obj, dll = out / "partner.o", out / LIBRARY
    for args in ([env.tool("gcc"), "-m32", "-c", "-O1", "-std=gnu11", "-fno-strict-aliasing", "-Wall", "-Wextra", "-Werror", "-ffreestanding", "-fno-builtin",
                  "-fno-asynchronous-unwind-tables", "-fno-ident", str(SOURCE / "partner.c"), "-o", str(obj)],
                 [env.tool("ld"), "-mi386pe", "--dll", "--no-insert-timestamp", "--disable-dynamicbase", "--image-base", hex(BASE),
                  "--entry", "_DllMain@12", "-o", str(dll), str(obj), str(SOURCE / "partner.def")]):
        result = env.run_tool(args)
        if result.returncode:
            raise PartnerError(f"the partner's library: {Path(args[0]).name} failed: {result.stderr[-600:]}")
    return dll


def exports(dll: Path) -> dict[str, int]:
    import pefile
    pe = pefile.PE(str(dll))
    if getattr(pe, "DIRECTORY_ENTRY_IMPORT", None) or pe.OPTIONAL_HEADER.ImageBase != BASE:
        raise PartnerError("the partner's library has imports, or another base")
    return {symbol.name.decode(): BASE + symbol.address for symbol in pe.DIRECTORY_ENTRY_EXPORT.symbols}


def install(game_dir: Path, steps: list[dict]) -> dict[str, int]:
    """Our WSOCK32.dll into the run's folder when its scenario has a partner, and out of it when it has none: its exports."""
    target = Path(game_dir) / LIBRARY
    if not wanted(steps):
        target.unlink(missing_ok=True)
        return {}
    cache = env.ANALYSIS / "cmre/rig/partner" / digest()[:16]
    if not (cache / LIBRARY).is_file():
        scratch = cache.with_name(f"{cache.name}.{time.time_ns()}")
        build(scratch)
        try:
            scratch.rename(cache)
        except OSError:
            shutil.rmtree(scratch, ignore_errors=True)
    shutil.copyfile(cache / LIBRARY, target)
    return exports(target)


class Partner:
    """What the other copy does, by the library's memory in the running game."""

    def __init__(self, read, write, where: dict[str, int]):
        self.read, self.write, self.at = read, write, where.get("cmre_partner_state", 0)

    def state(self) -> tuple[int, ...]:
        raw = self.read(self.at, STATE.size) if self.at else None
        if raw is None or (found := STATE.unpack(raw))[MAGIC] != 0x54504D43:
            raise PartnerError("the partner's library is not in the game")
        return found

    def put(self, field: int, value: int) -> None:
        if not self.write(self.at + 4 * field, struct.pack("<I", value)):
            raise PartnerError("could not write to the partner's library")

    def send(self, data: bytes) -> None:
        now = self.state()
        if len(data) > TCP_BYTES - now[IN_COUNT]:
            raise PartnerError("the partner has said more than 4 MB")
        if not self.write(now[IN] + now[IN_COUNT], data):
            raise PartnerError("could not write to the partner's library")
        self.put(IN_COUNT, now[IN_COUNT] + len(data))

    def say(self, data: bytes, computer: int = 0) -> None:
        now = self.state()
        if now[DATAGRAMS] == DATAGRAM_COUNT:
            raise PartnerError(f"the partner has {DATAGRAM_COUNT} datagrams")
        if not self.write(now[DATAGRAM] + now[DATAGRAMS] * DATAGRAM_BYTES, struct.pack("<HH", len(data), computer) + data):
            raise PartnerError("could not write to the partner's library")
        self.put(DATAGRAMS, now[DATAGRAMS] + 1)

    def taken(self) -> bool:
        now = self.state()
        return now[IN_TAKEN] == now[IN_COUNT] and now[DATAGRAMS_TAKEN] == now[DATAGRAMS] and now[ACCEPTED] == now[CALLERS]

    def records(self) -> dict[str, bytes]:
        now = self.state()
        said = []
        for i in range(min(now[OUT_DATAGRAMS], DATAGRAM_COUNT)):
            place = self.read(now[OUT_DATAGRAM] + i * DATAGRAM_BYTES, DATAGRAM_BYTES)
            said.append(place[:4 + struct.unpack_from("<I", place)[0]])
        return {"sent.bin": self.read(now[OUT], now[OUT_COUNT]) if now[OUT_COUNT] else b"", "said.bin": b"".join(said),
                "printed.txt": self.read(now[PRINT], now[PRINT_COUNT]) if now[PRINT_COUNT] else b""}

    def act(self, value: dict, game_dir: Path, patience: float = 30) -> dict:
        """Do one step, and wait until the game has taken what came. The row for the run's log."""
        what, how = next(iter(value.items()))
        if what == "knocks":
            self.put(CALLERS, self.state()[CALLERS] + 1)
        elif what == "sends":
            self.send(b"".join(struct.pack("<I", len(text) // 2) + bytes.fromhex(text) for text in how))
        elif what == "replays":
            data = (FOLDER / how["name"]).read_bytes()
            if (found := hashlib.sha256(data).hexdigest()) != how["sha256"]:
                raise PartnerError(f"{how['name']} has SHA-256 {found}, the scenario wants {how['sha256']}")
            self.send(data)
        elif what == "says":
            for computer, text in enumerate(how):
                self.say(text.encode("latin-1"), computer)
        elif what == "asks":
            self.put(ASKS, 1)
        elif what == "leaves":
            self.put(GONE, 1)
        elif what == "keeps":
            folder = Path(game_dir) / how
            folder.mkdir(exist_ok=True)
            for name, data in self.records().items():
                (folder / name).write_bytes(data)
        end = time.time() + patience
        while not (taken := self.taken()) and time.time() < end:
            time.sleep(0.05)
        now = self.state()
        return {"taken": taken, "sent": now[OUT_COUNT], "said": now[OUT_DATAGRAMS], "pages": now[PAGES]}


def take_the_printer(write_readonly, slots: dict[str, int], where: dict[str, int]) -> None:
    """Point each import that prints at our library. Without all of them the game would print on the printer of the desk."""
    for name in PRINTER:
        if not write_readonly(slots[name], struct.pack("<I", where[f"as_{name}"])):
            raise PartnerError(f"the printer's {name} could not be replaced, so the run must not start")
