#include "game.h"

u8 ContractManager::get_squad_of_person(Person *person, Club *club)
{
    u8 whole_frame[512];
    Club *linked;
    if (club == 0) {
        REPORT_ERROR(contract_manager_source, 3032);
        return 1;
    }
    if (person != 0) {
        s32 value = person->id;
        if (value < person_count) {
            s32 value_2 = *(s32 *)(value * 79 + (s32)person_contract_index + 4);
            if (value_2 >= 0) {
                s32 contract = value_2 * 80 + (s32)this->field_0;
                if (contract != 0 && *(s32 *)(contract + 4) != club->id) {
                    linked = get_linked_club(club, 0, 1);
                    if (linked == 0 || *(s32 *)(contract + 4) != linked->id) {
                        if (get_linked_club(club, 0, 1) != 0) {
                            return 1;
                        }
                        s32 person_count_2 = person->id;
                        if (person_count_2 >= person_count) {
                            return (s8)(*(s8 *)53 & 64) != 0 ? 2 : 1;
                        }
                        s32 value_3 = *(s32 *)(person_count_2 * 79 + (s32)person_contract_index);
                        if (value_3 < 0) {
                            return (s8)(*(s8 *)53 & 64) != 0 ? 2 : 1;
                        }
                        if ((s8)(*(s8 *)(value_3 * 80 + (s32)this->field_0 + 53) & 64) == 0) {
                            return 1;
                        }
                        return 2;
                    }
                }
            }
        }
    }
    return person->playing_squad & 243;
}
