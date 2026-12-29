#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::update_awards_portugal_rules(Date *date)
{
    char local_dt[8];
    s16 values[4];
    char unused[8];
    s16 unused_2 = values[1];
    s16 year = date->year;
    *(Words2 *)(s32)local_dt = *(Words2 *)&Date(6, 5, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)local_dt == *(Date *)(s32)date) {
        award_best_competition_players(g_009cf60c, date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 12, -1, -1, -1, -1);
        award_best_competition_players(g_009cf60c, date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(g_009cf60c, date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_league_team(g_009cf60c, (Club *)*(s32 *)(this->awards + 16));
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 20), g_009cf60c);
        award_best_competition_players(g_009cf610, date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 12, -1, -1, -1, -1);
        award_best_competition_players(g_009cf610, date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(g_009cf610, date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 17, -1, -1, -1, -1);
        award_league_team(g_009cf610, (Club *)*(s32 *)(this->awards + 40));
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 44), g_009cf610);
    }
    update_month_ratings(date);
}
