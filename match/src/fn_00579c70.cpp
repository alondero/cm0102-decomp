#include "game.h"

void EnglandRules::get_contract_window(Club *club, s32 other_club, s32 start_month, s32 start_year, s32 end_month, s32 end_year, s32 person)
{
    Date date(19, 5, 1998, -1);
    if (game_date.day > date.day && *(s8 *)(person + 24) < 24) {
        get_loan_period(club, other_club, (u8 *)start_month, (u16 *)start_year, (u8 *)end_month, (u16 *)end_year, person);
        return;
    }
    *(s8 *)start_month = ((DbFiles *)&game_date)->month_index() + 1;
    *(s16 *)start_year = game_year;
    s8 value = *(s8 *)start_month;
    if (value > 11) {
        *(s8 *)start_month = value - 12;
        *(s16 *)start_year += 1;
    }
    *(s8 *)end_month = *(s8 *)start_month + 3;
    *(s16 *)end_year = *(s16 *)start_year;
    s8 value_2 = *(s8 *)end_month;
    if (value_2 > 11) {
        *(s8 *)end_month = value_2 - 12;
        *(s16 *)end_year += 1;
    }
}
