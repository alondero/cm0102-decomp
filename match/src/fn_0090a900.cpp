#include "game.h"
struct T {
    s32 fn_0051f890(s32, s32);
};

u32 Cup::update_for_date_usa_mls_all_stars(s32 date, s32 is_daily)
{
    s16 year = *(s16 *)(date + 2);
    Date squad_day(26, 6, year, 6);
    if (is_daily != 0 && squad_day.year == *(s16 *)(date + 2) && squad_day.day == *(s16 *)date) {
        pick_all_star_squads();
    }
    return ((T *)this)->fn_0051f890(date, is_daily);
}
