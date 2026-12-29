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
            if (value == ENGLAND) {
                if (out != 0) {
                    format_text(out, g_009eb078, empty_text);
                    return 1;
                }
            } else {
                if (value == GERMANY) {
                    if (out != 0) {
                        format_text(out, g_009eb064);
                        return 1;
                    }
                } else {
                    if (value == ITALY) {
                        if (out != 0) {
                            format_text(out, g_009eb050);
                            return 1;
                        }
                    } else {
                        if ((value != PORTUGAL && value != SPAIN) == 0) {
                            if (out != 0) {
                                format_text(out, g_009eb03c);
                                return 1;
                            }
                        } else {
                            if (value != SWEDEN) {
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
