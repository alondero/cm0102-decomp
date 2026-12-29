#include "match.h"
/* GetStringType for one byte per letter, on every Windows. */
#include <excpt.h>
extern "C" void *_alloca(u32);

/* functions of Windows */

extern "C" s32 (__stdcall *g_009670d0)(u32, const u16 *, s32, u16 *);                           /* GetStringTypeW */
extern "C" s32 (__stdcall *g_0096707c)(u32, u32, const s8 *, s32, u16 *);                       /* GetStringTypeA */
extern "C" s32 (__stdcall *g_009670ac)(u32, u32, const s8 *, s32, u16 *, s32);                  /* MultiByteToWideChar */
extern "C" u16 g_009715f8[];                    /* a letter, to try them with */
extern "C" s8 g_009715f4[];
extern "C" s32 g_00de3258;                      /* 1: Windows has the form with two bytes, 2: with one */
extern "C" u32 g_00de3048;                      /* the present language and code page */
extern "C" u32 locale_codepage;  // g_00de3058
extern "C" void fn_0094a640(void *, s32, u32);  /* memset */

extern "C" s32 fn_0094ed85(u32 kind, const s8 *text, s32 length, u16 *types, u32 page, u32 locale, s32 strict)
{
    if (g_00de3258 == 0) {
        u16 type;
        if (g_009670d0(1, g_009715f8, 1, &type) != 0) {
            g_00de3258 = 1;
        } else if (g_0096707c(0, 1, g_009715f4, 1, &type) != 0) {
            g_00de3258 = 2;
        } else {
            return 0;
        }
    }
    if (g_00de3258 == 2) {
        return g_0096707c(locale != 0 ? locale : g_00de3048, kind, text, length, types);
    }
    if (g_00de3258 != 1) {
        return 0;
    }
    if (page == 0) {
        page = locale_codepage;
    }
    s32 count = g_009670ac(page, strict != 0 ? 9 : 1, text, length, 0, 0);
    if (count == 0) {
        return 0;
    }
    u16 *wide;
    __try {
        wide = (u16 *)_alloca(count * 2 + 3 & ~3);
        fn_0094a640(wide, 0, count * 2);
    } __except (1) {
        wide = 0;
    }
    if (wide == 0) {
        return 0;
    }
    s32 got = g_009670ac(page, 1, text, length, wide, count);
    return got != 0 ? g_009670d0(kind, wide, got, types) : 0;
}
