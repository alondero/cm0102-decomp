#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::present_denmark_awards(s32 today)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(20, 11, year_of((Date *)today), -1);
    if (*(Date *)(s32)text == *(Date *)today) {
        award_top_three_scorers((Date *)today, (Club *)*(s32 *)this->awards, award_manager->year_ratings, g_009cf2c0, -1, -1, -1, -1, 0, -1);
    }
    *(Words2 *)(s32)text = *(Words2 *)&Date(6, 5, year_of((Date *)today), -1);
    if (*(Date *)(s32)text == *(Date *)today) {
        award_best_competition_players(g_009cf5ac, (Date *)today, (Club *)*(s32 *)(this->awards + 8), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5ac, (Date *)today, (Club *)*(s32 *)(this->awards + 12), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5b0, (Date *)today, (Club *)*(s32 *)(this->awards + 20), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5b0, (Date *)today, (Club *)*(s32 *)(this->awards + 24), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5b4, (Date *)today, (Club *)*(s32 *)(this->awards + 32), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5b4, (Date *)today, (Club *)*(s32 *)(this->awards + 36), 21, 0, 17, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)today);
}
