#include "game.h"

void PolandRules::give_nir_monthly_awards()
{
    Person *first_record = (Person *)staff_records->find_manager_of_month(POLISH_FIRST_DIVISION);
    if (first_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 16))->record_winner(first_record->id, first_record->club->id, staff_records->field_14, staff_records->field_16);
    }
    Person *second_record = (Person *)staff_records->find_manager_of_month(POLISH_SECOND_DIVISION);
    if (second_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 36))->record_winner(second_record->id, second_record->club->id, staff_records->field_14, staff_records->field_16);
    }
}
