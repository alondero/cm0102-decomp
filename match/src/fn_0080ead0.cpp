#include "game.h"

u32 SearchScreens2::get_search_club(u32 selector)
{
    u32 self = (u32)this;
    u8 chosen = (u8)selector;
    if (chosen == 0xffu) {
        chosen = *(u8 *)self;
    }
    u32 index = (u32)(s32)(s8)chosen;
    return *(u32 *)(self + index * 688u + 0x191u);
}
