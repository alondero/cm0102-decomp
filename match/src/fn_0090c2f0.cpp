#include "game.h"

u8 strip_accent(u32 arg)
{
    if ((u8)arg < 0x20u) {
        return arg;
    }
    return *(u8 *)((u32)g_00aa2156 + (u8)arg * 3u);
}
