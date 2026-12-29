#include "game.h"

void split_pixel_colour(u32 colour, u32 red, u32 green, u32 blue, Preferences *format)
{
    Preferences *table;
    if (is_display_disabled != 0) {
        return;
    }
    table = format;
    if ((u32)table == 0u) {
        table = (Preferences *)pixel_format;
    }
    u32 mask = colour & 0xffffu;
    u32 value = (u32)table->disliked_clubs[0];
    *(u8 *)red = (u8)(((value & mask) << 8) / (value + 1u));
    value = (u32)table->disliked_clubs[1];
    *(u8 *)green = (u8)(((value & mask) << 8) / (value + 1u));
    value = (u32)table->disliked_clubs[2];
    *(u8 *)blue = (u8)(((value & mask) << 8) / (value + 1u));
}
