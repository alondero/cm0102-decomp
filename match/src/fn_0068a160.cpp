#include "match.h"

struct T {
    u32 fn_00549f70(u32, u32, u32, u32);
};

u32 fn_0068a160(u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9)
{
    u8 scratch[8];
    s16 index;
    u32 dst;
    u16 cx;
    u32 dx;
    ((T *)(u32)scratch)->fn_00549f70(p3, p4, p5 + p8, p6);
    index = (s16)(u16)p2;
    dst = p1 + (u32)(s32)index * 65u;
    cx = *(u16 *)(scratch + 0);
    dx = *(u32 *)(scratch + 2) - p8;
    *(u16 *)(dst + 0u) = cx;
    *(u16 *)(dst + 2u) = (u16)dx;
    *(u8 *)(dst + 4u) = (u8)p7;
    *(u32 *)(dst + 0x3du) = p9;
    return dst;
}
