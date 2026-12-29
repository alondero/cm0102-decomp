#include "game.h"

u32 Notes::find_staff_note(Person *manager, Person *person)
{
    s32 result;
    LinkedList *list;
    s32 manager_slot = person_count - manager->id - 1;
    if (manager_slot >= 0) {
        if (manager_slot < 16) {
            s32 i = 0;
            this[manager_slot].field_0->field_a = this[manager_slot].field_0->field_2;
            list = this[manager_slot].field_0;
            if (list->field_0 > 0) {
                while (1) {
                    s32 note = list->next_item();
                    if (note != 0) {
                        if (*(s32 *)note != person->id) {
                            list = this[manager_slot].field_0;
                            i++;
                            if (i >= list->field_0) {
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
