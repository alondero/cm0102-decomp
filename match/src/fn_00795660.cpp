#include "game.h"

void Notes::remove_staff_note(Person *manager, Person *person)
{
    LinkedList *list;
    s32 manager_slot = person_count - manager->id - 1;
    if (manager_slot >= 0 && manager_slot < 16) {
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
                            return;
                        }
                    } else {
                        this[manager_slot].field_0->remove_matching_item((char *)note);
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
}
