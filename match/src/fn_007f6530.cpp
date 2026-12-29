#include "game.h"

void ScotlandRules::get_contract_end_dates(Club *club, s32 value, s32 month, s32 year, s32 end_month, s32 end_year, s32 person)
{
    *(s8 *)month = ((DbFiles *)&game_date)->month_index() + 1;
    *(s16 *)year = game_year;
    s8 start_month = *(s8 *)month;
    if (start_month > 11) {
        *(s8 *)month = start_month - 12;
        *(s16 *)year += 1;
    }
    s8 season_month = contract_manager_2->get_days_of_contract_period(club);
    *(s8 *)end_month = season_month;
    if (*(s8 *)(person + 24) < 22) {
        if (*(s8 *)month < season_month) {
            *(s16 *)end_year = *(s16 *)year;
            return;
        }
        *(s16 *)end_year = game_year + 1;
        return;
    }
    *(s8 *)end_month = *(s8 *)month + 3;
    *(s16 *)end_year = *(s16 *)year;
    s8 month_after = *(s8 *)end_month;
    if (month_after > 11) {
        *(s8 *)end_month = month_after - 12;
        *(s16 *)end_year += 1;
    }
}
