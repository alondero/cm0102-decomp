#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 time_of_day[];  // g_00ae2c88
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 g_00ae2c94;
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 g_00de1f54;
s16 random_below(s32);  // fn_0090cfc0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    u32 schedule_offer_decision(u32, u32);  // fn_004cd230
    void add_decision_date(s32, s32, s32, s32);  // fn_004cd6d0
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 get_offer_slot(s32);  // fn_008c61e0
    void get_contract_length_option(s32, s32, s32);  // fn_008cc5b0
};

u32 T::schedule_offer_decision(u32 person, u32 transfer_id)
{
    s32 self = (s32)this;
    u8 text[8];
    s32 value;
    s32 value_2;
    s32 entry_index;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 value_15;
    s8 value_16;
    s32 value_17;
    s32 result;
    s32 value_18;
    s32 value_19;
    s32 offer_slot;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s8 days_since;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    u16 value_28;
    u16 value_29;
    s16 unused;
    entry_index = *(s32 *)(self + 24);
    *(s32 *)text = self;
    Date result_2 = ((T *)(u32)game_date)->fn_0054c5b0(14);
    value_26 = *(s32 *)(self + 20);
    value_9 = *(s32 *)&person;
    if (entry_index < value_26) {
        value_29 = *(s16 *)((u8 *)&result_2 + 2);
        value_25 = *(s32 *)(self + 12) + entry_index * 14;
        value_27 = value_25 + 6;
        while (1) {
            value_28 = *(u16 *)value_27;
            if (value_29 >= value_28) {
                if (value_29 <= value_28) {
                    value_29 = *(u16 *)((u8 *)&result_2 + 2);
                    if (*(s16 *)&result_2 < *(s16 *)(value_27 - 2)) {
                        break;
                    }
                }
                if (*(s8 *)(value_27 + 7) == 3 && *(s32 *)value_25 == value_9) {
                    *(s32 *)value_25 = -1;
                    break;
                }
                entry_index++;
                value_25 += 14;
                value_27 += 14;
                if (entry_index >= value_26) {
                    break;
                }
            } else {
                break;
            }
        }
        self = *(s32 *)text;
    }
    value_4 = *(s32 *)(self + 20);
    value_3 = value_4 - *(s32 *)(self + 28);
    if (entry_index < value_3) {
        entry_index = value_3;
    }
    if (entry_index < value_4) {
        value_2 = *(s32 *)(self + 12) + entry_index * 14;
        do {
            if (*(s8 *)(value_2 + 13) == 3 && *(s32 *)value_2 == value_9) {
                if (entry_index == -1) {
                    break;
                }
                goto L22_l;
            }
            entry_index++;
            value_2 += 14;
        } while (entry_index < value_4);
    }
    ;
    ((T *)self)->add_decision_date(*(s32 *)g_00ae23bc + value_9 * 110, (u32)(u8 *)(u32)&(((T *)(u32)game_date)->fn_0054c5b0((s16)(random_below(5) + 1))), 2, 3);
    value_2 = *(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 - 14;
L22_l:;
    ;
    value_24 = *(s32 *)&transfer_id;
    if (value_24 != -1) {
        offer_slot = ((T *)g_00de1f54)->get_offer_slot(value_24);
        ((T *)g_00de1f54)->get_contract_length_option(*(s32 *)offer_slot, (u32)&person, (u32)&transfer_id);
        value_19 = value_2 + 4;
        value_22 = *(s8 *)&person * 3 + *(s8 *)&transfer_id;
        days_since = ((T *)value_19)->get_days_since(*(s32 *)game_date, g_00ae2c94);
        value_23 = *(s8 *)(value_2 + 12) - *(s8 *)time_of_day;
        if (value_23 < 0) {
            value_23 += 3;
            days_since--;
        }
        value_21 = days_since * 3 + value_23;
        if (value_21 < value_22) {
            if (value_21 < 1) {
                value_21 = 1;
            }
        } else {
            value_21 = 1;
            if (value_22 >= 1) {
                value_21 = value_22;
            }
        }
        ((T *)value_19)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)(value_21 / 3))));
        value_20 = value_21 % 3 + *(s8 *)time_of_day;
        *(s8 *)(value_2 + 12) = value_20;
        if (value_20 > 2) {
            *(s8 *)(value_2 + 12) = value_20 - 3;
            ((T *)value_19)->copy_date((u32)&(((Plain *)value_19)->fn_0054c5b0(1)));
        }
        if (*(s8 *)(*(s32 *)offer_slot + 47) != 0 && ((T *)value_19)->get_days_since(*(s32 *)game_date, g_00ae2c94) < 4) {
            ((T *)value_19)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)(random_below(2) + 4))));
        }
        self = *(s32 *)text;
    } else {
        *(Words2 *)text = *(Words2 *)game_date;
        value_17 = *(s32 *)text;
        value = value_2 + 4;
        if (*(s16 *)(text + 2) != *(s16 *)(value_2 + 6) || (s16)value_17 != *(s16 *)value) {
            *(Words2 *)text = *(Words2 *)game_date;
            if (date_later((u32)text, value) == 0) {
                goto L49_l;
            }
        }
        ((T *)value)->copy_date((u32)game_date);
        value_15 = *(s8 *)(value_2 + 12);
        if (value_15 <= *(u8 *)time_of_day) {
            value_16 = value_15 + 1;
            *(s8 *)(value_2 + 12) = value_16;
            if (value_16 > 2) {
                *(s8 *)(value_2 + 12) = value_15 - 2;
                ((T *)value)->copy_date((u32)&(((Plain *)value)->fn_0054c5b0(1)));
            }
        }
    L49_l:;
        ;
        value_8 = value_9 * 110;
        value_14 = *(s32 *)g_00ae23bc + value_8;
        if (value_14 != 0) {
            value_13 = *(s32 *)value_14;
            if (value_13 < *(s32 *)person_count) {
                value_12 = *(s32 *)(value_13 * 79 + person_contract_index);
                if (value_12 >= 0) {
                    value_11 = value_12 * 80 + *(s32 *)self;
                    *(s32 *)&person = value_11;
                    if (value_11 != 0) {
                        Plain result_3 = ((Plain *)(u32)game_date)->fn_0054c5b0(180);
                        value_10 = (u32)&result_3;
                        value_5 = value_8 + *(s32 *)g_00ae23bc;
                        if (value_5 != 0) {
                            value_7 = *(s32 *)value_5;
                            if (value_7 >= *(s32 *)person_count) {
                                value_5 = 0;
                            } else {
                                value_6 = *(s32 *)(value_7 * 79 + person_contract_index);
                                if (value_6 < 0) {
                                    value_5 = 0;
                                } else {
                                    value_5 = value_6 * 80 + *(s32 *)self;
                                }
                            }
                        }
                        *(Words2 *)text = *(Words2 *)value_10;
                        if (date_later((u32)text, value_5 + 45) != 0) {
                            ((T *)value)->copy_date((u32)&(((T *)(u32)game_date)->fn_0054c5b0((s16)(random_below(4) + 4))));
                        }
                    }
                }
            }
        }
    }
    value_18 = value_2 + 4;
    *(Words2 *)text = *(Words2 *)game_date;
    if (date_earlier((u32)text, (u32)&(((T *)value_18)->fn_0054c8e0(14))) != 0) {
        ((T *)value_18)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(14)));
    }
    result = *(s32 *)(self + 28) += 1;
    return result;
}
