#include "game.h"

extern "C" void fn_0094cdcd(s32 value, s32 value_2, s32 value_3, s32 value_4, s32 value_5, s32 value_6, s32 value_7, s32 value_8, s32 value_9, s32 value_10, s32 value_11)
{
    s32 dst_end_day_2;
    s32 dst_start_day_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 dst_transition_ms_2;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    if (value_2 == 1) {
        value_18 = value_3 & 3;
        if (value_18 == 0) {
            value_15 = ((s32 *)g_00ad9824)[value_4];
        } else {
            value_15 = ((s32 *)g_00ad9858)[value_4];
        }
        value_17 = value_4 * 4;
        value_14 = value_15 + 1;
        value_13 = (value_3 * 365 + value_14 + (value_3 - 1 >> 2) - 0x63db) % 7;
        if (value_13 <= value_6) {
            dst_start_day_2 = value_14 + value_5 * 7 + value_6 - value_13 - 7;
        } else {
            dst_start_day_2 = value_14 + value_5 * 7 + value_6 - value_13;
        }
        if (value_5 == 5) {
            if (value_18 == 0) {
                value_16 = *(s32 *)((u32)g_00ad9828 + value_17);
            } else {
                value_16 = *(s32 *)((u32)g_00ad985c + value_17);
            }
            if (dst_start_day_2 > value_16) {
                dst_start_day_2 -= 7;
            }
        }
    } else {
        if ((s8)(value_3 & 3) == 0) {
            value_12 = ((s32 *)g_00ad9824)[value_4];
        } else {
            value_12 = ((s32 *)g_00ad9858)[value_4];
        }
        dst_start_day_2 = value_12 + value_7;
    }
    if (value == 1) {
        dst_start_day = dst_start_day_2;
        g_00ad9290 = value_3;
        g_00ad9298 = value_8 * 0x36ee80 + value_9 * 0xea60 + value_10 * 1000 + value_11;
    } else {
        dst_end_day = dst_start_day_2;
        dst_transition_ms_2 = value_8 * 0x36ee80 + value_9 * 0xea60 + daylight_bias * 1000 + value_10 * 1000 + value_11;
        dst_transition_ms = dst_transition_ms_2;
        if (dst_transition_ms_2 < 0) {
            dst_end_day_2 = dst_start_day_2 - 1;
            dst_transition_ms = dst_transition_ms_2 + 0x5265c00;
        } else if (dst_transition_ms_2 >= 0x5265c00) {
            dst_end_day_2 = dst_start_day_2 + 1;
            dst_transition_ms = dst_transition_ms_2 - 0x5265c00;
        } else {
            goto L24_l;
        }
        dst_end_day = dst_end_day_2;
    L24_l:;
        ;
        g_00ad92a0 = value_3;
    }
}
