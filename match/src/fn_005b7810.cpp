#include "game.h"

u32 format_short_position(s16 mask, char *out, s32 size, s32 with_side)
{
    char role_text[8];
    char side_text[8];
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 10) {
        REPORT_ERROR(formation_source, 3340);
        return 0;
    }
    *out = 0;
    if ((s8)(mask & 1) != 0) {
        format_text(out, g_009b7610, empty_text);
        return 1;
    }
    if ((s8)(mask & 2) != 0) {
        format_text(role_text, g_009b75e4, empty_text);
    } else {
        if ((s8)(mask & 4) != 0) {
            format_text(role_text, g_009b75c0, empty_text);
        } else {
            if ((s8)(mask & 8) != 0) {
                format_text(role_text, g_009b7588, empty_text);
            } else {
                if ((s8)(mask & 16) != 0) {
                    format_text(role_text, g_009b7508, empty_text);
                } else {
                    if ((s8)(mask & 32) != 0) {
                        format_text(role_text, g_009b7544, empty_text);
                    } else {
                        if ((s8)(mask & 64) != 0) {
                            format_text(role_text, g_009b74b4, empty_text);
                        } else {
                            REPORT_ERROR(formation_source, 3399);
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (with_side != 0 && strlen(role_text) > 1) {
        print_to_text(out, role_text);
        return 1;
    }
    if ((s8)(mask & 128) != 0) {
        format_text(side_text, g_009b744c, empty_text);
    } else {
        if ((s16)(mask & 256) != 0) {
            format_text(side_text, g_009b7428, empty_text);
        } else {
            if ((s16)(mask & 512) != 0) {
                format_text(side_text, g_009b7428, empty_text);
            } else {
                if ((s16)(mask & 1024) != 0) {
                    format_text(side_text, g_009b7428, empty_text);
                } else {
                    if ((s16)(mask & 2048) != 0) {
                        format_text(side_text, g_009b746c, empty_text);
                    } else {
                        REPORT_ERROR(formation_source, 3449);
                        return 0;
                    }
                }
            }
        }
    }
    print_to_text(out, g_0099ec04, role_text, side_text);
    return 1;
}
