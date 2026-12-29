#include "game.h"

void PlayerRegen::remove_pooled_staff(char *staff_index)
{
    s32 *pointer;
    char *staff_pool;
    s32 *pointer_2;
    char **entry;
    s32 count = this->staff_pool_count;
    entry = (char **)this->staff_pool;
    for (s32 i = 0; i < count; i = i + 1, entry = entry + 4) {
        if (*entry == staff_index) {
            if (i < count - 1) {
                s32 value = i * 16;
                do {
                    staff_pool = this->staff_pool;
                    pointer = (s32 *)(value + (s32)staff_pool + 16);
                    pointer_2 = (s32 *)((s32)staff_pool + value);
                    i++;
                    value += 16;
                    *pointer_2 = *pointer;
                    pointer_2[1] = pointer[1];
                    pointer_2[2] = pointer[2];
                    pointer_2[3] = pointer[3];
                } while (i < this->staff_pool_count - 1);
            }
            *(s32 *)(this->staff_pool_count * 16 + (s32)this->staff_pool - 16) = -1;
            *(s32 *)(this->staff_pool_count * 16 + (s32)this->staff_pool - 12) = -1;
            *(s32 *)(this->staff_pool_count * 16 + (s32)this->staff_pool - 8) = -1;
            this->staff_pool_count--;
            return;
        }
    }
}
