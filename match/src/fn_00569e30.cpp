#include "game.h"

u8 Dispute::is_in_dispute(Person *person, s32 ignore_club)
{
    s32 self = (s32)this;
    if (person == 0) {
        return 0;
    }
    s32 person_id = *(s32 *)person;
    if (person_id >= person_count) {
        return 0;
    }
    s8 flag = *(s8 *)(*(s32 *)(self + 4) + person_id);
    if (flag != 0 && g_00ae233c == 0) {
        ((Dispute *)self)->remove_dispute(person);
        return 0;
    }
    if (ignore_club == 0) {
        if (flag != 0) {
            if (club_of(person) == 0) {
                ((Dispute *)self)->remove_dispute(person);
                return 0;
            }
        }
        s8 result = *(s8 *)(*(s32 *)person + *(s32 *)(self + 4));
        return result;
    }
    return flag;
}
