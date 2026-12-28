#include "match.h"
/* CompareString for one byte per letter, on every Windows: 1 less, 2 equal, 3 greater, 0 it failed. */
#include <excpt.h>
extern "C" void *_alloca(u32);

/* functions of Windows */

struct PageInfo {
    u32 longest;                                /* bytes of a letter, at most */
    u8 usual[2];
    u8 first[12];                               /* ranges of bytes that begin a letter of two bytes; 0 ends them */
};
extern "C" s32 (__stdcall *g_0096704c)(u32, u32, const u16 *, s32, const u16 *, s32);           /* CompareStringW */
extern "C" s32 (__stdcall *g_00967050)(u32, u32, const s8 *, s32, const s8 *, s32);             /* CompareStringA */
extern "C" s32 (__stdcall *g_009670ac)(u32, u32, const s8 *, s32, u16 *, s32);                  /* MultiByteToWideChar */
extern "C" s32 (__stdcall *g_00967128)(u32, PageInfo *);                                        /* GetCPInfo */
extern "C" u16 g_009715f8[];                    /* a letter, to try them with */
extern "C" s8 g_009715f4[];
extern "C" s32 g_00de3294;                      /* 1: Windows has the form with two bytes, 2: with one */
extern "C" u32 g_00de3058;                      /* the present code page */
extern "C" s32 fn_009519d3(const s8 *, s32);

static s32 begins_letter(const PageInfo *info, u8 c)
{
    if (info->longest >= 2) {
        for (const u8 *range = info->first; range[0] != 0 && range[1] != 0; range += 2) {
            if (c >= range[0] && c <= range[1]) {
                return 1;
            }
        }
    }
    return 0;
}

extern "C" s32 fn_00951756(u32 locale, u32 flags, const s8 *a, s32 a_length, const s8 *b, s32 b_length, u32 page)
{
    if (g_00de3294 == 0) {
        if (g_0096704c(0, 0, g_009715f8, 1, g_009715f8, 1) != 0) {
            g_00de3294 = 1;
        } else if (g_00967050(0, 0, g_009715f4, 1, g_009715f4, 1) != 0) {
            g_00de3294 = 2;
        } else {
            return 0;
        }
    }
    if (a_length > 0) {
        a_length = fn_009519d3(a, a_length);
    }
    if (b_length > 0) {
        b_length = fn_009519d3(b, b_length);
    }
    if (g_00de3294 == 2) {
        return g_00967050(locale, flags, a, a_length, b, b_length);
    }
    if (g_00de3294 != 1) {
        return 0;
    }
    if (page == 0) {
        page = g_00de3058;
    }
    if (a_length == 0 || b_length == 0) {
        if (a_length == b_length) {
            return 2;
        }
        if (b_length > 1) {
            return 1;
        }
        if (a_length > 1) {
            return 3;
        }
        PageInfo info;
        if (g_00967128(page, &info) == 0) {
            return 0;
        }
        /* half a letter of two bytes is no letter, and then both are empty */
        if (a_length > 0) {
            return begins_letter(&info, *a) ? 2 : 3;
        }
        if (b_length > 0) {
            return begins_letter(&info, *b) ? 2 : 1;
        }
    }
    s32 a_count = g_009670ac(page, 9, a, a_length, 0, 0);
    if (a_count == 0) {
        return 0;
    }
    u16 *a_wide;
    __try {
        a_wide = (u16 *)_alloca(a_count * 2 + 3 & ~3);
    } __except (1) {
        a_wide = 0;
    }
    if (a_wide == 0 || g_009670ac(page, 1, a, a_length, a_wide, a_count) == 0) {
        return 0;
    }
    s32 b_count = g_009670ac(page, 9, b, b_length, 0, 0);
    if (b_count == 0) {
        return 0;
    }
    u16 *b_wide;
    __try {
        b_wide = (u16 *)_alloca(b_count * 2 + 3 & ~3);
    } __except (1) {
        b_wide = 0;
    }
    if (b_wide == 0 || g_009670ac(page, 1, b, b_length, b_wide, b_count) == 0) {
        return 0;
    }
    return g_0096704c(locale, flags, a_wide, a_count, b_wide, b_count);
}
