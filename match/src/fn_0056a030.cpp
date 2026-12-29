#include "game.h"

u32 Dispute::get_dispute_club(Person *person)
{
    s32 *entry;
    LinkedList *linked_list;
    LinkedList *linked_list_2;
    char *dispute_flags;
    if (person != 0) {
        dispute_flags = this->dispute_flags;
        if (dispute_flags != 0) {
            if (*(s8 *)(person->id + (s32)dispute_flags) != 0) {
                linked_list_2 = this->field_0;
                if (linked_list_2 != 0) {
                    s32 index = 0;
                    linked_list_2->field_a = linked_list_2->field_2;
                    linked_list = this->field_0;
                    if (linked_list->field_0 > 0) {
                        while (1) {
                            entry = (s32 *)linked_list->next_item();
                            if (entry != 0) {
                                if (*entry != person->id) {
                                    linked_list = this->field_0;
                                    index++;
                                    if (index >= linked_list->field_0) {
                                        break;
                                    }
                                } else {
                                    return entry[1];
                                }
                            } else {
                                return -1;
                            }
                        }
                    }
                }
            }
        }
    }
    return -1;
}
