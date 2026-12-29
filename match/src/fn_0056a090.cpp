#include "game.h"

void Dispute::remove_dispute(Person *person)
{
    if (person != 0 && this->dispute_flags != 0 && *(s8 *)((s32)this->dispute_flags + *(s32 *)person) != 0) {
        *(s8 *)((s32)this->dispute_flags + *(s32 *)person) = 0;
        if (*(s32 *)this != 0) {
            *(s32 *)(*(s32 *)this + 10) = *(s32 *)(*(s32 *)this + 2);
            for (s32 index = 0; index < *(s16 *)*(s32 *)this; index++) {
                s32 entry = ((LinkedList *)*(s32 *)this)->next_item();
                if (entry == 0) {
                    break;
                }
                if (*(s32 *)entry == *(s32 *)person) {
                    ((LinkedList *)*(s32 *)this)->remove_matching_item((char *)entry);
                    break;
                }
            }
        }
    }
}
