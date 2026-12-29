#include "game.h"

s32 format_time_length(s32 days, char *out, s32 size, s32 approximate)
{
    char unused[256];
    char unused_2[256];
    if (size < 12) {
        REPORT_ERROR(record_utils_source, 648);
        return 0;
    }
    if (approximate != 0) {
        if (days < 1) {
            *out = 0;
            return 1;
        }
        if (days == 1) {
            format_text(out, g_00a7a1d0);
            return 1;
        }
        if (days < 6) {
            format_text(out, g_00a7a1c4);
            return 1;
        }
        if (days < 9) {
            format_text(out, g_00a7a1b4);
            return 1;
        }
        if (days < 14) {
            format_text(out, g_00a7a1a4);
            return 1;
        }
        if (days < 28) {
            format_text(out, g_00a7a188, days / 7);
            return 1;
        }
        if (days < 40) {
            format_text(out, g_00a7a178);
            return 1;
        }
        if (days < 365) {
            format_text(out, g_00a7a15c, days / 30 + 1);
            return 1;
        }
        if (days < 450) {
            format_text(out, g_00a7a14c);
            return 1;
        }
        if (days < 630) {
            format_text(out, g_00a7a13c);
            return 1;
        }
        if (days < 910) {
            format_text(out, g_00a7a12c);
            return 1;
        }
        format_text(out, g_00a7a110, days / 365);
        return 1;
    }
    if (days < 1) {
        *out = 0;
        return 1;
    }
    if (days < 14) {
        if (days == 1) {
            format_text(out, g_00a7a108);
            return 1;
        }
        format_text(out, g_00a7a0f4, days);
        return 1;
    }
    if (days < 43) {
        s32 weeks = days / 7;
        if (weeks == 1) {
            format_text(out, g_00a7a0ec);
            return 1;
        }
        format_text(out, g_00a7a0d8, weeks);
        return 1;
    }
    s32 months = (days - 15) / 30 + 1;
    if (months == 1) {
        format_text(out, g_00a7a0d0);
        return 1;
    }
    format_text(out, g_00a7a0b8, months);
    return 1;
}
