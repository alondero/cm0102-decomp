#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::build_second_regional_group(s32 group)
{
    s32 whole_frame[266];
    u8 frame[4];
    Club *club;
    Competition *division;
    Competition *reserve_division;
    s16 team_count = 0;
    *(s8 *)whole_frame = 2;
    *(s8 *)((u8 *)whole_frame + 1) = 0;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 4;
    s32 value = ((V3c_0 *)this)->call(group, (u32)&whole_frame[4], (u32)&whole_frame[5], 0);
    s32 value_2 = GERMAN_REGIONAL_DIVISION_SOUTH;
    s32 teams = allocate(72);
    if (teams == 0) {
        REPORT_ERROR(ger_regional_source, 498);
    } else {
        club = clubs;
        s32 index = 0;
        if (club_count - nation_count * 2 > 0) {
            do {
                division = club->division;
                if (division != 0) {
                    reserve_division = club->reserve_division;
                    if (reserve_division != 0 && reserve_division->id == value_2 && division == this->competition) {
                        if (team_count >= 18) {
                            REPORT_ERROR(ger_regional_source, 515);
                            club->division = 0;
                        } else {
                            ((s32 *)teams)[team_count++] = (s32)club;
                        }
                    }
                }
                index++;
                club++;
            } while (index < club_count - nation_count * 2);
            if (team_count >= 18) {
                s32 value_3 = 0;
                League *child_stage = (League *)new fn_0068b100((s32)this, 18, teams, 2, (s32)this->competition, value, whole_frame[4], this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (u32)whole_frame, this->year, group, whole_frame[5], this->field_51, 1, 0, this->field_d9, -1, 0, 2);
                s32 current_stage = (s8)group;
                ((s32 *)this->child_stages)[current_stage] = (s32)child_stage;
                if (((s32 *)this->child_stages)[current_stage] == 0) {
                    REPORT_ERROR(ger_regional_source, 539);
                    return;
                }
                free_memory(teams);
                free_memory(value);
                do {
                    if (get_linked_club((Club *)*(s32 *)((s32)((League *)((s32 *)this->child_stages)[current_stage])->table_entries + value_3), (Person *)&whole_frame[6], 1) != 0 && whole_frame[6] == 0) {
                        *(s8 *)((s32)((League *)((s32 *)this->child_stages)[current_stage])->table_entries + value_3 + 55) = -4;
                    }
                    value_3 += 59;
                } while (value_3 < 1062);
                this->current_stage = (Club *)current_stage;
                return;
            }
        }
        REPORT_ERROR(ger_regional_source, 528);
    }
}
