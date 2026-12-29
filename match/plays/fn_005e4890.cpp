#include "game.h"

u32 scale_pixel_colour(u16 colour, u8 percent, Preferences *format)
{
    Preferences *pixel_format_2;
    if (is_display_disabled != 0) {
        return 0;
    }
    pixel_format_2 = format;
    if (format == 0) {
        pixel_format_2 = (Preferences *)pixel_format;
    }
    s32 value = (u8)((u32)(((s32)pixel_format_2->disliked_clubs[0] & colour) * 256) / (u32)((s32)pixel_format_2->disliked_clubs[0] + 1)) * percent / 100;
    s32 value_2 = (u8)((u32)(((s32)pixel_format_2->disliked_clubs[1] & colour) * 256) / (u32)((s32)pixel_format_2->disliked_clubs[1] + 1)) * percent / 100;
    s32 value_3 = (u8)((u32)(((s32)pixel_format_2->disliked_clubs[2] & colour) * 256) / (u32)((s32)pixel_format_2->disliked_clubs[2] + 1)) * percent / 100;
    if (value_3 >= 255) {
        value_3 = 255;
    }
    if (value_2 >= 255) {
        value_2 = 255;
    }
    if (value >= 255) {
        value = 255;
    }
    if (format == 0) {
        format = (Preferences *)pixel_format;
    }
    if ((s32)format->disliked_clubs[1] == 2016) {
        return ((u8)(value & 0xfffffff8u) * 32 | (u16)((u8)value_2 & 0xfffc)) * 8 | (u8)((u8)value_3 >> 3);
    }
    return ((u16)((u8)value & 0xfff8) * 32 | (u16)((u8)value_2 & 0xfff8)) * 4 | (u8)((u8)value_3 >> 3);
}
