#include "game.h"

void NorwayAwards::get_contract_end_dates(Club *club, u32 unused_value, s32 end_month, s32 end_year, s32 club_month, s32 club_year, u32 extra)
{
    *(s8 *)end_month = ((DbFiles *)&game_date)->month_index() + 3;
    *(s16 *)end_year = game_year;
    s8 month = *(s8 *)end_month;
    if (month > 11) {
        *(s8 *)end_month = month - 12;
        *(s16 *)end_year += 1;
    }
    s8 season_end_month = contract_manager_2->get_days_of_contract_period(club);
    *(s8 *)club_month = season_end_month;
    if (*(s8 *)end_month < season_end_month) {
        *(s16 *)club_year = *(s16 *)end_year;
    } else {
        *(s16 *)club_year = game_year + 1;
    }
    u16 first_year = *(u16 *)end_year;
    u16 second_year = *(u16 *)club_year;
    if (first_year > second_year || first_year == second_year && *(s8 *)end_month > *(s8 *)club_month) {
        *(s8 *)end_month = *(s8 *)club_month;
        *(s16 *)end_year = *(s16 *)club_year;
    }
}
