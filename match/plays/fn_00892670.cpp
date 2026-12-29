#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::build_swe_second_group(s32 group)
{
    s32 whole_frame[264];
    u8 frame[4];
    Club *club;
    Competition *division;
    s32 region_id;
    Competition *reserve_division;
    s16 count = 0;
    s16 total = 0;
    s16 team_count = this->team_count;
    s32 fixtures = ((V3c_0 *)this)->call(group, (u32)&whole_frame[1], (u32)&whole_frame[3], 0);
    if ((s8)group == 0) {
        region_id = SWEDISH_SECOND_DIVISION_EAST_SVEALAND;
    } else if ((s8)group == 1) {
        region_id = SWEDISH_SECOND_DIVISION_WEST_SVEALAND;
    } else {
        if ((s8)group == 2) {
            region_id = SWEDISH_SECOND_DIVISION_EAST_GOTALAND;
        } else {
            if ((s8)group == 3) {
                region_id = SWEDISH_SECOND_DIVISION_WEST_GOTALAND;
            } else {
                region_id = SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND;
            }
        }
    }
    s32 left = team_count;
    s32 teams = allocate(left * 4);
    if (teams == 0) {
        REPORT_ERROR(swe_second_source, 626);
        return;
    }
    club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i++) {
        division = club->division;
        if (division != 0) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0 && reserve_division->id == region_id && division == this->competition) {
                if (count >= team_count) {
                    REPORT_ERROR(swe_second_source, 643);
                    club->division = 0;
                } else {
                    ((s32 *)teams)[count++] = (s32)club;
                }
            }
        }
        club++;
        total = count;
    }
    if (total < team_count) {
        REPORT_ERROR(swe_second_source, 656);
        return;
    }
    League *league = (League *)new fn_0068b100((s32)this, team_count, teams, 2, (s32)this->competition, fixtures, whole_frame[1], this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, group, whole_frame[3], this->field_51, 1, 0, this->field_d9, -1, 0, 2);
    s32 group_index = (s8)group;
    ((s32 *)this->child_stages)[group_index] = (s32)league;
    if (((s32 *)this->child_stages)[group_index] == 0) {
        REPORT_ERROR(swe_second_source, 667);
        return;
    }
    free_memory(teams);
    free_memory(fixtures);
    if (left > 0) {
        s32 offset = 0;
        do {
            if (get_linked_club((Club *)*(s32 *)((s32)((League *)((s32 *)this->child_stages)[group_index])->table_entries + offset), (Person *)&whole_frame[4], 1) != 0 && whole_frame[4] == 0) {
                *(s8 *)((s32)((League *)((s32 *)this->child_stages)[group_index])->table_entries + offset + 55) = -4;
            }
            offset += 59;
            left--;
        } while (left != 0);
    }
    this->current_stage = (Club *)group_index;
}
