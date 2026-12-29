#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_nir_lge_cup(s32 group)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    League *group_league;
    s32 *out_entry;
    s32 team_count = 0;
    *(s8 *)&value = 2;
    *(s8 *)((u8 *)&value + 1) = 0;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    s32 rounds = ((V3c_0 *)this)->call(group, (u32)&value_3, (u32)&value_2, 0);
    s32 group_teams = allocate(20);
    if (group_teams == 0) {
        REPORT_ERROR(nir_lge_cup_source, 577);
        return 0;
    } else {
        s32 slot = 0;
        out_entry = (s32 *)group_teams;
        while (1) {
            if (slot < (s32)this->entrant_count) {
                Club *club = (Club *)((s32 *)this->entry_list)[slot];
                if (club != 0) {
                    *out_entry = (s32)club;
                    team_count++;
                    out_entry++;
                    ((s32 *)this->entry_list)[slot] = 0;
                }
                slot++;
                if (team_count >= 5) {
                    break;
                }
            } else {
                break;
            }
        }
        ((s32 *)this->child_stages)[group] = (s32)new fn_0068b100((s32)this, 5, group_teams, 1, (s32)this->competition, rounds, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)&value, this->year, group, value_2, this->field_51, 1, 0, this->field_d9, -1, 0, 2);
        free_memory(group_teams);
        free_memory(rounds);
        group_league = (League *)((s32 *)this->child_stages)[group];
        if (group_league == 0) {
            REPORT_ERROR(nir_lge_cup_source, 602);
            return 0;
        } else {
            group_league->send_group_draw_news();
            this->current_stage = (Club *)group;
            return 1;
        }
    }
}
