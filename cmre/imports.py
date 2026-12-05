"""Differential-test stubs for the 145 imports. TEST SCAFFOLDING ONLY.

A stub only has to be identical on the original and recovered sides; it is not a
model of Windows. It records the call (name + stdcall arguments) as an ordered
event, returns a value derived from the case seed, and pops the documented
stdcall argument count. A successful FindFirstFileA/FindNextFileA/FileTimeTo* call (and ReadFile/WriteFile byte counts)
also writes its documented output structure (see `outputs`), so neither side
reads stack garbage from the buffer. Terminal imports end the case instead.
Never use these values as evidence of game behaviour.
"""
from __future__ import annotations

# Documented WINAPI/PASCAL (callee-pops) argument counts.
STDCALL_ARGS = {
    "ADVAPI32.dll!RegOpenKeyExA": 5, "ADVAPI32.dll!RegQueryValueExA": 6,
    "DDRAW.dll!DirectDrawCreate": 3, "DSOUND.dll!#1": 3,  # ordinal 1 = DirectSoundCreate
    "GDI32.dll!CreateFontA": 14, "GDI32.dll!DeleteObject": 1, "GDI32.dll!EndDoc": 1, "GDI32.dll!EndPage": 1,
    "GDI32.dll!GetDeviceCaps": 2, "GDI32.dll!GetTextMetricsA": 2, "GDI32.dll!SelectObject": 2,
    "GDI32.dll!StartDocA": 2, "GDI32.dll!StartPage": 1, "GDI32.dll!TextOutA": 5,
    "KERNEL32.dll!CloseHandle": 1, "KERNEL32.dll!CompareStringA": 6, "KERNEL32.dll!CompareStringW": 6,
    "KERNEL32.dll!CreateDirectoryA": 2, "KERNEL32.dll!CreateFileA": 7, "KERNEL32.dll!CreateMutexA": 3,
    "KERNEL32.dll!CreateProcessA": 10, "KERNEL32.dll!DeleteFileA": 1, "KERNEL32.dll!ExitProcess": 1,
    "KERNEL32.dll!FileTimeToLocalFileTime": 2, "KERNEL32.dll!FileTimeToSystemTime": 2, "KERNEL32.dll!FindClose": 1,
    "KERNEL32.dll!FindFirstFileA": 2, "KERNEL32.dll!FindNextFileA": 2, "KERNEL32.dll!FlushFileBuffers": 1,
    "KERNEL32.dll!FreeEnvironmentStringsA": 1, "KERNEL32.dll!FreeEnvironmentStringsW": 1,
    "KERNEL32.dll!FreeLibrary": 1, "KERNEL32.dll!GetACP": 0, "KERNEL32.dll!GetCPInfo": 2,
    "KERNEL32.dll!GetCommandLineA": 0, "KERNEL32.dll!GetCurrentDirectoryA": 2, "KERNEL32.dll!GetCurrentProcess": 0,
    "KERNEL32.dll!GetDiskFreeSpaceA": 5, "KERNEL32.dll!GetDriveTypeA": 1, "KERNEL32.dll!GetEnvironmentStrings": 0,
    "KERNEL32.dll!GetEnvironmentStringsW": 0, "KERNEL32.dll!GetEnvironmentVariableA": 3,
    "KERNEL32.dll!GetExitCodeProcess": 2, "KERNEL32.dll!GetFileAttributesA": 1, "KERNEL32.dll!GetFileType": 1,
    "KERNEL32.dll!GetFullPathNameA": 4, "KERNEL32.dll!GetLastError": 0, "KERNEL32.dll!GetLocalTime": 1,
    "KERNEL32.dll!GetLogicalDriveStringsA": 2, "KERNEL32.dll!GetModuleFileNameA": 3,
    "KERNEL32.dll!GetModuleHandleA": 1, "KERNEL32.dll!GetOEMCP": 0, "KERNEL32.dll!GetProcAddress": 2,
    "KERNEL32.dll!GetStartupInfoA": 1, "KERNEL32.dll!GetStdHandle": 1, "KERNEL32.dll!GetStringTypeA": 5,
    "KERNEL32.dll!GetStringTypeW": 4, "KERNEL32.dll!GetSystemInfo": 1, "KERNEL32.dll!GetSystemTime": 1,
    "KERNEL32.dll!GetSystemTimeAsFileTime": 1, "KERNEL32.dll!GetTimeZoneInformation": 1, "KERNEL32.dll!GetVersion": 0,
    "KERNEL32.dll!GetVersionExA": 1, "KERNEL32.dll!GlobalAlloc": 2, "KERNEL32.dll!GlobalFree": 1,
    "KERNEL32.dll!GlobalMemoryStatus": 1, "KERNEL32.dll!HeapAlloc": 3, "KERNEL32.dll!HeapCreate": 3,
    "KERNEL32.dll!HeapDestroy": 1, "KERNEL32.dll!HeapFree": 3, "KERNEL32.dll!HeapReAlloc": 4,
    "KERNEL32.dll!HeapSize": 3, "KERNEL32.dll!IsBadCodePtr": 1, "KERNEL32.dll!IsBadReadPtr": 2,
    "KERNEL32.dll!IsBadWritePtr": 2, "KERNEL32.dll!LCMapStringA": 6, "KERNEL32.dll!LCMapStringW": 6,
    "KERNEL32.dll!LoadLibraryA": 1, "KERNEL32.dll!MoveFileA": 2, "KERNEL32.dll!MultiByteToWideChar": 6,
    "KERNEL32.dll!RaiseException": 4, "KERNEL32.dll!ReadFile": 5, "KERNEL32.dll!RtlUnwind": 4,
    "KERNEL32.dll!SetCurrentDirectoryA": 1, "KERNEL32.dll!SetEndOfFile": 1, "KERNEL32.dll!SetEnvironmentVariableA": 2,
    "KERNEL32.dll!SetFilePointer": 4, "KERNEL32.dll!SetHandleCount": 1, "KERNEL32.dll!SetStdHandle": 2,
    "KERNEL32.dll!SetUnhandledExceptionFilter": 1, "KERNEL32.dll!TerminateProcess": 2,
    "KERNEL32.dll!UnhandledExceptionFilter": 1, "KERNEL32.dll!VirtualAlloc": 4, "KERNEL32.dll!VirtualFree": 3,
    "KERNEL32.dll!WaitForSingleObject": 2, "KERNEL32.dll!WideCharToMultiByte": 8, "KERNEL32.dll!WinExec": 2,
    "KERNEL32.dll!WriteFile": 5,
    "USER32.dll!BeginPaint": 2, "USER32.dll!ChangeDisplaySettingsA": 2, "USER32.dll!CloseWindow": 1,
    "USER32.dll!CreateWindowExA": 12, "USER32.dll!DefWindowProcA": 4, "USER32.dll!DestroyCursor": 1,
    "USER32.dll!DestroyWindow": 1, "USER32.dll!DispatchMessageA": 1, "USER32.dll!EndPaint": 2,
    "USER32.dll!GetCursor": 0, "USER32.dll!GetDesktopWindow": 0, "USER32.dll!GetKeyboardLayout": 1,
    "USER32.dll!GetMessageA": 4, "USER32.dll!GetSystemMetrics": 1, "USER32.dll!GetWindowRect": 2,
    "USER32.dll!LoadCursorA": 2, "USER32.dll!LoadIconA": 2, "USER32.dll!MessageBoxA": 4, "USER32.dll!MoveWindow": 6,
    "USER32.dll!PeekMessageA": 5, "USER32.dll!RegisterClassA": 1, "USER32.dll!SetCursor": 1,
    "USER32.dll!SetWindowLongA": 3, "USER32.dll!ShowCursor": 1, "USER32.dll!ShowWindow": 2,
    "USER32.dll!TranslateMessage": 1, "USER32.dll!UpdateWindow": 1,
    "WINSPOOL.DRV!EnumPrintersA": 7,
    "WSOCK32.dll!WSACleanup": 0, "WSOCK32.dll!WSAGetLastError": 0, "WSOCK32.dll!WSAStartup": 2,
    "WSOCK32.dll!accept": 3, "WSOCK32.dll!bind": 3, "WSOCK32.dll!closesocket": 1, "WSOCK32.dll!connect": 3,
    "WSOCK32.dll!gethostbyaddr": 3, "WSOCK32.dll!gethostname": 2, "WSOCK32.dll!htons": 1,
    "WSOCK32.dll!ioctlsocket": 3, "WSOCK32.dll!listen": 2, "WSOCK32.dll!recv": 4, "WSOCK32.dll!recvfrom": 6,
    "WSOCK32.dll!send": 4, "WSOCK32.dll!sendto": 6, "WSOCK32.dll!setsockopt": 5, "WSOCK32.dll!socket": 3,
    "comdlg32.dll!PrintDlgA": 1,
}

# Control does not come back normally (or unwinds frames): end the case here.
TERMINAL = {"KERNEL32.dll!ExitProcess", "KERNEL32.dll!RaiseException", "KERNEL32.dll!RtlUnwind",
            "KERNEL32.dll!TerminateProcess", "KERNEL32.dll!UnhandledExceptionFilter"}
# Terminal imports whose arguments are plain values (exit status, process handle): recorded.
PROCESS_EXIT = {"KERNEL32.dll!ExitProcess", "KERNEL32.dll!TerminateProcess"}


def stub_code(name: str) -> bytes:
    """`ret 4*n` (or `ret`) executed after the hook records the call and sets EAX."""
    n = STDCALL_ARGS[name]
    return bytes([0xC2, (4 * n) & 0xFF, (4 * n) >> 8]) if n else b"\xC3"


def result(seed: int, index: int, arena: int, arena_size: int) -> int:
    """Seeded stub return: 0, 1, an arena pointer or a random dword (deterministic)."""
    h = (seed * 0x9E3779B1 + (index + 1) * 0x85EBCA6B) & 0xFFFFFFFF
    h ^= h >> 15
    h = (h * 0x2C1B3C6D) & 0xFFFFFFFF
    h ^= h >> 12
    kind = h & 3
    if kind == 0:
        return 0
    if kind == 1:
        return 1
    if kind == 2:
        return arena + ((h >> 4) % (arena_size - 0x400)) & ~3
    return h


# Documented output structures written by the file-search and file-time stubs.
FIND_DATA_SIZE = 320  # WIN32_FIND_DATAA
_FILETIME_MAX = (1 << 63) - 1  # FileTimeToSystemTime fails only for values with the top bit set
_TICKS_PER_DAY = 864000000000


def _mix(seed: int, index: int, salt: int) -> int:
    h = (seed * 0x9E3779B1 + (index + 1) * 0x85EBCA6B + salt * 0xC2B2AE35) & 0xFFFFFFFF
    h ^= h >> 15
    h = (h * 0x2C1B3C6D) & 0xFFFFFFFF
    h ^= h >> 12
    h = (h * 0x297A2D39) & 0xFFFFFFFF
    return h ^ (h >> 15)


_NAME_CHARS = b"abcdefghijklmnopqrstuvwxyz0123456789"


def _file_size(h: int) -> int:
    """nFileSizeLow from the same 0 / 1 / small / full-dword mix as `result`."""
    kind = h & 3
    if kind < 2:
        return kind
    return (h >> 4) % 0x10000 if kind == 2 else h
MAX_PATH = 260


def _plain_match(name: bytes, pattern: bytes) -> bool:
    """`*` = any run, `?` = exactly one byte, other bytes literal (case-sensitive).

    Trailing dots and spaces are dropped from the pattern first, as Windows does."""
    import fnmatch
    stripped = pattern.rstrip(b". ")
    return bool(stripped) and fnmatch.fnmatchcase(name.decode("latin-1"),
                                                  stripped.decode("latin-1").replace("[", "[[]"))


MAX_NAME = 255  # longest file-name component (NAME_MAX)


def _pattern_name(seed: int, index: int, pattern: bytes) -> bytes | None:
    """A name that plainly matches `pattern`, or None when no legal name can.

    `pattern` is already trimmed by `_usable_pattern`. The name is never empty, never
    ends in a dot or space (Windows strips them), and is at most MAX_NAME bytes."""
    out = bytearray()
    for position, char in enumerate(pattern):
        if char == 0x2A:      # '*': zero to eight seeded bytes
            count = _mix(seed, index, 100 + 2 * position) % 9
            if count == 0 and not out and not pattern[position + 1:].replace(b"*", b""):
                count = 1     # nothing else can supply a character: keep the name non-empty
            for k in range(count):
                out.append(_NAME_CHARS[_mix(seed, index, 1000 + 16 * position + k) % len(_NAME_CHARS)])
        elif char == 0x3F:    # '?': exactly one seeded byte
            out.append(_NAME_CHARS[_mix(seed, index, 101 + 2 * position) % len(_NAME_CHARS)])
        else:
            out.append(char)
    if out[-1:] in (b".", b" "):
        if pattern[-1:] != b"*":
            return None
        # A trailing '*' that expanded to nothing after a literal dot: add one seeded byte.
        out.append(_NAME_CHARS[_mix(seed, index, 1000 + 16 * len(pattern) + 8) % len(_NAME_CHARS)])
    return bytes(out) if len(out) <= MAX_NAME else None


# DOS wildcards and characters Windows rejects in a file name: such a pattern cannot constrain names.
_ILLEGAL_PATTERN_BYTES = frozenset(b'<>"|:\\/') | frozenset(range(0x20))


def _usable_pattern(pattern: bytes) -> bytes | None:
    """The pattern once trailing dots/spaces are dropped; None when it cannot constrain names."""
    if set(pattern) & _ILLEGAL_PATTERN_BYTES:
        return None
    return pattern.rstrip(b". ") or None


def find_data(seed: int, index: int, pattern: bytes | None = None) -> bytes:
    """A valid WIN32_FIND_DATAA chosen only by (seed, call index[, pattern]): documented layout.

    With a search pattern (the final lpFileName component), the name matches it,
    as FindFirstFileA/FindNextFileA document. Without one the name is unconstrained.
    Times are valid FILETIMEs and cAlternateFileName stays empty (a volume may omit
    8.3 names). Test scaffolding, not a file system."""
    if pattern is not None:
        pattern = _usable_pattern(pattern)
    kind = _mix(seed, index, 1) % 8
    # "." and ".." are listed only for a `*` or literal-dot pattern (not `?`), and are directories.
    dot_listed = kind < 2 and (pattern is None
                               or (pattern[:1] in (b"*", b".") and _plain_match((b".", b"..")[kind], pattern)))
    if dot_listed:
        name, attrs = (b".", b"..")[kind], 0x10
    elif pattern is None:
        name = b"F%07X.DAT" % (_mix(seed, index, 2) & 0xFFFFFFF)
        attrs = (0x10, 0x20, 0x01, 0x80)[_mix(seed, index, 3) % 4]
        if attrs == 0x10:
            name = name[:8]
    else:
        name = _pattern_name(seed, index, pattern)
        if name is None:  # no legal name can match: search without the constraint
            return find_data(seed, index)
        attrs = (0x10, 0x20, 0x01, 0x80)[_mix(seed, index, 3) % 4]
    if name in (b".", b".."):
        attrs = 0x10
    times = b"".join(
        (0x01C00000_00000000 + (_mix(seed, index, 4 + i) << 20) + _mix(seed, index, 8 + i)).to_bytes(8, "little")
        for i in range(3))
    size = 0 if attrs == 0x10 else _file_size(_mix(seed, index, 12))
    out = (attrs.to_bytes(4, "little") + times + (0).to_bytes(4, "little") + size.to_bytes(4, "little")
           + bytes(8) + name + b"\0")
    return out + bytes(FIND_DATA_SIZE - len(out))


TIME_OUTPUT_IMPORTS = ("KERNEL32.dll!GetSystemTimeAsFileTime", "KERNEL32.dll!GetSystemTime",
                       "KERNEL32.dll!GetLocalTime")


def seeded_filetime(seed: int, index: int) -> int:
    """A valid FILETIME chosen only by (seed, call index), as find_data's times are: test scaffolding, not a clock."""
    return 0x01C00000_00000000 + (_mix(seed, index, 16) << 20) + _mix(seed, index, 17)


def systemtime(filetime: int) -> bytes | None:
    """SYSTEMTIME for a FILETIME, or None where FileTimeToSystemTime documents failure."""
    if not 0 <= filetime <= _FILETIME_MAX:
        return None
    days, rest = divmod(filetime, _TICKS_PER_DAY)
    seconds, ticks = divmod(rest, 10000000)
    # Proleptic Gregorian date from days since 1601-01-01 (a 400-year cycle is 146097 days).
    era, doe = divmod(days + 584694, 146097)
    yoe = (doe - doe // 1460 + doe // 36524 - doe // 146096) // 365
    doy = doe - (365 * yoe + yoe // 4 - yoe // 100)
    mp = (5 * doy + 2) // 153
    day = doy - (153 * mp + 2) // 5 + 1
    month = mp + 3 if mp < 10 else mp - 9
    year = yoe + era * 400 + (month <= 2)
    weekday = (days + 1) % 7  # 1601-01-01 was a Monday; SYSTEMTIME counts Sunday as 0
    hour, seconds = divmod(seconds, 3600)
    minute, second = divmod(seconds, 60)
    fields = (year, month, weekday, day,
              hour, minute, second, ticks // 10000)
    return b"".join(f.to_bytes(2, "little") for f in fields)


def search_pattern(read, address: int) -> bytes | None:
    """The final path component of the NUL-terminated lpFileName, or None if unreadable."""
    raw = bytearray()
    while len(raw) < MAX_PATH:
        byte = read(address + len(raw), 1)
        if byte is None:
            return None
        if byte == b"\0":
            break
        raw += byte
    else:
        return None
    component = bytes(raw).replace(b"/", b"\\").rsplit(b"\\", 1)[-1].rsplit(b":", 1)[-1]
    if set(component) & _ILLEGAL_PATTERN_BYTES:
        return None
    return component or None


IO_BUFFER_CAP = 64 * 1024  # largest ReadFile transfer the harness will define

# Controlled file inputs (ADR 0016). These caps bound fixture size and runtime
# work; they are harness input limits, not claims about Windows or game files.
MAX_FILE_INPUTS = 8
MAX_FILE_INPUT_PATH = 260
MAX_FILE_INPUT_SIZE = 0x04000000       # 64 MiB logical file size
MAX_FILE_INPUT_SEGMENTS = 256          # total segments in one fixture
MAX_FILE_INPUT_BYTES = 0x40000         # 256 KiB of inline segment bytes in one fixture
FILE_INPUT_KEYS = {"path_hex", "handle", "size", "segments"}
FILE_SEGMENT_KEYS = {"offset", "data"}


def _hex_field(text, what: str) -> tuple[bytes, str]:
    """(bytes, canonical lowercase hex) for an inline hex field."""
    if not isinstance(text, str):
        raise ValueError(f"controlled file input {what} must be hex text")
    compact = "".join(text.split()).lower()
    if not compact or len(compact) % 2 or any(c not in "0123456789abcdef" for c in compact):
        raise ValueError(f"invalid controlled file input {what} hex")
    return bytes.fromhex(compact), compact


def validate_file_inputs(file_inputs) -> list[dict]:
    """Validate and canonicalize fixture-local controlled file inputs.

    The canonical value remains JSON data: hex is lowercase without spaces and
    segments are sorted by offset. Validation never reads or writes a host file.
    """
    if not isinstance(file_inputs, list) or len(file_inputs) > MAX_FILE_INPUTS:
        raise ValueError(f"file_inputs must be a list of at most {MAX_FILE_INPUTS} files")
    paths, handles = set(), set()
    total_segments = total_bytes = 0
    canonical = []
    for entry in file_inputs:
        if not isinstance(entry, dict) or set(entry) != FILE_INPUT_KEYS:
            raise ValueError("file input entries require exactly path_hex, handle, size and segments")
        path, path_hex = _hex_field(entry["path_hex"], "path")
        if len(path) > MAX_FILE_INPUT_PATH or b"\0" in path:
            raise ValueError("controlled file input path is empty, overlong or NUL-terminated")
        handle = entry["handle"]
        if type(handle) is not int or not 1 <= handle <= 0xFFFFFFFE:
            raise ValueError("controlled file input handle must be a nonzero unsigned dword other than INVALID_HANDLE_VALUE")
        size = entry["size"]
        if type(size) is not int or not 0 <= size <= MAX_FILE_INPUT_SIZE:
            raise ValueError(f"controlled file input size must be between 0 and {MAX_FILE_INPUT_SIZE}")
        if path in paths or handle in handles:
            raise ValueError("duplicate controlled file input path or handle")
        paths.add(path)
        handles.add(handle)
        segments_in = entry["segments"]
        if not isinstance(segments_in, list):
            raise ValueError("controlled file input segments must be a list")
        total_segments += len(segments_in)
        if total_segments > MAX_FILE_INPUT_SEGMENTS:
            raise ValueError(f"file_inputs may contain at most {MAX_FILE_INPUT_SEGMENTS} segments")
        intervals, segments = [], []
        for segment in segments_in:
            if not isinstance(segment, dict) or set(segment) != FILE_SEGMENT_KEYS:
                raise ValueError("file input segments require exactly offset and data")
            offset = segment["offset"]
            if type(offset) is not int or offset < 0:
                raise ValueError("controlled file input segment offset must be an unsigned integer")
            data, data_hex = _hex_field(segment["data"], "segment data")
            end = offset + len(data)
            if end > size:
                raise ValueError("controlled file input segment outside the declared file size")
            total_bytes += len(data)
            if total_bytes > MAX_FILE_INPUT_BYTES:
                raise ValueError(f"file_inputs may contain at most {MAX_FILE_INPUT_BYTES} inline bytes")
            intervals.append((offset, end))
            segments.append({"offset": offset, "data": data_hex})
        ordered = sorted(intervals)
        for index, (offset, _end) in enumerate(ordered):
            if index and offset < ordered[index - 1][1]:
                raise ValueError("controlled file input segments overlap")
        segments.sort(key=lambda item: item["offset"])
        canonical.append({"path_hex": path_hex, "handle": handle, "size": size, "segments": segments})
    return canonical


class ControlledFileError(ValueError):
    """A controlled input state or operation is outside the narrow contract."""


# Fixture-local controlled heap allocation results. The offsets are arena
# offsets, never host or original-image addresses. The lower bound keeps these
# blocks above every seeded pointer and above the nonzero template bytes.
MIN_HEAP_INPUT_BASE = 0x40000
HEAP_INPUT_KEYS = {"handle", "base", "limit"}


def _heap_offset(value, what: str) -> tuple[int, str]:
    """(number, canonical hex) for a controlled heap arena offset."""
    if type(value) is int:
        number = value
    elif isinstance(value, str):
        compact = "".join(value.split()).lower()
        try:
            number = int(compact, 0)
        except ValueError as exc:
            raise ValueError(f"controlled heap input {what} must be an integer") from exc
    else:
        raise ValueError(f"controlled heap input {what} must be an integer")
    if number < 0 or number > 0xFFFFFFFF:
        raise ValueError(f"controlled heap input {what} is outside the unsigned dword range")
    return number, hex(number)


def validate_heap_inputs(heap_inputs, arena_size: int) -> dict:
    """Validate and canonicalize one fixture-local controlled heap range.

    The evidence schema names base and limit as hexadecimal text. Integer input
    is accepted as a convenience and canonicalized to the same text, so a
    canonical fixture validates to itself byte for byte.
    """
    if type(arena_size) is not int or arena_size < 0:
        raise ValueError("controlled heap input arena size must be an unsigned integer")
    if not isinstance(heap_inputs, dict) or set(heap_inputs) != HEAP_INPUT_KEYS:
        raise ValueError("heap_inputs requires exactly handle, base and limit")
    handle = heap_inputs["handle"]
    if type(handle) is not int or not 1 <= handle <= 0xFFFFFFFE:
        raise ValueError("controlled heap input handle must be a nonzero unsigned dword other than INVALID_HANDLE_VALUE")
    base, base_hex = _heap_offset(heap_inputs["base"], "base")
    limit, limit_hex = _heap_offset(heap_inputs["limit"], "limit")
    if base % 16:
        raise ValueError("controlled heap input base must be 16-aligned")
    if not MIN_HEAP_INPUT_BASE <= base < limit <= arena_size:
        raise ValueError("controlled heap input requires 0x40000 <= base < limit <= arena_size")
    return {"handle": handle, "base": base_hex, "limit": limit_hex}


class ControlledHeapError(ValueError):
    """A controlled heap operation is outside the narrow allocation-result contract."""


class ControlledHeap:
    """Per-run cursor for one fixture-declared heap handle.

    This is not a Windows heap. It only makes already-mapped arena addresses
    distinct, size-aware and independent of the import seed. Freeing retires a
    live pointer; the cursor never reuses it.
    """

    def __init__(self, heap_inputs, arena: int, arena_size: int):
        item = validate_heap_inputs(heap_inputs, arena_size)
        self.handle = item["handle"]
        self.cursor = arena + int(item["base"], 16)
        self.limit = arena + int(item["limit"], 16)
        self.live = set()

    def controls(self, handle: int) -> bool:
        return handle == self.handle

    def alloc(self, flags: int, size: int, read) -> int:
        if flags not in (0, 8):
            raise ControlledHeapError("controlled heap allocation flags are unsupported")
        stride = (max(size, 1) + 0xF) & ~0xF
        if self.cursor + stride > self.limit:
            raise ControlledHeapError("controlled heap is exhausted")
        pointer = self.cursor
        if flags == 8 and size:
            data = read(pointer, size)
            if data is None or any(data):
                raise ControlledHeapError("zero-flag controlled heap bytes are not already zero")
        self.cursor += stride
        self.live.add(pointer)
        return pointer

    def free(self, flags: int, pointer: int) -> int:
        if flags != 0:
            raise ControlledHeapError("controlled heap free flags are unsupported")
        if pointer not in self.live:
            raise ControlledHeapError("unknown controlled heap block")
        self.live.remove(pointer)
        return 1


class ControlledFiles:
    """Per-run state for validated controlled file inputs.

    This is not a filesystem. It recognizes only fixture-declared exact paths
    and currently open fixture-declared handles. Bytes are sparse fixture bytes;
    holes read as zero. A declared handle used while closed is a controlled-input
    error, while a handle absent from the fixture remains ordinary seeded
    scaffolding for the caller to handle.
    """

    def __init__(self, file_inputs):
        self.entries = []
        for item in validate_file_inputs(file_inputs):
            self.entries.append({
                "path": bytes.fromhex(item["path_hex"]),
                "handle": item["handle"],
                "size": item["size"],
                "segments": tuple((part["offset"], bytes.fromhex(part["data"]))
                                  for part in item["segments"]),
                "open": False,
                "cursor": 0,
            })
        self.max_path = max((len(entry["path"]) for entry in self.entries), default=0)

    def open(self, path: bytes):
        """Open an exact case-sensitive path, or None when the path is uncontrolled."""
        entry = next((item for item in self.entries if item["path"] == path), None)
        if entry is None:
            return None
        if entry["open"]:
            raise ControlledFileError("controlled path reopened before close")
        entry["open"] = True
        entry["cursor"] = 0
        return entry

    def opened(self, handle: int):
        """The open entry for a controlled handle, or None for an undeclared handle."""
        entry = next((item for item in self.entries if item["handle"] == handle), None)
        if entry is None:
            return None
        if not entry["open"]:
            raise ControlledFileError("controlled handle is not open")
        return entry

    @staticmethod
    def close(entry) -> None:
        entry["open"] = False
        entry["cursor"] = 0

    @staticmethod
    def read_count(entry, requested: int) -> int:
        remaining = max(0, entry["size"] - entry["cursor"])
        return min(requested, remaining, IO_BUFFER_CAP)

    def read(self, entry, requested: int) -> bytes:
        count = self.read_count(entry, requested)
        start = entry["cursor"]
        end = start + count
        out = bytearray(count)
        for offset, data in entry["segments"]:
            overlap_lo = max(start, offset)
            overlap_hi = min(end, offset + len(data))
            if overlap_lo < overlap_hi:
                out[overlap_lo - start:overlap_hi - start] = data[overlap_lo - offset:overlap_hi - offset]
        entry["cursor"] = end
        return bytes(out)

    @staticmethod
    def seek(entry, distance_low: int, high_pointer: int, method: int) -> int:
        if high_pointer:
            raise ControlledFileError("high 32-bit file-pointer seeks are unsupported")
        if method not in (0, 1, 2):
            raise ControlledFileError("unknown controlled file seek method")
        distance = distance_low - 0x100000000 if distance_low & 0x80000000 else distance_low
        base = (0, entry["cursor"], entry["size"])[method]
        position = base + distance
        if position < 0:
            raise ControlledFileError("negative controlled file pointer")
        if position > 0xFFFFFFFF:
            raise ControlledFileError("controlled file pointer overflow")
        entry["cursor"] = position
        return position


def _transfer_count(seed: int, index: int, requested: int) -> int:
    """0 / 1 / small / full byte count, never above `requested` or IO_BUFFER_CAP."""
    cap = min(requested, IO_BUFFER_CAP)
    h = _mix(seed, index, 7001)
    kind = h & 3
    if kind == 0 or cap == 0:
        return 0
    if kind == 1:
        return 1
    if kind == 2:
        return 1 + (h >> 4) % cap
    return cap


def _file_io_outputs(name, args, value, seed, index, read):
    """ReadFile/WriteFile byte count (and ReadFile's buffer bytes), synchronous I/O only.

    Both APIs zero the count before any work or error checking, so failure
    writes 0 even for an overlapped call. A successful synchronous WriteFile to
    a blocking handle writes all nNumberOfBytesToWrite; a successful ReadFile
    moves 0..nNumberOfBytesToRead bytes and fills lpBuffer with exactly the
    bytes it reports. A successful overlapped call has no synchronous count."""
    buffer, requested, count_ptr, overlapped = args[1], args[2], args[3], args[4]
    if count_ptr == 0 or read(count_ptr, 4) is None:
        return []
    if not value:
        return [(count_ptr, bytes(4))]  # zeroed before any work, overlapped or not
    if overlapped != 0:
        return []
    if name == "KERNEL32.dll!WriteFile":
        return [(count_ptr, requested.to_bytes(4, "little"))]  # a blocking disk write returning TRUE wrote it all
    n = _transfer_count(seed, index, requested)
    if n and read(buffer, n) is None:
        n = 0  # the buffer is not mapped: report nothing transferred
    out = [(count_ptr, n.to_bytes(4, "little"))]
    if n:
        data = bytearray()
        for word in range((n + 3) // 4):
            data += _mix(seed, index, 8000 + word).to_bytes(4, "little")
        out.append((buffer, bytes(data[:n])))
    return out


def outputs(name: str, args: tuple, value: int, seed: int, index: int, read,
            patterns: dict | None = None, *, time_outputs: bool = False) -> list[tuple[int, bytes]]:
    """Documented out-parameter writes for a successful call: [(address, bytes)].

    `read(address, size)` returns bytes, or None when unmapped. A failed file-search/file-time call
    writes nothing (the API leaves its output unspecified). Only the file-search
    file-time and ReadFile/WriteFile imports are covered; every other stub writes nothing.
    `patterns` maps a successful FindFirstFileA handle to its search pattern for
    this case, so FindNextFileA continues the same search. With `time_outputs`
    (an opt-in hint, ADR 0023) the time imports, which cannot fail, also fill their
    FILETIME/SYSTEMTIME; local time has a zero bias, as FileTimeToLocalFileTime."""
    if time_outputs and name in TIME_OUTPUT_IMPORTS:
        filetime = seeded_filetime(seed, index)
        if name == "KERNEL32.dll!GetSystemTimeAsFileTime":
            return [(args[0], filetime.to_bytes(8, "little"))]
        return [(args[0], systemtime(filetime))]
    if name in ("KERNEL32.dll!ReadFile", "KERNEL32.dll!WriteFile"):
        return _file_io_outputs(name, args, value, seed, index, read)
    if name == "KERNEL32.dll!FindFirstFileA":
        if value == 0xFFFFFFFF:
            return []
        pattern = search_pattern(read, args[0])
        if patterns is not None:
            if pattern is None:
                patterns.pop(value, None)  # this search is unconstrained: drop any earlier pattern on the handle
            else:
                patterns[value] = pattern
        return [(args[1], find_data(seed, index, pattern))]
    if name == "KERNEL32.dll!FindNextFileA":
        pattern = patterns.get(args[0]) if patterns is not None else None
        return [(args[1], find_data(seed, index, pattern))] if value else []
    if not value or name not in ("KERNEL32.dll!FileTimeToLocalFileTime", "KERNEL32.dll!FileTimeToSystemTime"):
        return []
    raw = read(args[0], 8)
    if raw is None:
        return []
    if name == "KERNEL32.dll!FileTimeToLocalFileTime":
        return [(args[1], raw)]  # time-zone bias of zero: local time equals UTC, copied unchanged
    st = systemtime(int.from_bytes(raw, "little"))
    return [(args[1], st)] if st is not None else []


class Transcript:
    """Authored per-case import inputs, never a Windows or CRT implementation.

    Exact call names and arguments fail closed. Heap annotations additionally
    check the author's allocation/size/free claims; no allocation or file data
    is inferred. Every output byte and return value is supplied by the fixture.
    """

    HEAP_IMPORTS = {'alloc': 'KERNEL32.dll!HeapAlloc',
                    'size': 'KERNEL32.dll!HeapSize',
                    'free': 'KERNEL32.dll!HeapFree'}

    # Only the input-capacity release's explicit heap/file/drive boundaries.
    # STDCALL_ARGS describes stack cleanup, not permission to substitute any API.
    SUPPORTED_IMPORTS = frozenset(HEAP_IMPORTS.values()) | frozenset({
        'KERNEL32.dll!CreateFileA', 'KERNEL32.dll!ReadFile',
        'KERNEL32.dll!WriteFile', 'KERNEL32.dll!SetFilePointer',
        'KERNEL32.dll!GetFileType', 'KERNEL32.dll!CloseHandle',
        'KERNEL32.dll!FlushFileBuffers', 'KERNEL32.dll!SetEndOfFile',
        'KERNEL32.dll!GetLastError', 'KERNEL32.dll!GetStdHandle',
        'KERNEL32.dll!GetLogicalDriveStringsA', 'KERNEL32.dll!GetDriveTypeA',
    })

    def __init__(self, steps, arena, size):
        import copy
        self.steps = copy.deepcopy(steps)
        self.index = 0
        self.arena, self.size = arena, size
        self.blocks = {}
        if not isinstance(steps, list):
            raise ValueError('import transcript must be a list')
        for step in steps:
            if (not isinstance(step, dict) or set(step) - {'name','args','result','writes','heap'}
                    or not {'name','args','result'} <= set(step)):
                raise ValueError('invalid import transcript step')
            name, args = step['name'], step['args']
            if not isinstance(name, str) or name not in self.SUPPORTED_IMPORTS:
                raise ValueError('unsupported transcript import')
            if (not isinstance(args, list) or len(args) != STDCALL_ARGS[name]
                    or any(type(v) is not int or not 0 <= v <= 0xffffffff for v in args)
                    or type(step['result']) is not int or not 0 <= step['result'] <= 0xffffffff):
                raise ValueError('invalid transcript arguments or result')
            heap = step.get('heap')
            if name in self.HEAP_IMPORTS.values() and heap is None:
                raise ValueError('transcript heap imports require a coherence annotation')
            if heap is not None and (heap not in self.HEAP_IMPORTS or name != self.HEAP_IMPORTS[heap]):
                raise ValueError('invalid heap annotation')
            if not isinstance(step.get('writes', []), list):
                raise ValueError('invalid transcript writes')
            for write in step.get('writes', []):
                if (not isinstance(write, dict) or set(write) != {'arg','data'}
                        or type(write['arg']) is not int or not 0 <= write['arg'] < len(args)
                        or not isinstance(write['data'], str)):
                    raise ValueError('invalid transcript output')
                try:
                    blob = bytes.fromhex(write['data'])
                except ValueError as exc:
                    raise ValueError('invalid transcript output hex') from exc
                self._range(args[write['arg']], len(blob))

    def _range(self, address, size):
        if not self.arena <= address <= address + size <= self.arena + self.size:
            raise ValueError('transcript output/allocation outside arena')

    def call(self, name, args, write):
        if self.index >= len(self.steps):
            raise ValueError('import transcript exhausted')
        step = self.steps[self.index]
        if step['name'] != name or tuple(step['args']) != args:
            raise ValueError('import transcript name or arguments differ')
        result, heap = step['result'], step.get('heap')
        if heap == 'alloc' and result:
            size = args[2]
            self._range(result, size)
            if not size or any(result < p+n and p < result+size for (_,p),n in self.blocks.items()):
                raise ValueError('overlapping or empty transcript allocation')
            self.blocks[args[0],result] = size
        elif heap in ('size','free'):
            key = (args[0], args[2])
            if key not in self.blocks:
                raise ValueError('unknown transcript heap block')
            if heap == 'size' and result != self.blocks[key]:
                raise ValueError('transcript HeapSize differs from allocation')
            if heap == 'free' and result:
                del self.blocks[key]
        for output in step.get('writes', []):
            blob = bytes.fromhex(output['data'])
            self._range(args[output['arg']], len(blob))
            write(args[output['arg']], blob)
        self.index += 1
        return result
