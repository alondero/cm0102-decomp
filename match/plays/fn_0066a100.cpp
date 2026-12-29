#include "game.h"

s32 compare_nation_slots(s32 left, s32 right)
{
    s32 value;
    s32 value_2;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    s8 value_6;
    s32 value_7;
    s32 value_8;
    if (left == 0) {
        return 1;
    }
    if (right == 0) {
        return -1;
    }
    value_6 = *(s8 *)left;
    value_3 = *(s8 *)right;
    value_5 = value_6 * 72;
    value_8 = *(s32 *)((u32)nation_slot_continents + value_5);
    value_4 = *(s32 *)((u32)nation_season_table + value_5);
    value_2 = value_3 * 72;
    value_7 = (u32)nation_slot_continents + value_2;
    value = (u32)nation_season_table + value_2;
    if (value_4 == 0 && value_8 == 0) {
        if (*(s32 *)value != 0 || *(s32 *)value_7 != 0) {
            return -1;
        }
    } else {
        if (*(s32 *)value == 0 && *(s32 *)value_7 == 0) {
            return 1;
        }
        if (value_4 == 0) {
            if (value_8 == 0) {
                if (*(s32 *)value == 0) {
                    if (*(s32 *)value_7 == 0) {
                        goto L16_l;
                    }
                    return 1;
                }
                goto L35_l;
            }
        } else if (value_8 == 0) {
            goto L35_l;
        }
        if (*(s32 *)value_7 == 0) {
            return -1;
        }
        if (value_8 != 0) {
            return compare_text_folded((char *)(value_8 + 4), (char *)(*(s32 *)value_7 + 4), 1, 0);
        }
    L35_l:;
        ;
        if (*(s32 *)value_7 == 0) {
            if (value_4 != 0 && *(s32 *)value != 0) {
                if (g_00b63d5c != 0) {
                    return compare_text_folded((char *)(value_4 + 56), (char *)(*(s32 *)value + 56), 1, 0);
                }
                return compare_text_folded((char *)(value_4 + 4), (char *)(*(s32 *)value + 4), 1, 0);
            }
            goto L43_l;
        }
        return 1;
    }
L16_l:;
    ;
    if (value_6 == 0) {
        if (value_3 == 1) {
            return -1;
        }
        if (value_3 == 2) {
            return -1;
        }
    } else if (value_6 == 1) {
        if (value_3 == 2) {
            return -1;
        }
        if (value_3 == 0) {
            return 1;
        }
    } else if (value_6 == 2) {
        if (value_3 == 0) {
            return 1;
        }
        if (value_3 == 1) {
            return 1;
        }
    }
L43_l:;
    ;
    return 0;
}
