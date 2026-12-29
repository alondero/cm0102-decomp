#include "game.h"

u32 TransferManager::count_appearances_for_bonus(Person *person, s8 kind)
{
    if (kind == 4) {
        return *(u8 *)&person->international_caps - *(u8 *)((s32)this->person_flags + *(s32 *)person * 8 + 7);
    }
    if (contract_manager_2->find_contract(person) != 0) {
        return (u16)*(s16 *)((s32)contract_manager_2->find_contract(person) + 59);
    }
    return 0;
}
