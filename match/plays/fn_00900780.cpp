#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_group_league_tur_second_b(s32 group)
{
    s32 whole_frame[264];
    u8 frame[4];
    Club *club;
    Competition *division;
    s32 group_id;
    Competition *reserve_division;
    s16 team_count = 0;
    *(s8 *)whole_frame = 0;
    *(s8 *)((u8 *)whole_frame + 1) = 2;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    s32 rounds = ((V3c_0 *)this)->call(group, (u32)&whole_frame[4], (u32)&whole_frame[3], 0);
    if ((s8)group == 0) {
        group_id = TURKISH_2_DIVISION_CATEGORY_B_G2;
    } else {
        if ((s8)group == 1) {
            group_id = TURKISH_2_DIVISION_CATEGORY_B_G3;
        } else {
            if ((s8)group == 2) {
                group_id = TURKISH_2_DIVISION_CATEGORY_B_G4;
            } else {
                group_id = TURKISH_2_DIVISION_CATEGORY_B_G5;
            }
        }
    }
    s32 teams = allocate(40);
    if (teams == 0) {
        REPORT_ERROR(tur_second_b_source, 665);
        return;
    }
    club = clubs;
    s32 i = 0;
    if (club_count - nation_count * 2 > 0) {
        do {
            division = club->division;
            if (division != 0) {
                reserve_division = club->reserve_division;
                if (reserve_division != 0 && reserve_division->id == group_id && division == this->competition) {
                    if (team_count >= 10) {
                        REPORT_ERROR(tur_second_b_source, 682);
                        club->division = 0;
                    } else {
                        ((s32 *)teams)[team_count++] = (s32)club;
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count - nation_count * 2);
        if (team_count >= 10) {
            League *league = (League *)new fn_0068b100((s32)this, 10, teams, 2, (s32)this->competition, rounds, whole_frame[4], this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)whole_frame, this->year, group, whole_frame[3], this->field_51, 1, 0, this->field_d9, -1, 0, 2);
            s32 index = (s8)group;
            ((s32 *)this->child_stages)[index] = (s32)league;
            if (((s32 *)this->child_stages)[index] == 0) {
                REPORT_ERROR(tur_second_b_source, 706);
                return;
            }
            free_memory(teams);
            free_memory(rounds);
            this->current_stage = (Club *)index;
            return;
        }
    }
    REPORT_ERROR(tur_second_b_source, 695);
}
