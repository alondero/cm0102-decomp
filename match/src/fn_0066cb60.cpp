#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_groups(u32 value)
{
    League *self = this;
    u8 frame[4];
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 result;
    s32 *count;
    *(s8 *)&value_2 = 2;
    *(s8 *)((u8 *)&value_2 + 1) = 0;
    *(s8 *)((u8 *)&value_2 + 2) = 0;
    *(s8 *)((u8 *)&value_2 + 3) = 0;
    s32 round_dates = ((V3c_0 *)self)->call(0, (u32)&value_4, (u32)&value_3, 0);
    s32 group_clubs = allocate(20);
    if (group_clubs == 0) {
        REPORT_ERROR(kor_league_cup_source, 581);
        result = 0;
        return result;
    }
    s32 value_5 = 0;
    count = (s32 *)group_clubs;
    do {
        value_5 += 8;
        *count = *(s32 *)((s32)self->entry_list + value_5 - 4);
        *(s32 *)((s32)self->entry_list + value_5 - 4) = 0;
        count++;
    } while (value_5 < 40);
    *(s32 *)self->child_stages = (s32)new fn_0068b100((s32)self, 5, group_clubs, 2, (s32)self->competition, round_dates, value_4, self->points_for_win, self->points_for_draw, self->field_c4, (s32)&self->sort_rules, (u32)&value_2, self->year, 0, value_3, self->field_51, 1, 130, self->field_d9, -1, 0, 2);
    free_memory(group_clubs);
    free_memory(round_dates);
    League *value_6 = (League *)*(s32 *)self->child_stages;
    if (value_6 == 0) {
        REPORT_ERROR(kor_league_cup_source, 603);
        result = 0;
        return result;
    }
    value_6->send_group_draw_news();
    self->current_stage = 0;
    result = 1;
    return result;
    return result;
}
