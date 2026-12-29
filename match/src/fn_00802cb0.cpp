#include "game.h"

u32 Scrman::claim_progress_slot(u32 selector, u32 destination)
{
    u32 self = (u32)this;
    u8 byte = (u8)selector;
    *(u8 *)destination = byte;
    if (byte != 0xff) {
        s32 row = *(s16 *)(self + 0x382a);
        u32 index = (u32)(row * 10 + (s32)(s8)byte);
        *(u32 *)(self + index * 4u + 0x26250a) = 1;
        return index;
    }
    return destination;
}
