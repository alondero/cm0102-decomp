#include "game.h"

u8 Awol::is_person_unfit(Person *person)
{
    Awol *self = this;
    if (person == 0) {
        return 0;
    }
    s32 person_count_2 = person->id;
    if (person_count_2 >= person_count) {
        return 0;
    }
    if ((s8)(*(s8 *)((s32)self->person_flags + person_count_2) & 2) != 0) {
        if (club_of(person) == 0) {
            self->end_unfit_spell(person);
        }
    }
    return *(s8 *)((s32)self->person_flags + person->id) & 2;
}
