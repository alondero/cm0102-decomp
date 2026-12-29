#include "game.h"

u8 Injury::get_injury_category(u32 selector)
{
    u32 unused_this = (u32)this;
    u32 index = (u32)(s32)(s8)selector;
    u8 value = *(u8 *)((u32)injury_categories + index * 13);
    return value;
}
