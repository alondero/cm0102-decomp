#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

u32 describe_position_mask(s16 mask, char *out, s32 size, s32 strict)
{
    char role_text[100];
    char side_text[100];
    char unused[256];
    char unused_2[256];
    s8 empty_text_2 = empty_text[0];
    *(s8 *)role_text = empty_text_2;
    memset((s32 *)&role_text[1], 0, 99);
    *(s8 *)side_text = empty_text_2;
    memset((s32 *)&side_text[1], 0, 99);
    if (out == 0 || size < 100) {
        REPORT_ERROR(formation_source, 3200);
        return 0;
    }
    *out = 0;
    if ((s8)(mask & 1) != 0) {
        format_text(out, g_009b7600);
        return 1;
    }
    if ((s8)(mask & 2) != 0) {
        format_text(role_text, g_009b75dc);
    } else {
        if ((s8)(mask & 4) != 0) {
            format_text(role_text, g_009b75b0);
        } else {
            if ((s8)(mask & 8) != 0) {
                format_text(role_text, g_009b756c);
            } else {
                if ((s8)(mask & 16) != 0) {
                    format_text(role_text, g_009b74f8);
                } else {
                    if ((s8)(mask & 32) != 0) {
                        format_text(role_text, g_009b7528);
                    } else {
                        if ((s8)(mask & 64) != 0) {
                            format_text(role_text, g_009b7484, empty_text);
                        } else if (strict != 0) {
                            REPORT_ERROR(formation_source, 3261);
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if ((s8)(mask & 128) != 0) {
        format_text(side_text, g_009b7444);
    } else {
        if ((s16)(mask & 256) != 0) {
            format_text(side_text, g_009ccacc);
        } else {
            if ((s16)(mask & 512) != 0) {
                format_text(side_text, g_009b7420);
            } else {
                if ((s16)(mask & 1024) != 0) {
                    format_text(side_text, g_009ccaa0);
                } else {
                    if ((s16)(mask & 2048) != 0) {
                        format_text(side_text, g_009b7464);
                    } else {
                        if (strict != 0) {
                            REPORT_ERROR(formation_source, 3306);
                            return 0;
                        }
                    }
                }
            }
        }
    }
    format_text(out, g_009ccab0, role_text, side_text);
    return 1;
}
