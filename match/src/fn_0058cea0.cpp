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
    FifaRankings *self = (FifaRankings *)this;
    u32 result = ((DbFiles *)&g_00dd6ec8)->month_index();
    self->update_month = (u8)result;
    ((ClubRecords2 *)((u32)self + 5u))->copy_date(&g_00dd6ec8);
    if (!argument || !self->load_fifa_rankings((char *)argument)) {
        self->init_fifa_rankings();
    }
}
