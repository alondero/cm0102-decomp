#include "game.h"

void Olympics::give_olympic_monthly_awards()
{
    Person *first_record = (Person *)staff_records->find_manager_of_month(IRISH_PREMIER_DIVISION);
    if (first_record != 0) {
        ((MonthAward *)*(s32 *)&this->competition->name[32])->record_winner(first_record->id, first_record->club->id, staff_records->field_14, staff_records->field_16);
    }
    Person *second_record = (Person *)staff_records->find_manager_of_month(IRISH_FIRST_DIVISION);
    if (second_record != 0) {
        ((MonthAward *)*(s32 *)&this->competition->short_name[8])->record_winner(second_record->id, second_record->club->id, staff_records->field_14, staff_records->field_16);
    }
}
