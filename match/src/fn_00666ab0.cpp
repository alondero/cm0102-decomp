#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date_japan_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(20, 11, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        award_best_competition_players(JAPANESE_J_LEAGUE_1, (Date *)date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(JAPANESE_J_LEAGUE_1, (Date *)date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(JAPANESE_J_LEAGUE_1, (Date *)date, (Club *)*(s32 *)(this->awards + 12), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers((Date *)date, (Club *)*(s32 *)this->awards, JAPANESE_J_LEAGUE_1);
        award_league_team(JAPANESE_J_LEAGUE_1, (Club *)*(s32 *)(this->awards + 20));
        award_league_team(JAPANESE_J_LEAGUE_2, (Club *)*(s32 *)(this->awards + 28));
    }
    update_month_ratings((Date *)date);
}
