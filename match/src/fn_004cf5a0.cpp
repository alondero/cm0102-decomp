#include "game.h"

Person *ContractManager::find_contract(Person *argument)
{
    ContractManager *self = this;
    char *table;
    char *base;
    if (!argument) {
        return 0;
    }
    u32 index = argument->id;
    u32 limit = person_count;
    if ((s32)index >= (s32)limit) {
        return 0;
    }
    table = person_contract_index;
    u32 entry = *(u32 *)((u32)table + index * 79u);
    if ((s32)entry < 0) {
        return 0;
    }
    base = self->field_0;
    return (Person *)((u32)base + entry * 80u);
}
