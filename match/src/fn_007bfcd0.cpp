#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);

#pragma pack(push, 1)
struct E { u8 a[4]; s32 date; u8 b[12]; u32 flags; u8 c[2]; };
#pragma pack(pop)

u8 fn_007bfcd0(s8 a1, s32 a2, s32 a3, s32 a4)
{
    s8 n = 0;
    if (a1 == 0 || a2 == 0 || a3 == 0) {
        return 0;
    }
    E *src = (E *)a2;
    E *dst = (E *)a4;
    for (s32 i = 0; i < a1; i++) {
        if (src[i].date >= 0 && src[i].date <= *(s32 *)g_00ae2364 && (src[i].flags & 0x40000) == 0 && (src[i].flags & 0x200) != 0) {
            dst[n++] = src[i];
        }
    }
    return n;
}
