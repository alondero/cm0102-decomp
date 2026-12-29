#include "game.h"

u32 get_position_on_pitch(s16 position_mask, s32 left, s32 top, s32 right, s32 bottom, s32 out_x, s32 out_y, s32 wide)
{
    u8 whole_frame[512];
    s32 scaled;
    s32 width;
    s32 quotient;
    s32 span;
    if ((s8)(position_mask & 1) != 0) {
        *(s32 *)out_x = (right - left) / 2 + left;
        *(s32 *)out_y = bottom - 10;
        return 1;
    }
    if ((s8)(position_mask & 2) != 0) {
        *(s32 *)out_y = bottom - (bottom - top) / 12 - 15;
    } else if ((s8)(position_mask & 4) != 0) {
        *(s32 *)out_y = bottom - (bottom - top) / 6 - 20;
    } else if ((s8)(position_mask & 8) != 0) {
        *(s32 *)out_y = (top * 2 - bottom * 2) / 6 + bottom - 10;
    } else {
        if ((s8)(position_mask & 16) != 0) {
            span = top * 3 - bottom * 3;
        } else {
            if ((s8)(position_mask & 32) != 0) {
                quotient = (top * 4 - bottom * 4) / 6 + bottom;
                goto L15_l;
            }
            if ((s8)(position_mask & 64) == 0) {
                REPORT_ERROR(tactics_screens_source, 0x21a8);
                return 0;
            }
            span = top * 5 - bottom * 5;
        }
        quotient = span / 6 + bottom;
    L15_l:;
        ;
        *(s32 *)out_y = quotient;
    }
    if ((s8)(position_mask & 128) != 0) {
        if (wide != 0) {
            width = right - left;
        } else {
            *(s32 *)out_x = (right - left) / 8 + left;
            return 1;
        }
    } else {
        if ((s16)(position_mask & 256) != 0) {
            if (wide != 0) {
                *(s32 *)out_x = (right * 3 - left * 3) / 10 + left;
                return 1;
            }
            *(s32 *)out_x = (right * 3 - left * 3) / 8 + left;
            return 1;
        }
        if ((s16)(position_mask & 512) != 0) {
            scaled = right * 5 - left * 5;
        } else {
            if ((s16)(position_mask & 1024) != 0) {
                if (wide != 0) {
                    width = right * 7 - left * 7;
                    goto L29_l;
                }
                *(s32 *)out_x = (right * 5 - left * 5) / 8 + left;
                return 1;
            }
            if ((s16)(position_mask & 2048) == 0) {
                REPORT_ERROR(tactics_screens_source, 0x21dd);
                return 0;
            }
            if (wide != 0) {
                scaled = right * 9 - left * 9;
            } else {
                *(s32 *)out_x = (right * 7 - left * 7) / 8 + left;
                return 1;
            }
        }
        *(s32 *)out_x = scaled / 10 + left;
        return 1;
    }
L29_l:;
    ;
    *(s32 *)out_x = width / 10 + left;
    return 1;
}
