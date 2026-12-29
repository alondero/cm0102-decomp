#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_ita_c_cup(s32 group)
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 result;
    League *group_league;
    s32 *count;
    s32 taken = 0;
    s32 round_dates = ((V3c_0 *)(s32)this)->call(group, (u32)(u8 *)&frame__4, (u32)(u8 *)&frame__0, 0);
    s32 group_clubs = allocate(this->team_count * 4);
    if (group_clubs == 0) {
        REPORT_ERROR(ita_c_cup_source, 613);
        result = 0;
    } else {
        if (this->team_count > 0) {
            s32 value = 0;
            count = (s32 *)group_clubs;
            do {
                if (*(s32 *)(value + (s32)this->entry_list) != 0) {
                    *count = *(s32 *)(value + (s32)this->entry_list);
                    taken++;
                    count++;
                    *(s32 *)(value + (s32)this->entry_list) = 0;
                }
                value += 4;
            } while (taken < this->team_count);
        }
        ((s32 *)this->child_stages)[group] = (s32)(u32)(new fn_0068b100((s32)this, this->team_count, group_clubs, 1, (s32)this->competition, round_dates, *(s32 *)&frame__4, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, group, *(s32 *)&frame__0, this->field_51, 1, 0, this->field_d9, -1, 0, 2));
        free_memory(group_clubs);
        free_memory(round_dates);
        group_league = (League *)((s32 *)this->child_stages)[group];
        if (group_league == 0) {
            REPORT_ERROR(ita_c_cup_source, 638);
            result = 0;
        } else {
            group_league->send_group_draw_news();
            this->current_stage = (Club *)group;
            result = 1;
        }
    }
    return result;
}
