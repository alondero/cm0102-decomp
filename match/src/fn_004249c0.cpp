#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::run_daily_awards_belgium_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(29, 11, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 4), award_manager->year_ratings, -1, g_009cf244, -1, -1, -1, 0, -1);
    }
    *(Words2 *)(s32)text = *(Words2 *)&Date(6, 5, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        award_top_three_managers((Date *)date, (Club *)*(s32 *)this->awards, g_009cf59c);
        award_best_competition_players(g_009cf59c, (Date *)date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(g_009cf59c, (Date *)date, (Club *)*(s32 *)(this->awards + 16), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf59c, (Date *)date, (Club *)*(s32 *)(this->awards + 20), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5a0, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(g_009cf7c4, (Date *)date, (Club *)*(s32 *)(this->awards + 40), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5a0, (Date *)date, (Club *)*(s32 *)(this->awards + 32), 23, 0, 17, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}
