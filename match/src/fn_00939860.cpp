#include "game.h"

void flip_points(u8 *self)
{
    u32 *cursor;
    u32 owner = *(u32 *)(self + 8);
    s16 count = *(s16 *)(self + 62);
    u32 base = *(u32 *)(owner + 0x18);
    cursor = (u32 *)*(u32 *)(self + 32);
    for (; count >= 0; count--) {
        cursor--;
        u32 offset = *cursor;
        *(u8 *)(base + offset) ^= 1;
    }
    *(u16 *)(self + 62) = 0;
    *(u32 *)(self + 32) = (u32)cursor;
}
