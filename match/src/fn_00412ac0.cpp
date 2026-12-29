#include "game.h"
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::run_daily_awards_australia_rules(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(20, 5, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)text == *(Date *)(s32)date) {
        award_best_competition_players(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, date, (Club *)*(s32 *)(this->awards + 20), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, date, (Club *)*(s32 *)(this->awards + 24), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, date, (Club *)*(s32 *)(this->awards + 28), -1, -1, 2, -1, -1, -1, -1);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 32), AUSTRALIAN_NATIONAL_SOCCER_LEAGUE);
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 4))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 8))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 12))->start_new_year(date->year);
    }
    update_month_ratings(date);
}
