#include "game.h"

void add_person_link(Person *person, Person *other, u32 val)
{
    char *base;
    if ((u32)person == 0u) {
        return;
    }
    u32 idx1 = *(u32 *)person;
    u32 count = *(u32 *)&person_count;
    if ((s32)idx1 >= (s32)count) {
        return;
    }
    if ((u32)other == 0u) {
        return;
    }
    u32 idx2 = *(u32 *)other;
    if ((s32)idx2 >= (s32)count) {
        return;
    }
    if (*(u32 *)((u32)person_contract_index + idx1 * 79u + 0x27u) == 0xffffffffu) {
        *(u32 *)((u32)person_contract_index + idx1 * 79u + 0x27u) = idx2;
        idx1 = *(u32 *)person;
        base = person_contract_index;
        *(u32 *)((u32)base + idx1 * 79u + 0x37u) = val;
        return;
    }
    *(u32 *)((u32)person_contract_index + idx1 * 79u + 0x3bu) = idx2;
    idx1 = *(u32 *)person;
    base = person_contract_index;
    *(u32 *)((u32)base + idx1 * 79u + 0x4bu) = val;
}
