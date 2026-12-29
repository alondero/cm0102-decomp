#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_lower_clubs_gre_prm()
{
    u8 whole_frame[512];
    Competition *competition;
    Club **club;
    Club *clubs_2;
    Competition *division;
    s32 league = *(s32 *)(g_00adadfc + GREEK_SECOND_DIVISION * 4);
    s32 candidate_count = 0;
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(gre_prm_source, 725);
        return;
    }
    clubs_2 = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, clubs_2 = clubs_2 + 1) {
        division = clubs_2->division;
        if (division != 0 && *(s32 *)division == GREEK_LOWER_DIVISION) {
            ((s32 *)candidates)[(s16)candidate_count++] = (s32)clubs_2;
        }
    }
    if ((s16)candidate_count >= 2) {
        here::fn_004afbd0(candidates, candidate_count, 3);
        club = (Club **)candidates;
        for (s32 left = 2; left != 0; left--) {
            move_club_to_division(*club, &competitions[GREEK_SECOND_DIVISION], 1);
            club++;
        }
        for (s32 j = 0; j < *(s16 *)(league + 62); j++) {
            if (*(s8 *)(((WcAsiaLeague *)league)->get_team_entry(j) + 55) == 3) {
                competition = &competitions[GREEK_LOWER_DIVISION];
                relegate_club((Club *)*(s32 *)((WcAsiaLeague *)league)->get_team_entry(j), competition, 1);
            }
        }
    }
    free_memory(candidates);
}
