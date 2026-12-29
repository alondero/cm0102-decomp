#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, s32, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 League::create_group(s32 group)
{
    s32 whole_frame[266];
    u8 frame[4];
    s32 result;
    League *child_stage;
    s32 *count;
    s32 taken = 0;
    s32 group_size = 3;
    *(s8 *)&whole_frame[1] = 1;
    *(s8 *)((u8 *)&whole_frame[1] + 1) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 2) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 3) = 0;
    s32 round_dates = ((V3c_0 *)this)->call(group, (u32)&whole_frame[4], (u32)&whole_frame[5], 0);
    if (group >= 5) {
        group_size = 4;
    }
    s32 group_clubs = allocate((s16)group_size * 4);
    if (group_clubs == 0) {
        REPORT_ERROR(ire_lge_cup_source, 576);
        result = 0;
        return result;
    }
    s32 index = 0;
    count = (s32 *)group_clubs;
    if ((s16)group_size > 0) {
        do {
            if (index >= (s32)this->entrant_count) {
                break;
            }
            Club *entry_list = (Club *)((s32 *)this->entry_list)[index];
            if (entry_list != 0) {
                *count = (s32)entry_list;
                taken++;
                count++;
                ((s32 *)this->entry_list)[index] = 0;
            }
            index++;
        } while (taken < (s16)group_size);
    }
    League *group_league = (League *)new fn_0068b100((s32)this, group_size, group_clubs, 1, (s32)this->competition, round_dates, whole_frame[4], this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&whole_frame[1], this->year, group, whole_frame[5], this->field_51, 1, 0, this->field_d9, -1, 0, 2);
    ((s32 *)this->child_stages)[group] = (s32)group_league;
    free_memory(group_clubs);
    free_memory(round_dates);
    child_stage = (League *)((s32 *)this->child_stages)[group];
    if (child_stage == 0) {
        REPORT_ERROR(ire_lge_cup_source, 601);
        result = 0;
        return result;
    }
    child_stage->send_group_draw_news();
    this->current_stage = (Club *)group;
    result = 1;
    return result;
    return result;
}
