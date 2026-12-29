#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

u8 Awol::is_person_awol(Person *person, s32 no_check)
{
    Awol *self = this;
    if (person == 0) {
        return 0;
    }
    s32 person_count_2 = person->id;
    if (person_count_2 >= person_count) {
        return 0;
    }
    if (no_check != 0) {
        return *(s8 *)((s32)self->person_flags + person_count_2) & 1;
    }
    if (((Bits0_1 *)((s32)self->person_flags + person_count_2))->field != 0) {
        if (club_of(person) == 0) {
            self->return_from_awol(person);
        }
    }
    return *(s8 *)((s32)self->person_flags + person->id) & 1;
}
