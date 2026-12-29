#include "game.h"

void WalesRules::give_welsh_monthly_award()
{
    Person *winner = (Person *)staff_records->find_manager_of_month(WELSH_PREMIER_DIVISION);
    if (winner != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 20))->record_winner(winner->id, winner->club->id, staff_records->field_14, staff_records->field_16);
    }
}
