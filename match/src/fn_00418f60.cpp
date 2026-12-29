#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

u8 Awol::is_person_awol(Person *person, s32 no_check)
{
    s32 self = (s32)this;
    if (person == 0) {
        return 0;
    }
    s32 person_count_2 = *(s32 *)person;
    if (person_count_2 >= person_count) {
        return 0;
    }
    if (no_check != 0) {
        return *(s8 *)(*(s32 *)(self + 12) + person_count_2) & 1;
    }
    if (((Bits0_1 *)(*(s32 *)(self + 12) + person_count_2))->field != 0) {
        if (club_of(person) == 0) {
            ((Awol *)self)->return_from_awol(person);
        }
    }
    return *(s8 *)(*(s32 *)(self + 12) + *(s32 *)person) & 1;
}
