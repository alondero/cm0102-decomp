#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct fn_0058cea0 { u8 gap_0[0x5]; Date m_5; fn_0058cea0(u32); };
#pragma pack(pop)

fn_0058cea0::fn_0058cea0(u32 argument)
{
    u32 self = (u32)this;
    u32 result = ((DbFiles *)&g_00dd6ec8)->month_index();
    *(u8 *)(self + 4u) = (u8)result;
    ((ClubRecords2 *)(self + 5u))->copy_date(&g_00dd6ec8);
    if (!argument || !((FifaRankings *)self)->load_fifa_rankings((char *)argument)) {
        ((FifaRankings *)self)->init_fifa_rankings();
    }
}
