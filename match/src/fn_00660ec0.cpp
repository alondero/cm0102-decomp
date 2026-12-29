#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date_italy_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(6, 5, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 8), ITALIAN_SERIE_A);
        award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 48), ITALIAN_SERIE_B);
        award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 68), ITALIAN_SERIE_C1_A);
        award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 88), ITALIAN_SERIE_C1_B);
        if ((s8)(this->nation->league_selected & 4) != 0) {
            award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 108), ITALIAN_SERIE_C2_A);
            award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 128), ITALIAN_SERIE_C2_B);
            award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 148), ITALIAN_SERIE_C2_C);
        }
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 16), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 24), -1, 6, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 2, ITALY, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_A, (Date *)date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, ITALY, -1);
        award_best_competition_players(ITALIAN_SERIE_B, (Date *)date, (Club *)*(s32 *)(this->awards + 52), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_B, (Date *)date, (Club *)*(s32 *)(this->awards + 56), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_C1_A, (Date *)date, (Club *)*(s32 *)(this->awards + 72), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_C1_A, (Date *)date, (Club *)*(s32 *)(this->awards + 76), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_C1_B, (Date *)date, (Club *)*(s32 *)(this->awards + 92), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ITALIAN_SERIE_C1_B, (Date *)date, (Club *)*(s32 *)(this->awards + 96), -1, 0, 2, -1, -1, -1, -1);
        if ((s8)(this->nation->league_selected & 4) != 0) {
            award_best_competition_players(ITALIAN_SERIE_C2_A, (Date *)date, (Club *)*(s32 *)(this->awards + 112), -1, 0, 17, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_A, (Date *)date, (Club *)*(s32 *)(this->awards + 116), -1, 0, 2, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_B, (Date *)date, (Club *)*(s32 *)(this->awards + 132), -1, 0, 17, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_B, (Date *)date, (Club *)*(s32 *)(this->awards + 136), -1, 0, 2, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_C, (Date *)date, (Club *)*(s32 *)(this->awards + 152), -1, 0, 17, -1, -1, -1, -1);
            award_best_competition_players(ITALIAN_SERIE_C2_C, (Date *)date, (Club *)*(s32 *)(this->awards + 156), -1, 0, 2, -1, -1, -1, -1);
        }
        award_league_team(ITALIAN_SERIE_A, (Club *)*(s32 *)(this->awards + 4));
        award_league_team(ITALIAN_SERIE_B, (Club *)*(s32 *)(this->awards + 44));
        award_league_team(ITALIAN_SERIE_C1_A, (Club *)*(s32 *)(this->awards + 64));
        award_league_team(ITALIAN_SERIE_C1_B, (Club *)*(s32 *)(this->awards + 84));
        if ((s8)(this->nation->league_selected & 4) != 0) {
            award_league_team(ITALIAN_SERIE_C2_A, (Club *)*(s32 *)(this->awards + 104));
            award_league_team(ITALIAN_SERIE_C2_B, (Club *)*(s32 *)(this->awards + 124));
            award_league_team(ITALIAN_SERIE_C2_C, (Club *)*(s32 *)(this->awards + 144));
        }
    }
    update_month_ratings((Date *)date);
}
