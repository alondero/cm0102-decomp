#include "game.h"

s32 get_kerning_offset(s16 font, s32 value, s32 index)
{
    if (font == -1) {
        return 0;
    }
    if (value == 0) {
        return 0;
    }
    u16 current = ((s16 *)value)[index];
    if (current != 0) {
        u16 previous = ((s16 *)value)[index - 1];
        if (previous == 124) {
            previous = 32;
        }
        if (current == 124) {
            current = 32;
        }
        s32 offset = *(s32 *)((u32)g_00ae2030 + font * 0x1404) * 3 / 4 - *(s32 *)((u32)g_00ae1db8 + (font * 0x1404 + current * 20)) - *(s32 *)((u32)g_00ae1dbc + (font * 0x1404 + previous * 20));
        if (offset < 0) {
            return 0;
        }
        return offset;
    }
    return 0;
}
