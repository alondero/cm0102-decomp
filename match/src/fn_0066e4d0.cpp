#include "game.h"
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::give_awards_on_date_korea_rules(Date *date)
{
    s32 values[2];
    char unused[8];
    *(Words2 *)(s32)values = *(Words2 *)&Date(26, 10, year_of((Date *)(s32)date), -1);
    s32 unused_2 = values[0];
    if (*(Date *)(s32)values == *(Date *)(s32)date) {
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 8), SOUTH_KOREA_LEAGUE);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 12), SOUTH_KOREA, -1, -1, -1, -1, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 20), SOUTH_KOREA, -1, -1, -1, 21, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 16), SOUTH_KOREA, -1, -1, -1, 21, 0, 2);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 24), SOUTH_KOREA, -1, -1, -1, 21, 0, 5);
        award_league_team(SOUTH_KOREA_LEAGUE, (Club *)*(s32 *)this->awards);
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 4))->start_new_year(date->year);
    }
    update_month_ratings(date);
}
