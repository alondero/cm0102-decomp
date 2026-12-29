#include "game.h"
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::run_awards_on_date(Date *date)
{
    char cutoff_date[8];
    char unused[8];
    *(Words2 *)(s32)cutoff_date = *(Words2 *)&Date(15, 10, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)cutoff_date == *(Date *)(s32)date) {
        award_season_best(date, (Club *)*(s32 *)this->awards, -1, -1, -1, FINLAND, -1, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 4), FINLAND, FINLAND, -1, -1, 21, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 8), -1, FINLAND, -1, -1, -1, 1, 17);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 12), FINNISH_PREMIER_DIVISION);
        award_best_competition_players(FINNISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(FINNISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 28));
        award_best_competition_players(FINNISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(FINNISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 48));
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 20))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 24))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 44))->start_new_year((s16)(date->year + 1));
    }
    update_month_ratings(date);
}
