#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
SLOT(1, V4_0, void, (s32));

void AwardManager::run_daily_updates(Date *date)
{
    YearRatings *year_ratings;
    YearRatings *recent_ratings;
    s32 *nation_awards;
    nation_awards = (s32 *)this->nation_awards;
    for (s32 left = 30; left != 0; left--) {
        s32 value = *nation_awards;
        if (value != 0) {
            ((V4_0 *)value)->call((s32)date);
        }
        nation_awards++;
    }
    if (this->field_dc != 0) {
        memset((s32 *)((s32)this + 28), 0, 192);
        this->field_dc = 0;
    }
    recent_ratings = (YearRatings *)this->recent_ratings;
    if (recent_ratings != 0) {
        recent_ratings->reset_for_year((s16 *)date);
    }
    year_ratings = (YearRatings *)this->year_ratings;
    if (year_ratings != 0) {
        year_ratings->reset_for_year((s16 *)date);
    }
}
