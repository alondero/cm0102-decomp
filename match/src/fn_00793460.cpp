#include "game.h"
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::give_nir_awards_on_date(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(20, 4, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)text == *(Date *)(s32)date) {
        award_top_three_scorers(date, (Club *)*(s32 *)this->awards, award_manager->recent_ratings, NORTHERN_IRELAND, -1, -1, -1, -1, 0, -1);
        award_best_competition_players(NORTHERN_IRELAND_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(NORTHERN_IRELAND_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(NORTHERN_IRELAND_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 12), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 20), NORTHERN_IRELAND_PREMIER_DIVISION);
        award_best_competition_players(NORTHERN_IRELAND_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(NORTHERN_IRELAND_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 40), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(NORTHERN_IRELAND_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 36), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 44), NORTHERN_IRELAND_FIRST_DIVISION);
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 24))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 48))->start_new_year(date->year);
    }
    update_month_ratings(date);
}
