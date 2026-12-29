#include "game.h"

void FogOfWar::clear_fog_for_person(Person *person)
{
    u32 self = (u32)this;
    u32 *row;
    if (person == 0) {
        return;
    }
    s32 index = (s32)*(u32 *)person;
    s32 limit = person_count;
    if (index >= limit) {
        return;
    }
    if (*(u8 *)&g_009cc270 == 0) {
        return;
    }
    u32 offset = 0;
    u32 remaining = 16u;
    do {
        row = (u32 *)*(u32 *)(self + offset);
        if (row != 0 && row[1] != 0) {
            index = (s32)*(u32 *)person;
            if (index < person_count && *(u8 *)&g_009cc270 != 0) {
                u32 base = *row;
                *(u8 *)(base + (u32)index * 9u) = 0;
            }
        }
        offset += 4u;
        remaining--;
    } while (remaining != 0);
}
