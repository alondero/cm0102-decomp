#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_finals_group_world_cup(s32 group_index, s32 entries)
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    s32 clubs_list = allocate(this->team_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(world_cup_source, 870);
        result = 0;
        return result;
    }
    s16 count = 0;
    s16 count_2 = 0;
    while (count < 32) {
        if (count_2 >= 4) {
            break;
        }
        if (*(s8 *)(count * 5 + entries + 4) == group_index + 2) {
            ((s32 *)clubs_list)[count_2++] = (s32)&clubs[*(s32 *)(count * 5 + entries)];
        }
        count++;
    }
    s32 value_3 = ((V3c_0 *)(s32)this)->call(group_index, (u32)&value_2, (u32)&value, 0);
    ((s32 *)this->child_stages)[group_index] = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, clubs_list, 1, (s32)this->competition, value_3, value_2, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, group_index, value, this->field_51, 4, 0, this->field_d9, -1, 0, 2));
    free_memory(clubs_list);
    free_memory(value_3);
    if (((s32 *)this->child_stages)[group_index] == 0) {
        REPORT_ERROR(world_cup_source, 896);
        result = 0;
        return result;
    }
    this->current_stage = (Club *)group_index;
    ((League *)((s32 *)this->child_stages)[group_index])->send_group_draw_news();
    result = 1;
    return result;
    return result;
}
