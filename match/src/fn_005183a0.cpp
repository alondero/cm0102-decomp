#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::update_on_date(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(30, 4, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        award_best_competition_players(CROATIAN_A1_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A1_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A2_A_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A2_A_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A2_B_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A2_B_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 2, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}
