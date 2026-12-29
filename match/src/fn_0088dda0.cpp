#include "game.h"
struct T {
    void build_swe_cup_group(s32);  // fn_0088dda0
};
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void T::build_swe_cup_group(s32 group)
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 group_index = (s8)group;
    s16 team_count = group_index % 2 != 0 ? 30 : 31;
    s32 teams = allocate(team_count * 4);
    if (teams == 0) {
        REPORT_ERROR(swe_cup_source, 811);
    } else {
    s16 source = 0;
        s16 taken = 0;
        if (team_count > 0) {
            while (1) {
                if (source < ((SweCup *)this)->entrant_count) {
                    s32 value_3 = source * 4;
                    s32 club = *(s32 *)(((SweCup *)this)->entrant_clubs + value_3);
                    if (club != 0) {
                        ((s32 *)teams)[taken++] = club;
                        *(s32 *)(((SweCup *)this)->entrant_clubs + value_3) = 0;
                    }
                    source++;
                    if (taken >= team_count) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        s32 fixtures = ((V3c_0 *)this)->call(group, (u32)&value, (u32)&value_2, 0);
        ((s32 *)((SweCup *)this)->stages)[group_index] = (s32)new fn_00522e00((s32)this, team_count, teams, value, (s32)((SweCup *)this)->competition, fixtures, ((SweCup *)this)->year, group, 1, value_2, ((SweCup *)this)->field_51, 0, 0, 0, 0);
        free_memory(teams);
        free_memory(fixtures);
        if (((s32 *)((SweCup *)this)->stages)[group_index] == 0) {
            REPORT_ERROR(swe_cup_source, 839);
        } else {
            ((SweCup *)this)->current_stage = group_index;
        }
    }
}
