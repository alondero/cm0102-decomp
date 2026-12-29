#include "game.h"

u8 Awol::is_person_disciplined(Person *person)
{
    LinkedList *offence_list;
    LinkedList *offence_list_2;
    if (person != 0) {
        if (person->id < person_count) {
            offence_list_2 = this->offence_list;
            if (offence_list_2 != 0) {
                s32 count = 0;
                offence_list_2->field_a = offence_list_2->field_2;
                offence_list = this->offence_list;
                if (offence_list->field_0 > 0) {
                    while (1) {
                        s32 item = offence_list->next_item();
                        if (item != 0) {
                            if (*(s32 *)item != person->id) {
                                offence_list = this->offence_list;
                                count++;
                                if (count >= offence_list->field_0) {
                                    break;
                                }
                            } else {
                                return 1;
                            }
                        } else {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
