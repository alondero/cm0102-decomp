#include "game.h"
struct T {
    void award_season_best(s32, s32, s32, s32, s32, s32, s8, s16, s32);  // fn_00769380
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::give_awards_on_date_germany_rules(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(6, 5, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)text == *(Date *)(s32)date) {
        ((T *)this)->award_season_best((s32)date, *(s32 *)this->awards, GERMANY, GERMANY, -1, -1, -1, 1, 17);
        ((T *)this)->award_season_best((s32)date, *(s32 *)(this->awards + 4), GERMANY, GERMANY, -1, -1, -1, 2, 17);
        ((T *)this)->award_season_best((s32)date, *(s32 *)(this->awards + 8), GERMANY, GERMANY, -1, -1, -1, 4, 17);
        ((T *)this)->award_season_best((s32)date, *(s32 *)(this->awards + 12), GERMANY, GERMANY, -1, -1, -1, 16, 17);
        ((T *)this)->award_season_best((s32)date, *(s32 *)(this->awards + 16), GERMANY, GERMANY, -1, -1, -1, 64, 17);
        award_best_competition_players(GERMAN_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(GERMAN_SECOND_DIVISION, date, (Club *)*(s32 *)(this->awards + 52), -1, 0, 2, -1, -1, -1, -1);
        ((T *)this)->award_season_best((s32)date, *(s32 *)(this->awards + 20), GERMANY, GERMANY, -1, -1, -1, -1, 17);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 32), GERMAN_FIRST_DIVISION);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 48), GERMAN_SECOND_DIVISION);
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 28))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 44))->start_new_year(date->year);
    }
    update_month_ratings(date);
}
