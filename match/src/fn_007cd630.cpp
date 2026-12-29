#include "game.h"
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::update_awards(Date *date)
{
    char local_dt[8];
    s16 values[4];
    char unused[8];
    s16 unused_2 = values[1];
    s16 unused_3 = date->year;
    *(Words2 *)(s32)local_dt = *(Words2 *)&Date(30, 4, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)local_dt == *(Date *)(s32)date) {
        award_best_competition_players(POLISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(POLISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 8), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 12), POLISH_FIRST_DIVISION);
        award_best_competition_players(POLISH_SECOND_DIVISION, date, (Club *)*(s32 *)(this->awards + 24), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(POLISH_SECOND_DIVISION, date, (Club *)*(s32 *)(this->awards + 28), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 32), POLISH_SECOND_DIVISION);
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 16))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 36))->start_new_year(date->year);
    }
    update_month_ratings(date);
}
