#include "match.h"

#pragma pack(push, 1)
struct E { u8 pad[25]; s8 b; u8 pad2[27]; s16 w; u8 pad3[391]; };
#pragma pack(pop)
struct T {
    void add_stat_to_team(s8, s16);  // fn_006cf710
};

void T::add_stat_to_team(s8 team, s16 amount)
{
    s32 self = (s32)this;
    E *p = (E *)(self + team * 0x22d8 + 0x4796);
    for (s32 i = 0; i < 20; i++, p++) {
        if (p->b >= 0) {
            p->w += amount;
        }
    }
}
