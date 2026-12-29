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
            if (*(s8 *)(*(s32 *)person + (s32)dispute_flags) != 0) {
                linked_list_2 = (LinkedList *)*(s32 *)this;
                if (linked_list_2 != 0) {
                    s32 index = 0;
                    linked_list_2->field_a = linked_list_2->field_2;
                    linked_list = (LinkedList *)*(s32 *)this;
                    if (*(s16 *)linked_list > 0) {
                        while (1) {
                            entry = (s32 *)linked_list->next_item();
                            if (entry != 0) {
                                if (*entry != *(s32 *)person) {
                                    linked_list = (LinkedList *)*(s32 *)this;
                                    index++;
                                    if (index >= *(s16 *)linked_list) {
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
