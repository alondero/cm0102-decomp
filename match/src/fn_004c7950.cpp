#include "game.h"

void ContractManager::add_staff_contract(Person *record, s32 argument)
{
    u32 self = (u32)this;
    char *table;
    char *entries;
    u32 slot = ((ContractManager *)self)->get_free_contract_slot(1);
    if ((s32)slot < 0) {
        slot;
        return;
    }
    u32 index = *(u32 *)record;
    table = person_contract_index;
    *(u32 *)((u32)table + index * 79u) = slot;
    index = *(u32 *)record;
    entries = (char *)*(u32 *)self;
    *(u32 *)((u32)entries + slot * 80u) = index;
    entries = (char *)*(u32 *)self;
    ((StaffContracts *)((u32)entries + slot * 80u))->set_new_contract(record, argument);
}
