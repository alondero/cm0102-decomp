#include "match.h"
#include "classes.h"
void before() {}
struct fn_0054a110_005a53c0 { u8 body[0x8]; fn_0054a110_005a53c0(); ~fn_0054a110_005a53c0() {} };

extern "C" s32 g_00adadfc;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 game_date;  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" u8 nation_season_table[];  // g_00b63d60
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void compare_friendly_by_nation();  // fn_005c5290
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054cab0(s32);
    void schedule_friendly_slots(u32, s32);  // fn_005c2d40
};

void T::schedule_friendly_slots(u32 entries, s32 count)
{
    u8 whole_frame[112];
    s32 self = (s32)this;


    s32 count_2;
    u32 value;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 unused;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 club;
    s32 division;
    s32 nation_table;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 unused_2;
    s32 value_16;
    s32 value_17;
    fn_0054a110_005a53c0 values[2];
    nation_table = (u32)nation_season_table;
    count_2 = 35;
    while (count_2 != 0) {
        value_17 = *(s32 *)nation_table;
        if (value_17 != 0 && *(s8 *)(value_17 + 284) != 0) {
            division = *(s32 *)(nation_table + 38);
            if (division != 0) {
                club = *(s32 *)(g_00adadfc + *(s32 *)division * 4);
                if (club != 0 && *(s8 *)(club + 67) == 1) {
                    ((T *)(u32)(u8 *)&values)->copy_date((u32)&(Date(*(s16 *)(*(s32 *)(club + 163) + 3), *(s8 *)(*(s32 *)(club + 163) + 5))));
                    value_16 = *(s32 *)(club + 163);
                    if (*(s8 *)(value_16 + 33) == 2) {
                        ;
                        ;
                        ((T *)(u32)(u8 *)&values)->copy_date((u32)&(((Plain *)(u32)&(Date(*(s16 *)(value_16 + 3), *(s8 *)(value_16 + 5))))->fn_0054c5b0(*(s8 *)(*(s32 *)(club + 163) + 34))));
                    }
                    value_10 = *(s32 *)(club + 167);
                    value_13 = *(s32 *)value_10;
                    if (value_13 != 0) {
                        value_12 = *(s32 *)value_13;
                    } else {
                        value_12 = -1;
                    }
                    value_9 = *(s32 *)(value_10 + 6);
                    if (value_9 != 0) {
                        value_8 = *(s32 *)value_9;
                        goto L15_l;
                    }
                    value_8 = -1;
                    goto L15_l;
                }
            }
            value_12 = -1;
            value_8 = -1;
        L15_l:;
            ;
            Date date = ((T *)(nation_table + 42))->fn_0054cab0(1);
            value_5 = (u16)(*(s16 *)((u8 *)&date + 2) - game_year) * 365 + *(s32 *)&date - game_date;
            value_6 = value_5 - 18;
            if ((s16)value_6 < 3) {
                value_6 = 3;
            }
            value_15 = *(s32 *)nation_table;
            *(s32 *)(*(u8 (*)[24])(whole_frame + 76)) = 0;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 76)) + 4) = 0;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 76)) + 5) = -1;
            *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 6) = *(s32 *)value_15;
            *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 10) = 0;
            *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 14) = 0;
            *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 18) = 0;
            *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = (u32)(*(u8 (*)[24])(whole_frame + 76));
            value_3 = fn_00946464((u32)(*(u8 (*)[8])(whole_frame + 4)), entries, count, 4, (u32)compare_friendly_by_nation);
            if (value_3 != 0) {
                if (value_3 > entries) {
                    value_14 = *(s32 *)*(s32 *)nation_table;
                    do {
                        value_4 = value_3 - 4;
                        if (*(s32 *)(*(s32 *)(value_3 - 4) + 6) != value_14) {
                            goto L24_l;
                        }
                        value_3 = value_4;
                    } while (value_4 > entries);
                    value_3 = value_4;
                }
            L24_l:;
                ;
                value = entries + count * 4 - 4;
                if (value_3 < value) {
                    do {
                        value_11 = *(s32 *)*(s32 *)value_3;
                        if (*(s32 *)(*(s32 *)clubs + value_11 * 581 + 83) != *(s32 *)nation_table) {
                            break;
                        }
                        if (value_11 == value_12 || value_11 == value_8) {
                            value_7 = (u32)new fn_0068d020();
                            *(s32 *)(*(s32 *)value_3 + 18) = value_7;
                        }
                        value_2 = value_3 + 4;
                        *(s16 *)(*(s32 *)value_3 + 14) = value_6;
                        *(s16 *)(*(s32 *)value_3 + 16) = value_5;
                        value_3 = value_2;
                    } while (value_2 < value);
                }
            }
        }
        nation_table += 72;
        count_2--;
    }
}
