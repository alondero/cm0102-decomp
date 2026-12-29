#include "game.h"

u32 Scrman::count_ready_seats()
{
    Scrman *self = this;
    u32 count = 0;
    for (u32 i = 0; i < 16u; ++i) {
        s16 value = self->page_depths[i];
        if (value <= 0 || *(u32 *)((s32)&self->field_7ee + i * 0x300u) != 0) {
            ++count;
        }
    }
    return count;
}
