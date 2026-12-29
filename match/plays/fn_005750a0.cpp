#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::replace_relegated_with_non_league()
{
    struct Frame {
        s32 values[3];
        u8 unused[516];
    } frame;
    Competition *competition;
    Club *club;
    Club **club_2;
    Competition *division;
    Competition *division_2;
    Club *clubs_2;
    Nation *nation;
    Competition *division_3;
    s32 conference = *(s32 *)(g_00adadfc + ENGLISH_CONFERENCE * 4);
    s32 count = 0;
    s32 value = club_count * 4;
    s32 count_2 = 0;
    division_2 = 0;
    frame.values[0] = 0;
    frame.values[1] = 0;
    frame.values[2] = 0;
    s32 candidates = allocate(value);
    if (candidates == 0) {
        REPORT_ERROR(eng_prm_source, 761);
        return;
    }
    clubs_2 = clubs;
    s32 count_3 = 0;
    if (club_count > 0) {
        do {
            division_3 = clubs_2->division;
            if (division_3 != 0) {
                nation = clubs_2->nation;
                if (nation != 0) {
                    s32 value_2 = *(s32 *)division_3;
                    if (value_2 != A_LOWER_DIVISION && value_2 != ENGLISH_PREMIER_DIVISION && value_2 != ENGLISH_FIRST_DIVISION && value_2 != ENGLISH_SECOND_DIVISION && value_2 != ENGLISH_THIRD_DIVISION && value_2 != ENGLISH_CONFERENCE && *(s32 *)nation == ENGLAND) {
                        ((s32 *)candidates)[(s16)count_2++] = (s32)clubs_2;
                        if (division_2 == 0) {
                            division_2 = clubs_2->division;
                        }
                    }
                }
            }
            count_3++;
            clubs_2++;
        } while (count_3 < club_count);
        if ((s16)count_2 != 0) {
            here::fn_004afbd0(candidates, count_2, 3);
            s32 value_3 = (s16)count_2;
            if (value_3 > 0) {
                club_2 = (Club **)candidates;
                do {
                    club = *club_2;
                    s8 count_4 = 0;
                    division = club->division;
                    while (count_4 < 3) {
                        if (division != 0 && (s32)division == frame.values[count_4]) {
                            break;
                        }
                        count_4++;
                    }
                    if (count_4 == 3) {
                        s8 count_5 = 0;
                        while (count_5 < 3) {
                            if (frame.values[count_5] == 0) {
                                frame.values[count_5] = (s32)division;
                                break;
                            }
                            count_5++;
                        }
                        move_club_to_division(club, &competitions[ENGLISH_CONFERENCE], 1);
                        if (count_5 == 2) {
                            break;
                        }
                    }
                    count++;
                    club_2++;
                } while (count < value_3);
            }
            s8 count_6 = 0;
            for (s32 i = 0; i < *(s16 *)(conference + 62); i++) {
                if (count_6 >= 3) {
                    break;
                }
                if (*(s8 *)(((WcAsiaLeague *)conference)->get_team_entry(i) + 55) == 3) {
                    competition = (Competition *)frame.values[count_6];
                    count_6++;
                    relegate_club((Club *)*(s32 *)((WcAsiaLeague *)conference)->get_team_entry(i), competition, 1);
                }
            }
            free_memory(candidates);
            return;
        }
    }
    free_memory(candidates);
}
