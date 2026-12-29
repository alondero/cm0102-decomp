#include "game.h"

void Awol::end_unfit_spell(Person *person)
{
    if (person != 0 && this->person_flags != 0 && (s8)(*(s8 *)(person->id + (s32)this->person_flags) & 2) != 0) {
        if ((s8)(*(s8 *)(person->id + (s32)this->person_flags) | 2) != 0) {
            *(s8 *)(person->id + (s32)this->person_flags) = *(s8 *)(person->id + (s32)this->person_flags) ^ 2;
        }
        if (this->unfit_list != 0) {
            this->unfit_list->field_a = this->unfit_list->field_2;
            for (s32 i = 0; i < this->unfit_list->field_0; i++) {
                s32 item = this->unfit_list->next_item();
                if (item == 0) {
                    break;
                }
                if (*(s32 *)item == person->id) {
                    this->unfit_list->remove_matching_item((char *)item);
                    break;
                }
            }
        }
    }
}
