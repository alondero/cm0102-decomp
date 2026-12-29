#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_stage_con_merc_cup(s32 group_index)
{
    s32 value;
    s32 value_2;
    s32 result;
    League *child_stage;
    s32 clubs_2 = allocate(16);
    if (clubs_2 == 0) {
        REPORT_ERROR(con_merc_cup_source, 489);
        return 0;
    } else {
        s32 count = 0;
        for (s32 i = group_index * 4 + 4; i < group_index * 4 + 8; i++) {
            ((s32 *)clubs_2)[count++] = ((s32 *)this->entry_list)[i];
        }
        s32 rounds = ((V3c_0 *)(s32)this)->call(group_index, (u32)&value, (u32)&value_2, 0);
        ((s32 *)this->child_stages)[group_index] = (s32)(u32)(new fn_0068b100((s32)this, 4, clubs_2, this->times_played, (s32)this->competition, rounds, value, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, group_index, value_2, this->field_51, 2, 0, this->field_d9, -1, 0, 2));
        free_memory(clubs_2);
        free_memory(rounds);
        child_stage = (League *)((s32 *)this->child_stages)[group_index];
        if (child_stage == 0) {
            REPORT_ERROR(con_merc_cup_source, 511);
            return 0;
        } else {
            child_stage->send_group_draw_news();
            this->current_stage = (Club *)group_index;
            return 1;
        }
    }
    return result;
}
