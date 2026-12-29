#include "game.h"

u32 Scrman::release_progress_slot(u32 selector)
{
    u32 self = (u32)this;
    u32 row = (u32)(s32)*(s16 *)(self + 0x382au);
    u32 column = (u32)(s32)(s8)selector;
    u32 index = row * 10u + column;
    *(u32 *)(self + index * 4u + 0x26250au) = 0;
    return index;
}
