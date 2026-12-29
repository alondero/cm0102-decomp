#include "game.h"

u32 format_lower_division_name(s32 competition, char *out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (competition != 0) {
        if (out != 0 && size < 20) {
            REPORT_ERROR(key_nation_source, 1185);
        } else {
            s32 value = *(s32 *)competition;
            if (value == g_009cf2e4) {
                if (out != 0) {
                    format_text(out, g_009eb078, empty_text);
                    return 1;
                }
            } else {
                if (value == g_009cf314) {
                    if (out != 0) {
                        format_text(out, g_009eb064);
                        return 1;
                    }
                } else {
                    if (value == g_009cf360) {
                        if (out != 0) {
                            format_text(out, g_009eb050);
                            return 1;
                        }
                    } else {
                        if ((value != g_009cf434 && value != g_009cf488) == 0) {
                            if (out != 0) {
                                format_text(out, g_009eb03c);
                                return 1;
                            }
                        } else {
                            if (value != g_009cf4a8) {
                                return 0;
                            }
                            if (out != 0) {
                                format_text(out, g_009eb02c);
                            }
                        }
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
