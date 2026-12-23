#include "match.h"


void fn_005480f0(u32 p1, u32 p2, u32 p3)
{
    u32 x;
    u32 v;
    s8 idx;
    *(u8 *)p3 = 0;
    if (p1 == 0) {
        return;
    }
    x = *(u32 *)(p1 + 0x65);
    if (x == 0) {
        return;
    }
    if (p2 == 0) {
        return;
    }
    v = *(u32 *)(x + 0x28);
    if (v != 0) {
        *(u32 *)p2 = v;
        *(u8 *)p3 = (u8)(*(u8 *)p3 + 1u);
    }
    x = *(u32 *)(p1 + 0x65);
    v = *(u32 *)(x + 0x2c);
    if (v != 0) {
        idx = *(s8 *)p3;
        *(u32 *)(p2 + (u32)(s32)idx * 4u) = v;
        *(u8 *)p3 = (u8)(*(u8 *)p3 + 1u);
    }
    x = *(u32 *)(p1 + 0x65);
    v = *(u32 *)(x + 0x30);
    if (v != 0) {
        idx = *(s8 *)p3;
        *(u32 *)(p2 + (u32)(s32)idx * 4u) = v;
        *(u8 *)p3 = (u8)(*(u8 *)p3 + 1u);
    }
}
