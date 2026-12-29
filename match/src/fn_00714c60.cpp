#include "game.h"

u8 MatchPl::has_marker(u32 value)
{
    u32 self = (u32)this;
    s8 count = *(s8 *)(self + 0x101u);
    for (s8 index = 0; index < count; ++index) {
        if (*(u32 *)(self + 0x1aeu + (u32)index * 4u) == value) {
            return 1;
        }
    }
    return 0;
}
