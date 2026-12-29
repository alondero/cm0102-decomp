#include "game.h"

void FinlandRules::update_staff_awards()
{
    Person *staff_a = (Person *)staff_records->find_manager_of_month(FINNISH_PREMIER_DIVISION);
    if (staff_a != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 24))->record_winner(staff_a->id, staff_a->club->id, staff_records->field_14, staff_records->field_16);
    }
    Person *staff_b = (Person *)staff_records->find_manager_of_month(FINNISH_FIRST_DIVISION);
    if (staff_b != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 44))->record_winner(staff_b->id, staff_b->club->id, staff_records->field_14, staff_records->field_16);
    }
    ((MonthAward *)*(s32 *)(this->field_4 + 20))->pick_month_winner((Nation *)this->field_a, -1);
    ((MonthAward *)*(s32 *)(this->field_4 + 40))->pick_month_winner((Nation *)this->field_a, -1);
}
