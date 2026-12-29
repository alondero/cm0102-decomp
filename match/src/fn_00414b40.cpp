#include "game.h"

s32 is_record_of_current_nation(s32 person, s32 contract)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 unused;
    s32 unused_2;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    if (person != 0) {
        value_10 = *(s32 *)(person + 26);
        if (value_10 != 0 && *(s32 *)value_10 == g_009cf2c0) {
            return 1;
        }
    }
    if (contract != 0) {
        value_9 = *(s32 *)(contract + 20);
        if (value_9 != 0) {
            value_8 = *(s32 *)(value_9 + 93);
            if (value_8 != 0 && *(s32 *)value_8 == g_009cf244) {
                return 1;
            }
        }
    }
    if (person != 0) {
        value_7 = *(s32 *)(person + 26);
        if (value_7 != 0 && *(s32 *)value_7 == g_009cf300) {
            goto L16_l;
        }
    }
    if (contract != 0) {
        if (*(s32 *)(contract + 20) != 0 && ((((((((((((((value_6 = *(s32 *)(*(s32 *)(contract + 20) + 93)))))))))))))), value_6 != 0 && *(s32 *)value_6 == g_009cf300)) {
            goto L16_l;
        }
        if (*(s32 *)(contract + 20) != 0) {
            value_5 = *(s32 *)(*(s32 *)(contract + 20) + 93);
            if (value_5 != 0 && *(s32 *)value_5 == g_009cf338) {
                return 1;
            }
        }
    }
    value = g_009cf4a8;
    if (person != 0) {
        value_4 = *(s32 *)(person + 26);
        if (value_4 != 0 && *(s32 *)value_4 == value) {
            goto L28_l;
        }
    }
    if (contract != 0) {
        value_3 = *(s32 *)(contract + 20);
        if (value_3 != 0) {
            value_2 = *(s32 *)(value_3 + 93);
            if (value_2 != 0 && *(s32 *)value_2 == value) {
                goto L28_l;
            }
        }
    }
    return 0;
L28_l:;
    ;
    return 1;
L16_l:;
    ;
    return 1;
}
