#include "game.h"

void WcAfricanCup::get_release_date(Club *club, s32 unused_value, s32 out_month, s32 out_year, s32 out_end_month, s32 out_end_year, s32 unused_extra)
{
    s16 year;
    *(s8 *)out_month = ((DbFiles *)&game_date)->month_index() + 1;
    *(s16 *)out_year = game_year;
    s8 month = *(s8 *)out_month;
    if (month > 11) {
        *(s8 *)out_month = month - 12;
        *(s16 *)out_year += 1;
    }
    s8 release_month = contract_manager_2->get_days_of_contract_period(club);
    *(s8 *)out_end_month = release_month;
    if (*(s8 *)out_month < release_month) {
        year = *(s16 *)out_year;
        *(s16 *)out_end_year = year;
    } else {
        year = game_year + 1;
        *(s16 *)out_end_year = year;
    }
    *(s8 *)out_month = *(s8 *)out_end_month;
    *(s16 *)out_year = *(s16 *)out_end_year;
}
