#include "game.h"

u16 PlayerStats::get_native_language_score(Person *person, s8 language)
{
    Nation *second_nation;
    s32 second_id;
    s32 value;
    s32 value_2;
    s32 value_3;
    Nation *nation;
    s32 nation_id;
    nation = person->nation;
    if (nation == 0) {
        return 0;
    }
    nation_id = *(s32 *)nation;
    value_3 = g_009cf4a8;
    value_2 = g_009cf408;
    value = g_009cf2c0;
    if (nation_id == value_3) {
        if (language == 22) {
            goto L9_l;
        }
    } else if (nation_id == value_2) {
        if (language == 30) {
            goto L9_l;
        }
    } else {
        if (nation_id == value) {
            if (language != 22) {
                if (language == 30) {
                    goto L9_l;
                }
                goto L18_l;
            }
            goto L9_l;
        }
        if (nation_id == g_009cf244 && language == 7) {
            return 1000;
        }
        goto L18_l;
    }
    if (language != 32) {
        goto L18_l;
    }
L9_l:;
    ;
    return 500;
L18_l:;
    ;
    if (nation->second_language != language) {
        if (nation->third_language == language) {
            return 300;
        }
        second_nation = person->second_nation;
        if (second_nation == 0) {
            return 0;
        }
        second_id = *(s32 *)second_nation;
        if (second_id == value_3) {
            if (language == 22) {
                goto L30_l;
            }
        } else if (second_id == value_2) {
            if (language == 30) {
                goto L30_l;
            }
        } else {
            if (second_id == value) {
                if (language != 22) {
                    if (language == 30) {
                        goto L30_l;
                    }
                    goto L38_l;
                }
                goto L30_l;
            }
            if (second_id == g_009cf244 && language == 7) {
                goto L9_l;
            }
            goto L38_l;
        }
        if (language != 32) {
            goto L38_l;
        }
    L30_l:;
        ;
        return 300;
    L38_l:;
        ;
        if (second_nation->second_language != language) {
            return second_nation->third_language == language ? 100 : 0;
        }
        goto L30_l;
    }
    goto L9_l;
}
