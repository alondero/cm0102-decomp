#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

s32 WcAsiaLeague::build_second_round()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    u8 taken[10];
    s32 *other_slot;
    League *league;
    s32 *slot;
    *(s8 *)&value = 1;
    s8 host_count = this->host_count;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    if (host_count == 0) {
        *(s8 *)&value = 2;
    }
    *(s32 *)taken = 0;
    *(s32 *)&taken[4] = 0;
    *(s16 *)&taken[8] = 0;
    s32 teams = allocate(20);
    s32 picked = 0;
    if (teams == 0) {
        REPORT_ERROR(wc_asia_league_source, 1241);
    } else {
        slot = (s32 *)teams;
        do {
            s32 group = random_below(10);
            s32 flag = (u32)taken + group;
            s32 stage_index = group - 1;
            if (*(s8 *)flag == 0) {
                if (stage_index > -1) {
                    *slot = *(s32 *)((WcAsiaLeague *)((s32 *)this->stages)[stage_index])->get_team_entry(0);
                } else {
                    *slot = *(s32 *)get_team_entry(0);
                }
                picked++;
                slot++;
                *(s8 *)flag = 1;
            }
        } while (picked < 5);
        s32 fixtures = ((V3c_0 *)this)->call(9, (u32)&value_3, (u32)&value_2, 0);
        League *stage = (League *)new fn_0068b100((s32)this, 5, teams, 2, (s32)this->competition, fixtures, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)this + 197, (u32)&value, this->year, 9, value_2, 15, 4, 0, 4, -1, 0, 2);
        *(s32 *)(this->stages + 36) = (s32)stage;
        free_memory(teams);
        free_memory(fixtures);
        league = (League *)*(s32 *)(this->stages + 36);
        if (league == 0) {
            REPORT_ERROR(wc_asia_league_source, 1282);
        } else {
            league->send_group_draw_news();
            this->current_stage = 9;
            s32 other_teams = allocate(20);
            if (other_teams == 0) {
                REPORT_ERROR(wc_asia_league_source, 1296);
                return 0;
            }
            s32 entry_index = -1;
            other_slot = (s32 *)other_teams;
            do {
                if ((s8)taken[entry_index + 1] == 0) {
                    if (entry_index > -1) {
                        *other_slot = *(s32 *)((WcAsiaLeague *)((s32 *)this->stages)[entry_index])->get_team_entry(0);
                    } else {
                        *other_slot = *(s32 *)get_team_entry(0);
                    }
                    other_slot++;
                }
                entry_index++;
            } while (entry_index * 4 < 36);
            s32 other_fixtures = ((V3c_0 *)this)->call(10, (u32)&value_3, (u32)&value_2, 0);
            s32 other_stage = (u32)new fn_0068b100((s32)this, 5, other_teams, 2, (s32)this->competition, other_fixtures, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)this + 197, (u32)&value, this->year, 10, value_2, 15, 4, 0, 4, -1, 0, 2);
            *(s32 *)(this->stages + 40) = other_stage;
            free_memory(other_teams);
            free_memory(other_fixtures);
            s32 stages = this->stages;
            if (*(s32 *)(stages + 40) == 0) {
                REPORT_ERROR(wc_asia_league_source, 1332);
                return 0;
            }
            this->current_stage = 10;
            ((League *)*(s32 *)(stages + 40))->send_group_draw_news();
            return 1;
        }
    }
    return 0;
}
