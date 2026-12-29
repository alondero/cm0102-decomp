#include "game.h"
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::give_scottish_year_awards(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(23, 4, year_of((Date *)(s32)date), 6);
    if (*(Date *)(s32)text == *(Date *)(s32)date) {
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 28), SCOTTISH_PREMIER_DIVISION);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 52), SCOTTISH_FIRST_DIVISION);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 76), SCOTTISH_SECOND_DIVISION);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 100), SCOTTISH_THIRD_DIVISION);
        award_season_best(date, (Club *)*(s32 *)this->awards, SCOTLAND, -1, -1, -1, -1, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 8), SCOTLAND, -1, -1, -1, 21, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 4), SCOTLAND, -1, -1, -1, -1, 0, 2);
        award_league_team(SCOTTISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 32));
        award_league_team(SCOTTISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 56));
        award_league_team(SCOTTISH_SECOND_DIVISION, (Club *)*(s32 *)(this->awards + 80));
        award_league_team(SCOTTISH_THIRD_DIVISION, (Club *)*(s32 *)(this->awards + 104));
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 16))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 20))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 24))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 44))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 48))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 64))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 68))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 72))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 88))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 92))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 96))->start_new_year(date->year);
    }
    update_month_ratings(date);
}
