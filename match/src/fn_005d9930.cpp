#include "game.h"

s32 GerFirst::choose_winner(s32 first_club, s32 second_club)
{
    Competition *second_division;
    Competition *competitions_2;
    Competition *competition;
    Competition *top_division;
    Competition *competition_2;
    Competition *competition_3;
    competitions_2 = competitions;
    top_division = &competitions_2[GERMAN_FIRST_DIVISION];
    second_division = &competitions_2[GERMAN_SECOND_DIVISION];
    competition_2 = (Competition *)*(s32 *)(first_club + 87);
    if (competition_2 == top_division || competition_2 == second_division) {
        competition_3 = (Competition *)*(s32 *)(second_club + 87);
        if (competition_3 == top_division || competition_3 == second_division) {
            goto L10_l;
        }
    }
    if (competition_2 == top_division || competition_2 == second_division) {
        return second_club;
    }
    competition = (Competition *)*(s32 *)(second_club + 87);
    if (competition == top_division) {
        return first_club;
    }
    if (competition == second_division) {
        return first_club;
    }
L10_l:;
    ;
    return 0;
}
