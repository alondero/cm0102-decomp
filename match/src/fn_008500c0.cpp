#include "game.h"
extern "C" u8 g_00adadfc[];

void League::apply_lower_promotions()
{
    s32 out_info;
    s32 club_count_2;
    s32 value;
    Club *clubs_2;
    Competition *division;
    Club *linked_club;
    s32 value_2;
    Competition *division_2;
    s16 unused;
    s16 unused_2;
    s8 reserve_count;
    s16 moved;
    s32 sub_league;
    s32 j;
    s32 value_3;
    Club *team_entry;
    Competition *division_3;
    Club *linked_club_2;
    s32 lower_league;
    s32 i;
    s32 unused_3;
    s32 value_4;
    Club *linked_club_3;
    Club *club;
    Competition *division_4;
    lower_league = ((s32 *)*(s32 *)g_00adadfc)[SPANISH_SECOND_DIVISION];
    reserve_count = 0;
    reserve_count = 0;
    for (i = 0; i < *(s16 *)(lower_league + 62); i++) {
        club = (Club *)*(s32 *)((WcAsiaLeague *)lower_league)->get_team_entry(i);
        linked_club_3 = get_linked_club(club, (Person *)&out_info, 1);
        if (linked_club_3 != 0 && out_info == 0) {
            division_4 = linked_club_3->division;
            if (division_4 != 0 && *(s32 *)division_4 == SPANISH_SECOND_DIVISION && *(s32 *)club->division != SPANISH_FIRST_DIVISION) {
                *(s8 *)(((WcAsiaLeague *)lower_league)->get_team_entry(i) + 55) = 3;
                ((Comp *)lower_league)->send_promotion_news(this->competition, club, (u32)linked_club_3, 1);
            }
        }
        if (*(s8 *)(((WcAsiaLeague *)lower_league)->get_team_entry(i) + 55) == 3) {
            reserve_count++;
            value_4 = SPANISH_SECOND_DIVISION_B1;
            relegate_club((Club *)*(s32 *)((WcAsiaLeague *)lower_league)->get_team_entry(i), &competitions[value_4], 1);
        }
    }
    sub_league = (s32)this->entry_list;
    moved = 0;
    j = 0;
    moved = 0;
    if (*(s16 *)(sub_league + 62) > 0) {
        while (1) {
            if (moved < reserve_count) {
                team_entry = (Club *)*(s32 *)((WcAsiaLeague *)sub_league)->get_team_entry(j);
                linked_club_2 = get_linked_club(team_entry, (Person *)&out_info, 1);
                value_3 = SPANISH_SECOND_DIVISION;
                if (linked_club_2 != 0 && out_info == 0) {
                    division_3 = linked_club_2->division;
                    if (division_3 != 0 && *(s32 *)division_3 == value_3) {
                        goto L19_l;
                    }
                }
                move_club_to_division(team_entry, &competitions[value_3], 1);
                moved++;
            L19_l:;
                ;
                sub_league = (s32)this->entry_list;
                j++;
                if (j >= *(s16 *)(sub_league + 62)) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    if (moved < reserve_count) {
        clubs_2 = clubs;
        club_count_2 = 0;
        if (club_count > 0) {
            while (1) {
                if (moved < reserve_count) {
                    division_2 = clubs_2->division;
                    if (division_2 != 0) {
                        value_2 = *(s32 *)division_2;
                        if (value_2 == SPANISH_SECOND_DIVISION_B1 || value_2 == SPANISH_SECOND_DIVISION_B2 || value_2 == SPANISH_SECOND_DIVISION_B3 || value_2 == SPANISH_SECOND_DIVISION_B4) {
                            linked_club = get_linked_club(clubs_2, (Person *)&out_info, 1);
                            value = SPANISH_SECOND_DIVISION;
                            if (linked_club != 0 && out_info == 0) {
                                division = linked_club->division;
                                if (division != 0 && *(s32 *)division == value) {
                                    goto L35_l;
                                }
                            }
                            move_club_to_division(clubs_2, &competitions[value], 1);
                            moved++;
                        }
                    }
                L35_l:;
                    ;
                    club_count_2++;
                    clubs_2++;
                    if (club_count_2 >= club_count) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
}
