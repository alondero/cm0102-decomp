#include "game.h"

u32 Notes::find_staff_note(Person *manager, Person *person)
{
    s32 result;
    LinkedList *list;
    s32 manager_slot = person_count - *(s32 *)manager - 1;
    if (manager_slot >= 0) {
        if (manager_slot < 16) {
            s32 i = 0;
            *(s32 *)(*(s32 *)((s32)this + manager_slot * 8) + 10) = *(s32 *)(*(s32 *)((s32)this + manager_slot * 8) + 2);
            list = (LinkedList *)*(s32 *)((s32)this + manager_slot * 8);
            if (*(s16 *)list > 0) {
                while (1) {
                    s32 note = list->next_item();
                    if (note != 0) {
                        if (*(s32 *)note != *(s32 *)person) {
                            list = (LinkedList *)*(s32 *)((s32)this + manager_slot * 8);
                            i++;
                            if (i >= *(s16 *)list) {
                                break;
                            }
                        } else {
                            return note;
                        }
                    } else {
                        result = 0;
                        return result;
                    }
                }
                result = 0;
            } else {
                result = 0;
            }
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    return result;
}
