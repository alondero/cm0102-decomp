#include "game.h"

u32 ContractManager::find_second_contract(Person *argument)
{
    u32 self = (u32)this;
    char *table;
    char *base;
    if (!argument) {
        return 0;
    }
    u32 index = *(u32 *)argument;
    u32 limit = *(u32 *)&person_count;
    if ((s32)index >= (s32)limit) {
        return 0;
    }
    table = person_contract_index;
    u32 entry = *(u32 *)((u32)table + index * 79u + 4u);
    if ((s32)entry < 0) {
        return 0;
    }
    base = (char *)*(u32 *)self;
    return (u32)base + entry * 80u;
}
