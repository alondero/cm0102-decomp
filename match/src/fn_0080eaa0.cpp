#include "game.h"

u8 SearchScreens2::get_search_kind(u32 selector)
{
    u32 self = (u32)this;
    u8 chosen = (u8)selector;
    if (chosen == 0xff) {
        chosen = *(u8 *)self;
    }
    u32 index = (u32)(s32)(s8)chosen;
    u32 product = index * 21;
    u8 value = *(u8 *)(self + index * 688 + 11);
    return value;
}
