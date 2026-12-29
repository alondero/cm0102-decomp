#include "game.h"

void get_line_metrics(s32 font, s32 out_horizontal, s32 out_vertical)
{
    *(s32 *)out_vertical = 0;
    *(s32 *)out_horizontal = 0;
    *(s16 *)(out_horizontal + 20) = 0;
    *(s16 *)(out_horizontal + 22) = 0;
    *(s16 *)(out_vertical + 20) = 0;
    *(s16 *)(out_vertical + 22) = 0;
    *(s16 *)(out_horizontal + 20) = *(s16 *)(font + 52);
    *(s16 *)(out_horizontal + 22) = *(s16 *)(font + 54);
    if (*(s32 *)(font + 24) != 0) {
        *(s32 *)out_horizontal = 1;
        s32 doublings = 0;
        *(s16 *)(out_horizontal + 4) = *(s16 *)(*(s32 *)(font + 24) + 8);
        *(s16 *)(out_horizontal + 6) = *(s16 *)(*(s32 *)(font + 24) + 10);
        *(s16 *)(out_horizontal + 8) = *(s16 *)(*(s32 *)(font + 24) + 12);
        *(s16 *)(out_horizontal + 10) = *(s16 *)(*(s32 *)(font + 24) + 14);
        *(s32 *)(out_horizontal + 12) = *(s16 *)(*(s32 *)(font + 24) + 24);
        *(s32 *)(out_horizontal + 16) = *(s16 *)(*(s32 *)(font + 24) + 22);
        while (1) {
            s32 rise = *(s32 *)(out_horizontal + 12);
            if (rise < 0x10000 && rise > -0x10000) {
                s32 run = *(s32 *)(out_horizontal + 16);
                if (run < 0x10000 && run > -0x10000) {
                    *(s32 *)(out_horizontal + 12) = rise * 2;
                    *(s32 *)(out_horizontal + 16) = run * 2;
                    doublings++;
                    if (doublings >= 16) {
                        break;
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        }
    }
    if (*(s32 *)(font + 28) != 0) {
        *(s32 *)out_vertical = 1;
        s32 vertical_doublings = 0;
        *(s16 *)(out_vertical + 4) = *(s16 *)(*(s32 *)(font + 28) + 8);
        *(s16 *)(out_vertical + 6) = *(s16 *)(*(s32 *)(font + 28) + 10);
        *(s16 *)(out_vertical + 8) = *(s16 *)(*(s32 *)(font + 28) + 12);
        *(s16 *)(out_vertical + 10) = *(s16 *)(*(s32 *)(font + 28) + 14);
        *(s32 *)(out_vertical + 12) = *(s16 *)(*(s32 *)(font + 28) + 24);
        *(s32 *)(out_vertical + 16) = *(s16 *)(*(s32 *)(font + 28) + 22);
        while (1) {
            s32 vertical_rise = *(s32 *)(out_vertical + 12);
            if (vertical_rise < 0x10000 && vertical_rise > -0x10000) {
                s32 vertical_run = *(s32 *)(out_vertical + 16);
                if (vertical_run < 0x10000 && vertical_run > -0x10000) {
                    *(s32 *)(out_vertical + 12) = vertical_rise * 2;
                    *(s32 *)(out_vertical + 16) = vertical_run * 2;
                    vertical_doublings++;
                    if (vertical_doublings >= 16) {
                        break;
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        }
    }
}
