#include "game.h"
struct T {
    s32 record_winner(s32, s32, s8, s16);  // fn_007671c0
};

u32 IrelandRules::pick_monthly_winners()
{
    ((MonthAward *)*(s32 *)(this->field_4 + 12))->pick_month_winner(this->field_a, -1);
    Person *manager = (Person *)staff_records->find_manager_of_month(IRISH_PREMIER_DIVISION);
    if (manager != 0) {
        ((T *)*(s32 *)(this->field_4 + 40))->record_winner(manager->id, manager->club->id, staff_records->field_14, staff_records->field_16);
    }
    Person *manager_2 = (Person *)staff_records->find_manager_of_month(IRISH_FIRST_DIVISION);
    if (manager_2 != 0) {
        manager_2 = (Person *)((T *)*(s32 *)(this->field_4 + 68))->record_winner(manager_2->id, manager_2->club->id, staff_records->field_14, staff_records->field_16);
    }
    return (s32)manager_2;
}
