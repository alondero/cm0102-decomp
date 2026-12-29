#include "game.h"

void FinlandRules::add_match_ratings(s32 fixture, s32 match)
{
    MonthRatings *ratings;
    ratings = (MonthRatings *)this->field_a;
    if (ratings != 0) {
        ratings->add_match_ratings(fixture, match);
    }
}
