#include "game.h"
struct T {
    void award_top_three_managers(s32, s32, s32);  // fn_00768940
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::update_awards_for_date(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(5, 3, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)text == *(Date *)(s32)date) {
        award_best_competition_players(ENGLISH_PREMIER_DIVISION, date, (Club *)*(s32 *)this->awards, -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ENGLISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 4), 21, 0, 17, -1, -1, -1, -1);
        award_league_team(ENGLISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 28));
        award_league_team(ENGLISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 52));
        award_league_team(ENGLISH_SECOND_DIVISION, (Club *)*(s32 *)(this->awards + 76));
        award_league_team(ENGLISH_THIRD_DIVISION, (Club *)*(s32 *)(this->awards + 100));
        if ((s8)(this->nation->league_selected & 4) != 0) {
            award_league_team(ENGLISH_CONFERENCE, (Club *)*(s32 *)(this->awards + 124));
        }
    }
    *(Words2 *)(s32)text = *(Words2 *)&Date(30, 4, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)text == *(Date *)(s32)date) {
        ((T *)this)->award_top_three_managers((s32)date, *(s32 *)(this->awards + 24), ENGLISH_PREMIER_DIVISION);
        ((T *)this)->award_top_three_managers((s32)date, *(s32 *)(this->awards + 48), ENGLISH_FIRST_DIVISION);
        ((T *)this)->award_top_three_managers((s32)date, *(s32 *)(this->awards + 72), ENGLISH_SECOND_DIVISION);
        ((T *)this)->award_top_three_managers((s32)date, *(s32 *)(this->awards + 96), ENGLISH_THIRD_DIVISION);
        if ((s8)(this->nation->league_selected & 4) != 0) {
            ((T *)this)->award_top_three_managers((s32)date, *(s32 *)(this->awards + 120), ENGLISH_CONFERENCE);
        }
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 12))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 36))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 60))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 84))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 16))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 20))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 44))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 64))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 68))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 88))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 92))->start_new_year(date->year);
        if ((s8)(this->nation->league_selected & 4) != 0) {
            ((MonthAward *)*(s32 *)(this->awards + 112))->start_new_year(date->year);
            ((MonthAward *)*(s32 *)(this->awards + 116))->start_new_year(date->year);
            ((MonthAward *)*(s32 *)(this->awards + 108))->start_new_year(date->year);
        }
    }
    update_month_ratings(date);
}
