#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, s32, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 League::create_qualifying_group_hol_cup(s32 group)
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    League *child_stage;
    s32 *count;
    s32 count_2 = 0;
    s32 team_count = 4;
    *(s8 *)&value = 2;
    *(s8 *)((u8 *)&value + 1) = 0;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    s32 value_4 = ((V3c_0 *)(s32)this)->call(group, (u32)&value_2, (u32)&value_3, 0);
    if (group == 18) {
        team_count = 3;
        *(s8 *)&value = 1;
    }
    s32 teams = allocate((s16)team_count * 4);
    if (teams == 0) {
        REPORT_ERROR(hol_cup_source, 640);
        return 0;
    }
    if (count_2 < (s16)team_count) {
        s32 value_5 = 0;
        count = (s32 *)teams;
        do {
            s32 value_6 = *(s32 *)((s32)this->entry_list + value_5);
            if (value_6 != 0) {
                *count = value_6;
                count_2++;
                count++;
                *(s32 *)((s32)this->entry_list + value_5) = 0;
            }
            value_5 += 4;
        } while (count_2 < (s16)team_count);
    }
    ((s32 *)this->child_stages)[group] = (s32)(u32)(new fn_0068b100((s32)this, team_count, teams, 1, (s32)this->competition, value_4, value_2, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&value, this->year, group, value_3, this->field_51, 1, 0, this->field_d9, -1, 0, 2));
    free_memory(teams);
    free_memory(value_4);
    child_stage = (League *)((s32 *)this->child_stages)[group];
    if (child_stage == 0) {
        REPORT_ERROR(hol_cup_source, 665);
        return 0;
    }
    child_stage->send_group_draw_news();
    this->current_stage = (Club *)group;
    return 1;
}
