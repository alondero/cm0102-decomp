#include "game.h"

void ContractManager::clear_second_contract(Person *entry)
{
    u32 self = (u32)this;
    char *table;
    char *base;
    u32 index = *(u32 *)entry;
    table = person_contract_index;
    u32 value = *(u32 *)((u32)table + index * 79u + 4u);
    if (value == 0xffffffffu) {
        value;
        return;
    }
    base = (char *)*(u32 *)self;
    *(u32 *)((u32)base + value * 80u) = 0xffffffffu;
    index = *(u32 *)entry;
    table = person_contract_index;
    *(u32 *)((u32)table + index * 79u + 4u) = 0xffffffffu;
    table;
}
