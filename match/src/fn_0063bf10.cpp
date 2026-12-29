#include "game.h"
struct T {
    void award_top_three_scorers(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_007683c0
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::give_awards_on_date_ireland_rules(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(1, 4, year_of(date), -1);
    if (*(Date *)text == *date) {
        YearRatings2 *winner_id = (YearRatings2 *)award_manager->recent_ratings;
        ((T *)this)->award_top_three_scorers((s32)date, *(s32 *)this->awards, (s32)winner_id, REPUBLIC_OF_IRELAND, -1, -1, -1, -1, 0, -1);
        ((T *)this)->award_top_three_scorers((s32)date, *(s32 *)(this->awards + 4), (s32)winner_id, REPUBLIC_OF_IRELAND, -1, -1, -1, -1, 0, 23);
        ((T *)this)->award_top_three_scorers((s32)date, *(s32 *)(this->awards + 8), (s32)winner_id, -1, -1, -1, REPUBLIC_OF_IRELAND, -1, 5, -1);
        award_best_competition_players(IRISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 24), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(IRISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 32));
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 36), IRISH_PREMIER_DIVISION);
        award_best_competition_players(IRISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 48), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 52), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 56), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(IRISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 60));
        award_top_three_managers(date, (Club *)*(s32 *)(this->awards + 64), IRISH_FIRST_DIVISION);
    }
    s16 day = (*date).day;
    if (day == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 12))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 68))->start_new_year(date->year);
    }
    update_month_ratings(date);
}
