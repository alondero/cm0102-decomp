#include "game.h"

char *get_time_of_day_name(u8 time_of_day_2, s32 is_capitalised)
{
    switch (time_of_day_2) {
    default:
        strcpy(g_00ae2484, empty_text);
        return g_00ae2484;
    case 2:
        if (is_capitalised != 0) {
            format_text(g_00ae2484, time_of_day_text_3);
            return g_00ae2484;
        }
        format_text(g_00ae2484, g_009b8cb0);
        return g_00ae2484;
    case 1:
        if (is_capitalised != 0) {
            format_text(g_00ae2484, time_of_day_text_2);
            return g_00ae2484;
        }
        format_text(g_00ae2484, g_009b8ca4);
        return g_00ae2484;
    case 0:
        if (is_capitalised != 0) {
            format_text(g_00ae2484, time_of_day_text);
            return g_00ae2484;
        }
        format_text(g_00ae2484, g_009b8c9c);
        return g_00ae2484;
    }
}
