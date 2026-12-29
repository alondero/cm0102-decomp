#include "game.h"

void ContractManager::add_staff_contract(Person *record, s32 argument)
{
    ContractManager *self = this;
    char *table;
    char *entries;
    u32 slot = self->get_free_contract_slot(1);
    if ((s32)slot < 0) {
        slot;
        return;
    }
    u32 index = record->id;
    table = person_contract_index;
    *(u32 *)((u32)table + index * 79u) = slot;
    index = record->id;
    entries = self->field_0;
    *(u32 *)((u32)entries + slot * 80u) = index;
    entries = self->field_0;
    ((StaffContracts *)((u32)entries + slot * 80u))->set_new_contract(record, argument);
}
