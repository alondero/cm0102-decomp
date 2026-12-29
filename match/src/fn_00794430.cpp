#include "game.h"

void NorwayRules::give_norway_monthly_awards()
{
    Person *first_record = (Person *)staff_records->find_manager_of_month(NORWEGIAN_PREMIER_DIVISION);
    if (first_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 24))->record_winner(first_record->id, first_record->club->id, staff_records->field_14, staff_records->field_16);
    }
    Person *second_record = (Person *)staff_records->find_manager_of_month(NORWEGIAN_FIRST_DIVISION);
    if (second_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 36))->record_winner(second_record->id, second_record->club->id, staff_records->field_14, staff_records->field_16);
    }
    ((MonthAward *)*(s32 *)(this->field_4 + 28))->pick_month_winner(this->field_a, -1);
    ((MonthAward *)*(s32 *)(this->field_4 + 40))->pick_month_winner(this->field_a, -1);
}
