#include "game.h"

u8 fold_character(s32 arg)
{
    if ((u8)arg < 0x20u) {
        return arg;
    }
    return *(u8 *)((u32)g_00aa2155 + (u8)arg * 3u);
}
