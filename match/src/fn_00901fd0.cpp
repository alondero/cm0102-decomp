#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::update_turkey_awards(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(30, 4, year_of((Date *)date), -1);
    if (*(Date *)(s32)text == *(Date *)date) {
        award_season_best((Date *)date, (Club *)*(s32 *)this->awards, -1, -1, -1, TURKEY, -1, 0, 17);
        award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 4), TURKISH_PREMIER_DIVISION);
        award_league_team(TURKISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 12));
        award_league_team(TURKISH_2_DIVISION_CATEGORY_A, (Club *)*(s32 *)(this->awards + 20));
    }
    update_month_ratings((Date *)date);
}
