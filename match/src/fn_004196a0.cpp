#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

void Awol::return_from_awol(Person *person)
{
    if (person != 0 && this->person_flags != 0 && ((Bits0_1 *)(*(s32 *)person + (s32)this->person_flags))->field != 0) {
        if ((s8)(*(s8 *)(*(s32 *)person + (s32)this->person_flags) | 1) != 0) {
            *(s8 *)(*(s32 *)person + (s32)this->person_flags) = *(s8 *)(*(s32 *)person + (s32)this->person_flags) ^ 1;
        }
        if (*(s32 *)this != 0) {
            *(s32 *)(*(s32 *)this + 10) = *(s32 *)(*(s32 *)this + 2);
            for (s32 i = 0; i < *(s16 *)*(s32 *)this; i++) {
                s32 item = ((LinkedList *)*(s32 *)this)->next_item();
                if (item == 0) {
                    break;
                }
                if (*(s32 *)item == *(s32 *)person) {
                    ((LinkedList *)*(s32 *)this)->remove_matching_item((char *)item);
                    break;
                }
            }
        }
    }
}
