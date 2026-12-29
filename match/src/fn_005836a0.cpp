#include "game.h"

void NationAwards::update_awards_for_date_european_cup(Date *date)
{
    struct D { s16 day; s16 year; s32 x; } d;
    YearRatings3 *ratings;
    s16 year_2 = date->year;
    if (year_2 != 2001) {
        ;
        ;
        d = *(D *)&Date(16, 5, year_2, -1);
        if (d.year == date->year && d.day == (*date).day) {
            List seen_list;
            ratings = (YearRatings3 *)award_manager->recent_ratings;
            award_top_three_rated(date, (Club *)*(s32 *)this->awards, ratings, g_009cfa10, 1, 1, (LinkedList *)&seen_list);
            award_top_three_rated(date, (Club *)*(s32 *)(this->awards + 4), ratings, g_009cfa10, 6, 1, (LinkedList *)&seen_list);
            award_top_three_rated(date, (Club *)*(s32 *)(this->awards + 8), ratings, g_009cfa10, 56, 1, (LinkedList *)&seen_list);
            award_top_three_rated(date, (Club *)*(s32 *)(this->awards + 12), ratings, g_009cfa10, 64, 1, (LinkedList *)&seen_list);
        }
    }
}
