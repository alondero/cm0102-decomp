#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094f4e0(u8 *, u8 *);

extern "C" u32 fn_0094a046(u32 a, u32 b, u32 p3)
{
    u32 x;
    u32 y;
    s32 r;
    u32 f;
    x = *(u32 *)(a + 4);
    if (x == 0 || *(u8 *)(x + 8) == 0) {
        return 1;
    }
    y = *(u32 *)(b + 4);
    if ((x == y || fn_0094f4e0((u8 *)(x + 8), (u8 *)(y + 8)) == 0)
        && (!(*(u8 *)b & 2) || (*(u8 *)a & 8))
        && (!(*(u32 *)p3 & 1) || (*(u8 *)a & 1))
        && (!(*(u32 *)p3 & 2) || (*(u8 *)a & 2))) {
        return 1;
    }
    return 0;
}
