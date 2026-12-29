#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::relegate_to_non_league()
{
    u8 whole_frame[512];
    char *text;
    Competition *competition;
    WcAsiaLeague *wc_asia_league;
    Competition *competition_2;
    Club **club;
    Club *club_2;
    Competition *division;
    text = (char *)(g_00adadfc);
    s32 value = ((s32 *)text)[ITALIAN_SERIE_C1_A];
    s32 count = 0;
    wc_asia_league = (WcAsiaLeague *)((s32 *)text)[ITALIAN_SERIE_C1_B];
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(ita_ser_a_source, 1049);
        return;
    }
    club_2 = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club_2 = club_2 + 1) {
        division = club_2->division;
        if (division != 0) {
            s32 value_2 = *(s32 *)division;
            if (value_2 == ITALIAN_SERIE_C2_A || value_2 == ITALIAN_SERIE_C2_B || value_2 == ITALIAN_SERIE_C2_C) {
                ((s32 *)candidates)[(s16)count++] = (s32)club_2;
            }
        }
    }
    if ((s16)count >= 6) {
        here::fn_004afbd0(candidates, count, 6);
        club = (Club **)candidates;
        for (s32 left = 6; left != 0; left--) {
            move_club_to_division(*club, &competitions[ITALIAN_SERIE_C1_A], 1);
            club++;
        }
        s32 value_3 = *(s16 *)(value + 62);
        for (s32 j = 0; j < value_3; j++) {
            if (*(s8 *)(((WcAsiaLeague *)value)->get_team_entry(j) + 55) == 3) {
                competition_2 = &competitions[ITALIAN_SERIE_C2_A];
                relegate_club((Club *)*(s32 *)((WcAsiaLeague *)value)->get_team_entry(j), competition_2, 1);
            }
            if (*(s8 *)(wc_asia_league->get_team_entry(j) + 55) == 3) {
                competition = &competitions[ITALIAN_SERIE_C2_A];
                relegate_club((Club *)*(s32 *)wc_asia_league->get_team_entry(j), competition, 1);
            }
        }
    }
    free_memory(candidates);
}
