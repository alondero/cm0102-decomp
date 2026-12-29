#include "game.h"

Person *ShortlistManager::find_shortlist_slot(Club *club, Person *person, s32 staff_slot, s32 check_reserve)
{
    s8 i;
    s32 slots;
    s32 slot;
    s32 person_id;
    slots = *(s32 *)(*(s32 *)club * 9 + (s32)this->club_budgets);
    i = 0;
    person_id = *(s32 *)person;
    while (i < 40) {
        slot = i * 37 + slots;
        if (*(s32 *)(slot + 15) == person_id || check_reserve != 0 && *(s32 *)(slot + 19) == person_id) {
            if (staff_slot != 0) {
                if (*(s8 *)slot != 11) {
                    goto L10_l;
                }
            } else if (*(s8 *)slot == 11) {
                goto L10_l;
            }
        }
        i++;
    }
    return 0;
L10_l:;
    ;
    return (Person *)(slots + i * 37);
}
