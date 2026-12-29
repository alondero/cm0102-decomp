#include "game.h"

u32 PlayerSearch2::get_match_entry(u32 argument)
{
    u8 *self = (u8 *)this;
    s8 index = (s8)argument;
    s8 count = (s8)self[417];
    if (index >= count) {
        return 0;
    }
    s32 position = (s8)self[416];
    position += index;
    if (position >= 10) {
        position -= 10;
    }
    return (u32)self + (u32)position * 41u + 6u;
}
