#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct fn_0077bbe0 { u8 gap_0[0xcd]; Date m_cd; fn_0077bbe0(s32, s8); };
#pragma pack(pop)

fn_0077bbe0::fn_0077bbe0(s32 news_type, s8 is_urgent)
{
    NewsObject2 *self = (NewsObject2 *)this;
    ClubRecords2 *date_slot;
    date_slot = (ClubRecords2 *)&self->field_cd;
    self->field_0 = news_type;
    self->field_4 = is_urgent;
    memset((s32 *)&self->field_5, 0, 200);
    date_slot->copy_date(&game_date);
    self->field_d5 = time_of_day;
    self->news_id = 0;
    self->is_read = 0;
}
