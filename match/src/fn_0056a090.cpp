#include "game.h"

void Dispute::remove_dispute(Person *person)
{
    if (person != 0 && this->dispute_flags != 0 && *(s8 *)((s32)this->dispute_flags + person->id) != 0) {
        *(s8 *)((s32)this->dispute_flags + person->id) = 0;
        if (this->field_0 != 0) {
            this->field_0->field_a = this->field_0->field_2;
            for (s32 index = 0; index < this->field_0->field_0; index++) {
                s32 entry = this->field_0->next_item();
                if (entry == 0) {
                    break;
                }
                if (*(s32 *)entry == person->id) {
                    this->field_0->remove_matching_item((char *)entry);
                    break;
                }
            }
        }
    }
}
