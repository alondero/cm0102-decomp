#include "game.h"

void FinlandRules::get_contract_deadline(Club *club, s32 value, s32 month, s32 year, s32 months_left, s32 deadline_year, s32 value_2)
{
    *(s8 *)month = ((DbFiles *)&game_date)->month_index() + 1;
    *(s16 *)year = game_year;
    s8 value_3 = *(s8 *)month;
    if (value_3 > 11) {
        *(s8 *)month = value_3 - 12;
        *(s16 *)year += 1;
    }
    s8 days = contract_manager_2->get_days_of_contract_period(club);
    *(s8 *)months_left = days;
    if (*(s8 *)month < days) {
        *(s16 *)deadline_year = *(s16 *)year;
        return;
    }
    *(s16 *)deadline_year = game_year + 1;
}
