#include "game.h"

u8 Dispute::is_in_dispute(Person *person, s32 ignore_club)
{
    Dispute *self = this;
    if (person == 0) {
        return 0;
    }
    s32 person_id = person->id;
    if (person_id >= person_count) {
        return 0;
    }
    s8 flag = *(s8 *)((s32)self->dispute_flags + person_id);
    if (flag != 0 && g_00ae233c == 0) {
        self->remove_dispute(person);
        return 0;
    }
    if (ignore_club == 0) {
        if (flag != 0) {
            if (club_of(person) == 0) {
                self->remove_dispute(person);
                return 0;
            }
        }
        s8 result = *(s8 *)(person->id + (s32)self->dispute_flags);
        return result;
    }
    return flag;
}
