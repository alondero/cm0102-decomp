#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::move_russian_clubs()
{
    u8 whole_frame[512];
    s32 clubs_2;
    Competition *competition;
    Competition *competitions_2;
    s32 lower_league;
    Competition *competition_2;
    Competition *competition_3;
    s32 total;
    s32 count;
    s32 j;
    Club *picked;
    Club **entry;
    s32 has_third;
    Competition *old_division;
    Competition *competition_4;
    s32 has_second;
    Competition *competition_5;
    s32 has_first;
    Competition *competition_6;
    s32 i;
    Club *club;
    Competition *division;
    competitions_2 = competitions;
    competition_6 = &competitions_2[RUSSIAN_SECOND_DIVISION_WEST];
    competition_3 = &competitions_2[RUSSIAN_SECOND_DIVISION_CENTRAL];
    count = 0;
    competition_2 = &competitions_2[RUSSIAN_SECOND_DIVISION_SOUTH];
    competition_5 = &competitions_2[RUSSIAN_SECOND_DIVISION_VOLGA];
    competition = &competitions_2[RUSSIAN_SECOND_DIVISION_URAL];
    competition_4 = &competitions_2[RUSSIAN_SECOND_DIVISION_EAST];
    lower_league = *(s32 *)(g_00adadfc + RUSSIAN_FIRST_DIVISION * 4);
    clubs_2 = allocate(club_count * 4);
    if (clubs_2 == 0) {
        REPORT_ERROR(rus_prm_source, 701);
        return;
    }
    club = clubs;
    for (i = 0; i < club_count - nation_count * 2; i++) {
        division = club->division;
        if (division == competition_6 || division == competition_3 || division == competition_2 || division == competition_5 || division == competition || division == competition_4) {
            ((s32 *)clubs_2)[(s16)count] = (s32)club;
            count++;
        }
        club++;
    }
    if ((s16)count >= 3) {
        here::fn_004afbd0(clubs_2, count, 3);
        total = (s16)count;
        j = 0;
        if (total > 0) {
            has_third = 0;
            has_second = 0;
            has_first = 0;
            entry = (Club **)clubs_2;
            do {
                if (has_first != 0 && has_second != 0 && has_third != 0) {
                    break;
                }
                picked = *entry;
                old_division = picked->division;
                if (old_division == competition_6 || old_division == competition_3) {
                    if (has_first == 0) {
                        has_first = 1;
                    } else {
                        goto L31_l;
                    }
                }
                if (old_division == competition_2 || old_division == competition_5) {
                    if (has_second == 0) {
                        has_second = 1;
                    } else {
                        goto L31_l;
                    }
                }
                if (old_division == competition_4 || old_division == competition) {
                    if (has_third == 0) {
                        has_third = 1;
                    } else {
                        goto L31_l;
                    }
                }
                move_club_to_division(picked, &competitions[RUSSIAN_FIRST_DIVISION], 1);
            L31_l:;
                ;
                j++;
                entry++;
            } while (j < total);
        }
        relegate_club((Club *)*(s32 *)((WcAsiaLeague *)lower_league)->get_team_entry(*(s16 *)(lower_league + 62) - 1), competition_3, 1);
        relegate_club((Club *)*(s32 *)((WcAsiaLeague *)lower_league)->get_team_entry(*(s16 *)(lower_league + 62) - 2), competition_2, 1);
        relegate_club((Club *)*(s32 *)((WcAsiaLeague *)lower_league)->get_team_entry(*(s16 *)(lower_league + 62) - 3), competition, 1);
        free_memory(clubs_2);
        return;
    }
    free_memory(clubs_2);
}
