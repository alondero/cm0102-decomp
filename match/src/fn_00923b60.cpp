#include "game.h"

void Weather::format_pitch_condition(char *out_text, s8 condition)
{
    switch (condition) {
    case 0:
        format_text(out_text, g_00ad4fb4, empty_text);
        return;
    case 1:
        format_text(out_text, g_00ad4fac);
        return;
    case 2:
        format_text(out_text, g_00ad4fa4);
        return;
    case 4:
        format_text(out_text, g_00ad4f20);
        return;
    case 8:
        format_text(out_text, g_00ad4f94);
        return;
    case 16:
        format_text(out_text, g_00ad4f8c);
        return;
    case 32:
        format_text(out_text, g_00ad4f84);
        return;
    case 64:
        format_text(out_text, g_00ad4f5c, empty_text);
        return;
    default:
        format_text(out_text, g_00ad4fb4, empty_text);
        return;
    }
}
