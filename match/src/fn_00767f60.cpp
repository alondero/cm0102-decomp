#include "game.h"

void MonthRatings::reset_for_month(u8 first, u16 second)
{
    u32 self = (u32)this;
    char *pointer;
    pointer = (char *)*(u32 *)self;
    if (pointer != 0) {
        free_memory((s32)pointer);
        *(u32 *)self = 0;
    }
    *(u32 *)(self + 8u) = 0;
    *(u32 *)(self + 4u) = 0;
    *(u8 *)(self + 0xcu) = first;
    *(u16 *)(self + 0xdu) = second;
}
