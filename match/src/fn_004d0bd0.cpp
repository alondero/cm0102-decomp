#include "game.h"

void ContractManager::clear_second_contract(Person *entry)
{
    ContractManager *self = this;
    char *table;
    char *base;
    u32 index = entry->id;
    table = person_contract_index;
    u32 value = *(u32 *)((u32)table + index * 79u + 4u);
    if (value == 0xffffffffu) {
        value;
        return;
    }
    base = self->field_0;
    *(u32 *)((u32)base + value * 80u) = 0xffffffffu;
    index = entry->id;
    table = person_contract_index;
    *(u32 *)((u32)table + index * 79u + 4u) = 0xffffffffu;
    table;
}
