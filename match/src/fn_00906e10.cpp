#include "game.h"
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::update_usa_awards(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(25, 10, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)text == *(Date *)(s32)date) {
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 4), AMERICAN_MAJOR_LEAGUE);
        award_best_competition_players(AMERICAN_MAJOR_LEAGUE, date, (Club *)*(s32 *)(this->awards + 12), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(AMERICAN_MAJOR_LEAGUE, date, (Club *)*(s32 *)(this->awards + 16), -1, 6, 17, -1, -1, -1, -1);
        award_best_competition_players(AMERICAN_MAJOR_LEAGUE, date, (Club *)*(s32 *)(this->awards + 20), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(AMERICAN_MAJOR_LEAGUE, date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(AMERICAN_MAJOR_LEAGUE, (Club *)*(s32 *)(this->awards + 24));
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)this->awards)->start_new_year(date->year);
    }
    update_month_ratings(date);
}
