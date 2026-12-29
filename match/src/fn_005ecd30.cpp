#include "game.h"
struct Words2 {
    u32 at[2];
};
struct D4 { s16 day, year; };
inline s32 same(const D4 &a, const D4 &b) { return a.year == b.year && a.day == b.day; }
inline s32 same(D4 *a, D4 *b) { return a->year == b->year && a->day == b->day; }

void NationAwards::give_awards_on_date_greece_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)(s32)text = *(Words2 *)&Date(30, 4, year_of((Date *)date), -1);
    if (same(*(D4 *)(s32)text, *(D4 *)date)) {
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)this->awards, award_manager->recent_ratings, GREECE, -1, -1, -1, -1, 0, -1);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 4), GREECE, -1, GREECE, -1, -1, 0, 17);
        award_best_competition_players(GREEK_PREMIER_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 17, -1, -1, -1, -1);
        award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 16), GREEK_PREMIER_DIVISION);
        award_best_competition_players(GREEK_PREMIER_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(GREEK_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 17, -1, -1, -1, -1);
        award_top_three_managers((Date *)date, (Club *)*(s32 *)(this->awards + 32), GREEK_SECOND_DIVISION);
        award_best_competition_players(GREEK_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}
