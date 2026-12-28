#include "match.h"
/* LCMapString for one byte per letter, on every Windows: where it has only the form with two bytes, the text is converted there and back. */
#include <excpt.h>
extern "C" void *_alloca(u32);

/* functions of Windows */

extern "C" s32 (__stdcall *g_009670a4)(u32, u32, const u16 *, s32, u16 *, s32);                 /* LCMapStringW */
extern "C" s32 (__stdcall *g_009670a8)(u32, u32, const s8 *, s32, s8 *, s32);                   /* LCMapStringA */
extern "C" s32 (__stdcall *g_009670ac)(u32, u32, const s8 *, s32, u16 *, s32);                  /* MultiByteToWideChar */
extern "C" s32 (__stdcall *g_009670d8)(u32, u32, const u16 *, s32, s8 *, s32, u32, u32);        /* WideCharToMultiByte */
extern "C" u16 g_009715f8[];                    /* a letter, to try them with */
extern "C" s8 g_009715f4[];
extern "C" s32 g_00de303c;                      /* 1: Windows has the form with two bytes, 2: with one */
extern "C" u32 g_00de3058;                      /* the present code page */
extern "C" s32 fn_009519d3(const s8 *, s32);

extern "C" s32 fn_0094c0fe(u32 locale, u32 flags, const s8 *text, s32 length, s8 *to, s32 room, u32 page, s32 strict)
{
    if (g_00de303c == 0) {
        if (g_009670a4(0, 0x100, g_009715f8, 1, 0, 0) != 0) {
            g_00de303c = 1;
        } else if (g_009670a8(0, 0x100, g_009715f4, 1, 0, 0) != 0) {
            g_00de303c = 2;
        } else {
            return 0;
        }
    }
    if (length > 0) {
        length = fn_009519d3(text, length);
    }
    if (g_00de303c == 2) {
        return g_009670a8(locale, flags, text, length, to, room);
    }
    if (g_00de303c != 1) {
        return 0;
    }
    if (page == 0) {
        page = g_00de3058;
    }
    s32 count = g_009670ac(page, strict != 0 ? 9 : 1, text, length, 0, 0);
    if (count == 0) {
        return 0;
    }
    u16 *wide;
    __try {
        wide = (u16 *)_alloca(count * 2 + 3 & ~3);
    } __except (1) {
        wide = 0;
    }
    if (wide == 0 || g_009670ac(page, 1, text, length, wide, count) == 0) {
        return 0;
    }
    s32 needed = g_009670a4(locale, flags, wide, count, 0, 0);
    if (needed == 0) {
        return 0;
    }
    if ((flags & 0x400) != 0) {                 /* a key to sort by, which has no letters */
        if (room != 0 && (needed > room || g_009670a4(locale, flags, wide, count, (u16 *)to, room) == 0)) {
            return 0;
        }
        return needed;
    }
    u16 *mapped;
    __try {
        mapped = (u16 *)_alloca(needed * 2 + 3 & ~3);
    } __except (1) {
        mapped = 0;
    }
    if (mapped == 0 || g_009670a4(locale, flags, wide, count, mapped, needed) == 0) {
        return 0;
    }
    return g_009670d8(page, 0x220, mapped, needed, room != 0 ? to : 0, room, 0, 0);
}
