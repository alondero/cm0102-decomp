#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void Media::remove_transfer_interests(Person *person)
{
    char *interests;
    s32 value = 0;
    for (s32 i = 0; i < this->interest_count; i = i + 1, value = value + 25) {
        interests = this->interests;
        s32 value_2 = value + (s32)interests;
        if (*(s32 *)(value + (s32)interests) == *(s32 *)person) {
            memcpy((s32 *)value_2, (s32 *)(this->interest_count * 5 + this->interest_count * 20 + (s32)interests - 25), 25);
            i--;
            this->interest_count--;
            value -= 25;
        }
    }
    s32 count = this->interest_count;
    if (count != 0) {
        here::fn_00945333((s32)this->interests, count, 25, (u32)compare_interest_entries);
    }
}
