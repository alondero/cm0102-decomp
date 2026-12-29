#include "game.h"

u8 Awol::is_person_unfit(Person *person)
{
    s32 self = (s32)this;
    if (person == 0) {
        return 0;
    }
    s32 person_count_2 = *(s32 *)person;
    if (person_count_2 >= person_count) {
        return 0;
    }
    if ((s8)(*(s8 *)(*(s32 *)(self + 12) + person_count_2) & 2) != 0) {
        if (club_of(person) == 0) {
            ((Awol *)self)->end_unfit_spell(person);
        }
    }
    return *(s8 *)(*(s32 *)(self + 12) + *(s32 *)person) & 2;
}
