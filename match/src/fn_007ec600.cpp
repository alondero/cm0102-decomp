#include "game.h"
struct Words2 {
    u32 at[2];
};
struct D2 { s16 day, year; s32 leap; };

void NationAwards::give_russian_year_awards(s32 date)
{
    char local_dt[8];
    *(Words2 *)(s32)local_dt = *(Words2 *)&Date(30, 10, year_of((Date *)date), -1);
    if (*(Date *)(s32)local_dt == *(Date *)date) {
        award_season_best((Date *)date, (Club *)*(s32 *)this->awards, -1, -1, -1, RUSSIA, -1, 0, 17);
        award_league_team(RUSSIAN_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 8));
        award_league_team(RUSSIAN_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 20));
    }
    update_month_ratings((Date *)date);
}
