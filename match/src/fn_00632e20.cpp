#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date_intertoto_cup(Date *date)
{
    char text[8];
    char unused[8];
    YearRatings3 *ratings;
    s16 year = date->year;
    if (year != 2001) {
        *(Words2 *)(s32)text = *(Words2 *)&Date(6, 4, year, -1);
        if (*(Date *)(s32)text == *(Date *)(s32)date) {
            award_top_three_scorers(date, (Club *)*(s32 *)this->awards, award_manager->recent_ratings, -1, -1, -1, -1, -1, 2, -1);
        }
        *(Words2 *)(s32)text = *(Words2 *)&Date(6, 5, year_of((Date *)(s32)date), -1);
        if (*(Date *)(s32)text == *(Date *)(s32)date) {
            s32 recent_ratings = award_manager->recent_ratings;
            award_from_shortlist(date, (YearAward *)*(s32 *)this->awards);
            award_top_three_scorers(date, (Club *)*(s32 *)(this->awards + 4), recent_ratings, -1, -1, -1, -1, -1, 3, -1);
        }
        *(Words2 *)(s32)text = *(Words2 *)&Date(16, 5, year_of((Date *)(s32)date), -1);
        if (*(Date *)(s32)text == *(Date *)(s32)date) {
            ratings = (YearRatings3 *)award_manager->recent_ratings;
            award_top_three_rated(date, (Club *)*(s32 *)(this->awards + 8), ratings, g_009cfa08, 0, 1, 0);
            award_top_three_rated(date, (Club *)*(s32 *)(this->awards + 12), ratings, g_009cfa10, 0, 1, 0);
            award_top_three_rated(date, (Club *)*(s32 *)(this->awards + 16), ratings, g_009cfa1c, 0, 1, 0);
            award_top_three_rated(date, (Club *)*(s32 *)(this->awards + 20), ratings, g_009cfa18, 0, 1, 0);
        }
    }
}
