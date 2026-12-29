#include "game.h"

u32 describe_single_position(s16 position, char *out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 100) {
        REPORT_ERROR(formation_source, 3478);
        return 0;
    } else {
        *out = 0;
        if (position == 1) {
            format_text(out, g_009b7600);
            return 1;
        }
        if (position == 2) {
            format_text(out, g_009b75dc);
            return 1;
        }
        if (position == 4) {
            format_text(out, g_009b75b0);
            return 1;
        }
        if (position == 8) {
            format_text(out, g_009b756c);
            return 1;
        }
        if (position == 16) {
            format_text(out, g_009b74f8);
            return 1;
        }
        if (position == 32) {
            format_text(out, g_009b7528);
            return 1;
        }
        if (position == 64) {
            format_text(out, g_009b7484, empty_text);
            return 1;
        }
        if (position == 128) {
            format_text(out, g_009b7444);
            return 1;
        }
        if (position == 256) {
            format_text(out, g_009ccacc);
            return 1;
        }
        if (position == 512) {
            format_text(out, g_009b7420);
            return 1;
        }
        if (position == 1024) {
            format_text(out, g_009ccaa0);
            return 1;
        }
        if (position == 2048) {
            format_text(out, g_009b7464);
            return 1;
        }
        if (position == 0x1000) {
            format_text(out, g_009ccad8);
            return 1;
        }
        strcpy(out, empty_text);
        return 1;
    }
}
