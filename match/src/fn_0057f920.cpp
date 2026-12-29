#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, s16, s32, u8); };

void League::create_runners_up_table()
{
    u8 frame[4];
    s32 value;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 2;
    *(s8 *)((u8 *)&value + 2) = 5;
    *(s8 *)((u8 *)&value + 3) = 0;
    this->field_be = 0;
    ((s32 *)this->child_stages)[this->runners_up_stage] = (s32)(u32)(new fn_0068b100((s32)this, 9, 0, 0, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->field_c4, (u32)&value, (s32)&this->field_be, this->year, this->runners_up_stage, 1020, 0, 1, 0, 2, -1, 0, 2));
    this->field_be = 1;
    this->current_stage = (Club *)this->runners_up_stage;
    rank_runners_up();
}
