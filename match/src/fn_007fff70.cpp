#include "game.h"

u32 Scrman::count_ready_seats()
{
    u32 self = (u32)this;
    u32 count = 0;
    for (u32 i = 0; i < 16u; ++i) {
        s16 value = ((s16 *)self)[i + 7173];
        if (value <= 0 || *(u32 *)(self + 0x7eeu + i * 0x300u) != 0) {
            ++count;
        }
    }
    return count;
}
