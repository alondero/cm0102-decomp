#include "game.h"
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::update_wales_awards(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(11, 4, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)text == *(Date *)(s32)date) {
        award_best_competition_players(WELSH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(WELSH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(WELSH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 8), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 16), WELSH_PREMIER_DIVISION);
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 20))->start_new_year(date->year);
    }
    update_month_ratings(date);
}
