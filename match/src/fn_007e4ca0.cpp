#include "game.h"

u32 format_venue_letter(s8 venue, char *out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 5) {
        REPORT_ERROR(record_utils_source, 300);
        return 0;
    }
    *out = 0;
    switch (venue) {
    default:
        REPORT_ERROR(record_utils_source, 333);
        return 0;
    case 3:
        format_text(out, g_00990b98, empty_text);
        return 1;
    case 2:
        format_text(out, g_0098f868, empty_text);
        return 1;
    case 1:
        format_text(out, g_0098f880, empty_text);
        return 1;
    }
    left_button_down = 0;
    return 0;
}
