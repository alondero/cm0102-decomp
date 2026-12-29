#include "game.h"

void MatchPl::remove_marker(u32 target)
{
    u32 self = (u32)this;
    s8 count = (s8)*(u8 *)(self + 0x101u);
    u8 index = 0;
    if (count <= 0) {
        0;
        return;
    }
    while ((s8)index < count) {
        if (*(u32 *)(self + (u32)(s32)(s8)index * 4u + 0x1aeu) == target) {
            if (index != 0xffu) {
                u32 last = *(u32 *)(self + (u32)(s32)count * 4u + 0x1aau);
                *(u32 *)(self + (u32)(s32)(s8)index * 4u + 0x1aeu) = last;
                index = *(u8 *)(self + 0x101u) - 1u;
                *(u8 *)(self + 0x101u) = index;
            }
            index;
            return;
        }
        ++index;
    }
    index;
}
