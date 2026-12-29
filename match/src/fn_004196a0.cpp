#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

void Awol::return_from_awol(Person *person)
{
    if (person != 0 && this->person_flags != 0 && ((Bits0_1 *)(person->id + (s32)this->person_flags))->field != 0) {
        if ((s8)(*(s8 *)(person->id + (s32)this->person_flags) | 1) != 0) {
            *(s8 *)(person->id + (s32)this->person_flags) = *(s8 *)(person->id + (s32)this->person_flags) ^ 1;
        }
        if (this->field_0 != 0) {
            this->field_0->field_a = this->field_0->field_2;
            for (s32 i = 0; i < this->field_0->field_0; i++) {
                s32 item = this->field_0->next_item();
                if (item == 0) {
                    break;
                }
                if (*(s32 *)item == person->id) {
                    this->field_0->remove_matching_item((char *)item);
                    break;
                }
            }
        }
    }
}
