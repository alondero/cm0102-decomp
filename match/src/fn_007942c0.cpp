#include "game.h"
struct Words2 {
    u32 at[2];
};
struct D8 { s16 day, year; s32 leap; };
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::give_norway_awards_on_date(Date *date)
{
    char local_dt[8];
    s16 values[4];
    char unused[8];
    s16 unused_2 = values[1];
    s16 unused_3 = date->year;
    *(Words2 *)(s32)local_dt = *(Words2 *)&Date(20, 10, year_of((Date *)(s32)date), -1);
    if (*(Date *)(s32)local_dt == *(Date *)(s32)date) {
        award_season_best(date, (Club *)*(s32 *)this->awards, -1, -1, -1, g_009cf408, -1, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 4), -1, -1, -1, g_009cf408, -1, 1, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 8), -1, -1, -1, g_009cf408, -1, 6, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 12), -1, -1, -1, g_009cf408, -1, 24, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 16), -1, -1, -1, g_009cf408, -1, 64, 17);
    }
    s16 day_2 = (*date).day;
    if (day_2 == *(u16 *)((u32)g_00b63d75 + here::fn_00669340((s32)this->nation) * 72)) {
        ((MonthAward *)*(s32 *)(this->awards + 24))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 28))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 36))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year((s16)(date->year + 1));
    }
    update_month_ratings(date);
}
