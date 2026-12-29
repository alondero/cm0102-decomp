#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, u16, s32, u8); };
void before() {}

void League::create_period_group(s8 period)
{
    u8 frame[4];
    u8 text[8];
    s32 teams;
    s16 team_count;
    s32 value;
    s16 count;
    s32 value_2;
    League *child_stage;
    s32 unused;
    s32 value_3;
    s32 value_4;
    s16 value_5;
    s16 value_6;
    s32 value_7;
    *(s8 *)text = 0;
    *(s8 *)&text[1] = 1;
    *(s8 *)&text[2] = 0;
    value_7 = this->team_count * 4;
    *(s8 *)&text[3] = 0;
    teams = allocate(value_7);
    if (teams == 0) {
        REPORT_ERROR(hol_first_source, 768);
    } else {
        value_6 = 0;
        if (this->team_count > 0) {
            do {
                value_5 = value_6 + 1;
                ((s32 *)teams)[value_6] = *(s32 *)(value_6 * 59 + (s32)this->table_entries);
                value_6 = value_5;
            } while (value_5 < this->team_count);
        }
        if (period == 0) {
            value_4 = 1081;
        } else if (period == 1) {
            value_4 = 1082;
        } else {
            if (period == 2) {
                value_4 = 1083;
                value_3 = 10;
                goto L12_l;
            }
            value_4 = 1084;
        }
        value_3 = 8;
    L12_l:;
        ;
        child_stage = (League *)new fn_0068b100((s32)this, this->team_count, teams, 1, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)text, this->year, period, value_4, 0, 1, 0, 34, (s8)value_3, 0, 2);
        ((s32 *)this->child_stages)[period] = (s32)child_stage;
        team_count = this->team_count;
        value = 0;
        *(s32 *)&text[4] = 0;
        if (team_count > 0) {
            do {
                value_2 = (s16)value * 59;
                if (*(s8 *)((s32)this->table_entries + value_2 + 55) == 1) {
                    count = 0;
                    if (team_count > 0) {
                        do {
                            if (*(s32 *)((WcAsiaLeague *)((s32 *)this->child_stages)[period])->get_team_entry(count) == *(s32 *)((s32)this->table_entries + value_2)) {
                                *(s8 *)(((WcAsiaLeague *)((s32 *)this->child_stages)[period])->get_team_entry(count) + 55) = -2;
                                break;
                            }
                            count++;
                        } while (count < this->team_count);
                    }
                }
                team_count = this->team_count;
                value = *(s32 *)&text[4] += 1;
            } while ((s16)value < team_count);
        }
        this->current_stage = (Club *)period;
        free_memory(teams);
    }
}
