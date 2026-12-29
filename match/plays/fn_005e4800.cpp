#include "game.h"

u32 make_pixel_colour(s8 red, u8 green, u8 blue, s32 format)
{
    if (is_display_disabled != 0) {
        return 0;
    }
    if (format == 0) {
        format = (u32)pixel_format;
    }
    if (*(s32 *)(format + 20) == 2016) {
        return ((u8)(red & 248) * 32 | green & 0xfffffffcu) * 8 | blue >> 3;
    }
    return ((u8)(red & 248) * 32 | green & 0xfffffff8u) * 4 | blue >> 3;
}
