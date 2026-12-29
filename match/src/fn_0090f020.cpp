#include "game.h"

void WalesRules::give_welsh_monthly_award()
{
    s32 winner = staff_records->find_manager_of_month(WELSH_PREMIER_DIVISION);
    if (winner != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 20))->record_winner(*(s32 *)winner, *(s32 *)*(s32 *)(winner + 57), staff_records->field_14, staff_records->field_16);
    }
}
