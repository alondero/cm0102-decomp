#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2d0c[];

void fn_00549cf0(u32 p1, u32 p2, u32 val)
{
    u32 idx1;
    u32 idx2;
    u32 count;
    u32 row;
    u32 base;
    if (p1 == 0u) {
        return;
    }
    idx1 = *(u32 *)p1;
    count = *(u32 *)g_00ae2364;
    if ((s32)idx1 >= (s32)count) {
        return;
    }
    if (p2 == 0u) {
        return;
    }
    idx2 = *(u32 *)p2;
    if ((s32)idx2 >= (s32)count) {
        return;
    }
    if (*(u32 *)(*(u32 *)g_00ae2d0c + idx1 * 79u + 0x27u) == 0xffffffffu) {
        *(u32 *)(*(u32 *)g_00ae2d0c + idx1 * 79u + 0x27u) = idx2;
        idx1 = *(u32 *)p1;
        base = *(u32 *)g_00ae2d0c;
        *(u32 *)(base + idx1 * 79u + 0x37u) = val;
        return;
    }
    *(u32 *)(*(u32 *)g_00ae2d0c + idx1 * 79u + 0x3bu) = idx2;
    idx1 = *(u32 *)p1;
    base = *(u32 *)g_00ae2d0c;
    *(u32 *)(base + idx1 * 79u + 0x4bu) = val;
}
