#include "game.h"

Person *FogOfWar::get_fog_entry(Person *person)
{
    if (person == 0) {
        return person;
    }
    return (Person *)*(s32 *)((s32)this + person_count * 4 - *(s32 *)person * 4 - 4);
}
