#include "game.h"

u32 ContractManager::get_contract_wage(Person *person)
{
    if (person != 0) {
        s32 value = person->id;
        if (value < person_count) {
            s32 value_2 = *(s32 *)(value * 79 + (s32)person_contract_index);
            if (value_2 >= 0) {
                s32 value_3 = value_2 * 80 + (s32)this->field_0;
                if (value_3 != 0) {
                    return *(s32 *)(value_3 + 12);
                }
            }
        }
    }
    return 0;
}
