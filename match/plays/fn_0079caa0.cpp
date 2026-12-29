#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00ae23a8;
#pragma pack(1)

void repair_official_records()
{
    struct Frame {
        char text[8];
        char text_2[8];
    } frame;
    s32 i;
    s32 official;
    char *records;
    s8 value;
    s8 value_2;
    s8 value_3;
    s16 value_4;
    s8 value_5;
    s8 value_6;
    s16 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 result;
    s16 value_12;
    s8 value_13;
    s8 value_14;
    s8 result_2;
    s16 value_15;
    s8 value_16;
    s8 value_17;
    s8 attribute;
    s16 value_18;
    s16 value_19;
    s16 age_field;
    s32 result_3;
    s32 value_20;
    s32 value_21;
    records = officials;
    official = (s32)records;
    for (i = 0; i < official_count; i = i + 1, official = official + 43) {
        if (*(s32 *)(official + 22) == 0) {
            value_20 = *(s32 *)(official + 22 - 18);
            if (*(s32 *)(value_20 + 55) >= 0) {
                result_3 = *(s32 *)(value_20 + 55);
            } else {
                value_21 = *(s32 *)(official + 22 - 14);
                if (*(s32 *)(value_21 + 55) >= 0) {
                    *(s32 *)(official + 22) = g_00ae23a8 + *(s32 *)(value_21 + 55) * 290;
                    goto L9_l;
                }
                result_3 = random_below(nation_count);
            }
            *(s32 *)(official + 22) = g_00ae23a8 + result_3 * 290;
        }
    L9_l:;
        ;
        age_field = *(s16 *)(official + 22 + 12);
        if (age_field <= 0 || age_field > 200) {
            if (*(s32 *)(official + 22) != 0) {
                *(s16 *)(official + 22 + 12) = (s8)(random_below(80) + *(s8 *)(*(s32 *)(official + 22) + 142) + 1);
            } else {
                *(s16 *)(official + 22 + 12) = (s8)(random_below(80) + 1);
            }
        }
        value_19 = *(s16 *)(official + 22 + 8);
        if (value_19 <= 0 || value_19 > 200) {
            if (*(s32 *)(official + 22) != 0) {
                *(s16 *)(official + 22 + 8) = (s8)(random_below(80) + *(s8 *)(*(s32 *)(official + 22) + 142) * 4 + 1);
            } else {
                *(s16 *)(official + 22 + 8) = (s8)(random_below(80) + 1);
            }
        }
        value_18 = *(s16 *)(official + 22 + 10);
        if (value_18 <= 0 || value_18 > 200) {
            if (*(s32 *)(official + 22) != 0) {
                *(s16 *)(official + 22 + 10) = (s8)(random_below(80) + *(s8 *)(*(s32 *)(official + 22) + 142) * 4 + 1);
            } else {
                *(s16 *)(official + 22 + 10) = (s8)(random_below(80) + 1);
            }
            if (*(s16 *)(official + 22 + 10) < *(s16 *)(official + 22 + 8)) {
                *(s16 *)(official + 22 + 10) = *(s16 *)(official + 22 + 8);
            }
        }
        attribute = *(s8 *)(official + 22 + 14);
        if (attribute <= 0 || attribute > 20) {
            if (*(s16 *)(official + 22 + 8) > 100) {
                value_17 = random_below(12) + 7;
            } else {
                value_17 = random_below(10) + 5;
            }
            *(s8 *)(official + 22 + 14) = value_17;
        }
        value_16 = *(s8 *)(official + 22 + 15);
        if (value_16 <= 0 || value_16 > 20) {
            value_15 = *(s16 *)(official + 22 + 8);
            if (value_15 > 120) {
                value_14 = random_below(14) + 7;
            } else {
                if (value_15 > 80) {
                    result_2 = random_below(15);
                } else {
                    result_2 = random_below(10);
                }
                value_14 = result_2 + 5;
            }
            *(s8 *)(official + 22 + 15) = value_14;
        }
        value_13 = *(s8 *)(official + 22 + 16);
        if (value_13 <= 0 || value_13 > 20) {
            value_12 = *(s16 *)(official + 22 + 8);
            if (value_12 > 120) {
                value_11 = random_below(11) + 10;
            } else {
                if (value_12 > 80) {
                    result = random_below(15);
                } else {
                    result = random_below(10);
                }
                value_11 = result + 5;
            }
            *(s8 *)(official + 22 + 16) = value_11;
        }
        value_10 = *(s8 *)(official + 22 + 17);
        if (value_10 <= 0 || value_10 > 20) {
            if (*(s16 *)(official + 22 + 8) > 80) {
                value_9 = random_below(15) + 6;
            } else {
                value_9 = random_below(20) + 1;
            }
            *(s8 *)(official + 22 + 17) = value_9;
        }
        value_8 = *(s8 *)(official + 22 + 18);
        if (value_8 <= 0 || value_8 > 20) {
            value_7 = *(s16 *)(official + 22 + 8);
            if (value_7 > 120) {
                value_6 = random_below(10) + 11;
            } else if (value_7 > 80) {
                value_6 = random_below(15) + 5;
            } else {
                value_6 = random_below(10) + 7;
            }
            *(s8 *)(official + 22 + 18) = value_6;
        }
        value_5 = *(s8 *)(official + 22 + 19);
        if (value_5 <= 0 || value_5 > 20) {
            value_4 = *(s16 *)(official + 22 + 8);
            if (value_4 > 120) {
                value_3 = random_below(13) + 8;
            } else if (value_4 > 80) {
                value_3 = random_below(14) + 7;
            } else {
                value_3 = random_below(15) + 6;
            }
            *(s8 *)(official + 22 + 19) = value_3;
        }
        value_2 = *(s8 *)(official + 22 + 20);
        if (value_2 <= 0 || value_2 > 20) {
            if (random_below(100) == 0) {
                value = random_below(10) + 5;
            } else {
                value = random_below(10) + 11;
            }
            *(s8 *)(official + 22 + 20) = value;
        }
        *(Words2 *)(s32)frame.text = *(Words2 *)(s32)((Date *)frame.text_2)->set_date(1, 1, 1910, -1);
        if (date_later((u32)frame.text, official + 22 - 10) != 0) {
            *(s16 *)(official + 22 - 8) = random_below(10) + 1960;
            *(s16 *)(official + 22 - 10) = random_below(300) + 1;
        }
    }
}
