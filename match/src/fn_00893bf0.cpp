#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::give_yearly_awards(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(1, 11, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        s32 season = award_manager->year_ratings;
        award_top_three_managers((Date *)date, (Club *)*(s32 *)this->awards, SWEDISH_PREMIER_DIVISION);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 4), season, -1, -1, -1, SWEDEN, -1, 0, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 8), season, -1, -1, -1, SWEDEN, -1, 3, -1);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 12), -1, -1, -1, SWEDEN, -1, 1, 17);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 16), -1, -1, -1, SWEDEN, -1, 6, 17);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, -1, -1, SWEDEN, -1, 56, 17);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 24), -1, -1, -1, SWEDEN, -1, 64, 17);
        award_best_competition_players(SWEDISH_PREMIER_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 2, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}
