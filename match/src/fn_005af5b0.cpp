#include "match.h"

extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf510[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d74[];

s8 fn_005af5b0(u32 arg_1)
{
    u32 p;
    u32 q;
    u32 g1;
    u32 sel;
    u32 base;
    u32 item;
    s8 k;
    p = *(u32 *)(arg_1 + 0x53u);
    if (p == 0u) {
        return 0xffu;
    }
    q = *(u32 *)p;
    g1 = *(u32 *)g_009cf2e4;
    if (q == g1) {
        sel = *(u32 *)g_009cf510;
    } else {
        if (q != *(u32 *)g_009cf510) {
            return g1 | 0xffu;
        }
        sel = g1;
    }
    base = *(u32 *)g_00ae23a8 + sel * 290u;
    item = 0u;
    for (k = 0u; (s32)k < 0x23; k = (u8)(k + 1u)) {
        item = *(u32 *)((u32)g_00b63d60 + 72u * (u32)k);
        if (item != 0u) {
            if (*(u8 *)(item + 0x11cu) != 0u) {
                if (item == base) {
                    return *(u8 *)((u32)g_00b63d74 + 72u * (u32)k);
                }
            }
        }
    }
    return item | 0xffu;
}
