#include "game.h"
extern "C" u8 g_00ae23a8[];

s8 find_nation_slot(Club *club)
{
    Nation *p;
    u32 sel;
    Nation *base;
    p = club->nation;
    if (p == 0u) {
        return 0xffu;
    }
    u32 q = p->id;
    u32 g1 = ENGLAND;
    if (q == g1) {
        sel = WALES;
    } else {
        if (q != (u32)WALES) {
            return g1 | 0xffu;
        }
        sel = g1;
    }
    base = (Nation *)(*(u32 *)g_00ae23a8 + sel * 290u);
    u32 item = 0u;
    for (s8 k = 0u; (s32)k < 0x23; k = (u8)(k + 1u)) {
        item = *(u32 *)((u32)nation_season_table + 72u * (u32)k);
        if (item != 0u) {
            if (*(u8 *)(item + 0x11cu) != 0u) {
                if (item == (u32)base) {
                    return *(u8 *)((u32)nation_slot_details + 72u * (u32)k);
                }
            }
        }
    }
    return item | 0xffu;
}
