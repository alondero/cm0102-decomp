#include "match.h"

#pragma pack(push, 1)
struct Item { u8 p[0x19]; s8 f; u8 q[446 - 0x1a]; };
#pragma pack(pop)
struct T {
    u8 count_active_players(s8);  // fn_006cbbb0
};

u8 T::count_active_players(s8 team)
{
    s32 self = (s32)this;
    s8 count = 0;
    Item *it = (Item *)(self + team * 0x22d8 + 0x4796); for (s32 i = 0; i < 20; i++, it++) { if (it->f >= 0) count++; }
    *(s8 *)(team + self + 4) = count;
    return count;
}
