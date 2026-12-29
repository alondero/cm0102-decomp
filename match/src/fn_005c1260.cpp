#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::run_france_awards_on_date(s32 date)
{
    char cutoff_date[8];
    char unused[8];
    *(Words2 *)(s32)cutoff_date = *(Words2 *)&Date(20, 11, year_of((Date *)date), -1);
    if (*(Date *)(s32)cutoff_date == *(Date *)date) {
        s32 season = award_manager->year_ratings;
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 4), season, g_009cf300, -1, -1, -1, -1, 0, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 8), season, -1, g_009cf300, g_009cf300, -1, -1, 0, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 16), season, -1, g_009cf300, -1, -1, -1, 3, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 20), season, -1, g_009cf300, -1, -1, -1, 4, -1);
    }
    *(Words2 *)(s32)cutoff_date = *(Words2 *)&Date(6, 5, year_of((Date *)date), -1);
    if (*(Date *)(s32)cutoff_date == *(Date *)date) {
        award_top_three_managers((Date *)date, (Club *)*(s32 *)this->awards, g_009cf5cc);
        award_best_competition_players(g_009cf5cc, (Date *)date, (Club *)*(s32 *)(this->awards + 12), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5cc, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5cc, (Date *)date, (Club *)*(s32 *)(this->awards + 40), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5cc, (Date *)date, (Club *)*(s32 *)(this->awards + 36), -1, 126, 2, -1, -1, -1, -1);
        award_league_team(g_009cf5cc, (Club *)*(s32 *)(this->awards + 28));
        award_best_competition_players(g_009cf5d0, (Date *)date, (Club *)*(s32 *)(this->awards + 52), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5d0, (Date *)date, (Club *)*(s32 *)(this->awards + 60), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5d0, (Date *)date, (Club *)*(s32 *)(this->awards + 56), -1, 126, 2, -1, -1, -1, -1);
        award_league_team(g_009cf5d0, (Club *)*(s32 *)(this->awards + 48));
        award_best_competition_players(g_009cf5d4, (Date *)date, (Club *)*(s32 *)(this->awards + 72), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5d4, (Date *)date, (Club *)*(s32 *)(this->awards + 80), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(g_009cf5d4, (Date *)date, (Club *)*(s32 *)(this->awards + 76), -1, 126, 2, -1, -1, -1, -1);
        award_league_team(g_009cf5d4, (Club *)*(s32 *)(this->awards + 68));
    }
    update_month_ratings((Date *)date);
}
