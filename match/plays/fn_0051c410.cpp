#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00ae2c74;
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 g_00b7431c;
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    u32 draw_round(s32);  // fn_0051c410
    void draw_round_seeded(s32);  // fn_0051d2d0
    void draw_round_by_nation(s32);  // fn_0051d9f0
    void draw_round_randomly(s32);  // fn_0051e220
    void swap_home_and_away(s32, s32);  // fn_0051e870
    void separate_shared_ground_ties(s32);  // fn_00522610
    Date fn_0054c5b0(s32);  // add_days_to_date
    s32 is_friendly_club_valid(s32);  // fn_005c6710
    s32 fn_0076d940(s32);
    void set_value(s32, s32);  // fn_00785790
    void send_to_club(s32, s32);  // fn_007861e0
    s32 fn_007875e0(s32);
};

u32 T::draw_round(s32 round)
{
    s32 self = (s32)this;
    s32 value;
    s32 count;
    s16 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 count_2;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 i;
    s32 offset;
    s16 value_14;
    s32 round_info;
    s32 value_15;
    s16 count_3;
    s32 value_16;
    s32 value_17;
    s16 tie_count;
    s32 value_18;
    s16 value_19;
    s32 tie;
    s16 value_20;
    if (*(s32 *)(self + 69) != 0) {
        tie = *(s32 *)(*(s32 *)(self + 173) + round * 4);
        if (*(s8 *)(tie + 52) == 0) {
            value_15 = *(s32 *)(self + 163);
            *&value = 0;
            value_10 = round * 104;
            round_info = value_15 + value_10;
            if (*(s16 *)(value_15 + value_10 + 26) > 0) {
                do {
                    value_20 = *(s16 *)tie;
                    if (value_20 != -1 && *(s32 *)(*(s32 *)(self + 167) + value_20 * 6) == 0) {
                        goto L10_l;
                    }
                    value_19 = *(s16 *)(tie + 2);
                    if (value_19 != -1 && *(s32 *)(*(s32 *)(self + 167) + value_19 * 6) == 0) {
                        goto L10_l;
                    }
                    tie += 53;
                    tie_count = *(s16 *)(round_info + 26);
                    value_18 = *&value += 1;
                } while (value_18 < tie_count);
                goto L8_l;
            L10_l:;
                ;
                Date date(*(s16 *)round_info, (s16)(*(s8 *)(round_info + 2) + *(s16 *)(self + 64)));
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
                *(s16 *)(*(s32 *)(self + 163) + value_10) = *(s16 *)&date;
                count_3 = round + 1;
                *(s8 *)(*(s32 *)(self + 163) + value_10 + 2) = *(s8 *)((u8 *)&date + 2) - *(s8 *)(self + 64);
                if (count_3 < *(s16 *)(self + 60)) {
                    do {
                        value_16 = count_3 * 104;
                        Date o_frame_f8(*(s16 *)(*(s32 *)(self + 163) + value_16), (s16)(*(s8 *)(*(s32 *)(self + 163) + value_16 + 2) + *(s16 *)(self + 64)));
                        value_17 = *(s32 *)&date;
                        if (date_later((u32)(u8 *)&date, (u32)(u8 *)&o_frame_f8) != 0) {
                            *(s16 *)(*(s32 *)(self + 163) + value_16) = value_17;
                            *(s8 *)(*(s32 *)(self + 163) + value_16 + 2) = *(s8 *)((u8 *)&date + 2) - *(s8 *)(self + 64);
                        }
                        count_3++;
                    } while (count_3 < *(s16 *)(self + 60));
                }
                return 1;
            }
        L8_l:;
            ;
            value_14 = *(s16 *)(round_info + 13);
            if ((s16)(value_14 & 1024) != 0) {
                ((T *)self)->draw_round_seeded(round);
            } else if ((s8)(*(s8 *)(round_info + 11) & 4) != 0) {
                ((T *)self)->draw_round_by_nation(round);
            } else if ((s16)(value_14 & 512) == 0) {
                ((T *)self)->draw_round_randomly(round);
            }
            ((T *)self)->swap_home_and_away(round, -1);
            if (*(s8 *)(*(s32 *)(self + 163) + value_10 + 33) == 2) {
                ((T *)self)->separate_shared_ground_ties(round);
            }
            offset = 0;
            for (i = 0; i < *(s16 *)(*(s32 *)(self + 163) + value_10 + 26); i++) {
                offset += 53;
                *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + offset - 1) = 1;
            }
            value_13 = *(s32 *)(self + 163) + value_10;
            if (*(s16 *)(value_13 + 26) >= 2 && (s16)(*(s16 *)(value_13 + 13) & 512) == 0) {
                value_12 = competition_manager;
                if (value_12 == 0 || ((T *)value_12)->fn_0076d940(*(s32 *)(self + 4)) == 0) {
                    value_11 = g_00ae2c74;
                    if (value_11 == 0 || ((T *)value_11)->is_friendly_club_valid(*(s32 *)(self + 4)) == 0) {
                        value_5 = *(s32 *)(self + 163);
                        if (*(s16 *)(value_5 + value_10 + 7) != 140) {
                            *(s8 *)(self + 172) += 1;
                        }
                        value_2 = 0;
                        value_2 = 0;
                        if (round >= 0) {
                            value_3 = value_5 + 28;
                            count_2 = round + 1;
                            do {
                                value_4 = value_3 + 104;
                                value_2 += *(s16 *)value_3;
                                count_2--;
                                value_3 = value_4;
                            } while (count_2 != 0);
                        }
                        Message message(39, 0);
                        ((T *)(u32)(u8 *)&message)->set_value(0, *(s32 *)*(s32 *)(self + 4));
                        ((T *)(u32)(u8 *)&message)->set_value(1, *(s16 *)(self + 58));
                        ((T *)(u32)(u8 *)&message)->set_value(2, *(s16 *)(*(s32 *)(self + 163) + value_10 + 7));
                        ((T *)(u32)(u8 *)&message)->set_value(4, *(s8 *)(self + 68));
                        ((T *)(u32)(u8 *)&message)->set_value(5, round);
                        ((T *)(u32)(u8 *)&message)->set_value(6, 0);
                        if (*(s8 *)(self + 171) + 1 < *(s8 *)(self + 172)) {
                            ((T *)(u32)(u8 *)&message)->set_value(7, 1);
                        } else {
                            ((T *)(u32)(u8 *)&message)->set_value(7, 0);
                        }
                        count = value_2;
                        if (count > 0) {
                            value_6 = 0;
                            do {
                                value_9 = *(s32 *)(self + 167);
                                value_8 = value_6 + value_9;
                                if (*(s8 *)(value_6 + value_9 + 5) == 0) {
                                    value_7 = *(s32 *)value_8;
                                    if (value_7 != 0 && ((T *)g_00b7431c)->fn_007875e0(value_7) != 0) {
                                        ((T *)(u32)(u8 *)&message)->set_value(3, *(s32 *)*(s32 *)(value_6 + *(s32 *)(self + 167)));
                                        ((T *)g_00b7431c)->send_to_club((u32)(u8 *)&message, *(s32 *)(value_6 + *(s32 *)(self + 167)));
                                    }
                                }
                                value_6 += 6;
                                count--;
                            } while (count != 0);
                        }
                    }
                }
            }
        }
    }
    return 1;
}
