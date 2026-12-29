#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 cup_source[];  // g_009b55ac
extern "C" s32 g_00adadfc;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct fn_00549ef0 { u8 body[0x8]; fn_00549ef0(s16, s16); };
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void draw_round(s32);  // fn_0051c410
    u32 advance_to_round(s32);  // fn_0051c800
    void schedule_tie_match(s32, s32, s32);  // fn_0051cb90
    void move_clashing_matches(s32, s32);  // fn_0051ebe0
    Date fn_0054c5b0(s32);  // add_days_to_date
};

u32 T::advance_to_round(s32 round)
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 unused;
    s32 value_3;
    s32 result;
    s8 value_4;
    s32 value_5;
    s32 current_round;
    s32 draw_date;
    s16 count;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 unused_2;
    s32 tie;
    s32 unused_3;
    s32 tie_count;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    s16 value_13;
    s32 value_14;
    value_14 = *(s32 *)(self + 69);
    *&value_2 = *(s32 *)*(s32 *)(self + 4);
    if (value_14 == 0) {
        result = 1;
    } else if (round > *(s16 *)(self + 60) - 1 || round < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2660);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = -1;
    } else {
        if (*(s8 *)(*(s32 *)(*(s32 *)(self + 173) + round * 4) + 52) == 0) {
            ((T *)self)->draw_round(round);
        }
        current_round = *(s8 *)(self + 171);
        *&value = 0;
        value_9 = *(s32 *)(self + 163);
        value_5 = current_round * 104;
        tie_count = *(s16 *)(value_9 + value_5 + 26);
        *&value_3 = tie_count;
        if (tie_count > 0) {
            value_12 = *(s32 *)(*(s32 *)(self + 173) + current_round * 4);
            do {
                value_13 = *(s16 *)value_12;
                if (value_13 != -1 && *(s32 *)(*(s32 *)(self + 167) + value_13 * 6) == 0) {
                    goto L22_l;
                }
                value_11 = *(s16 *)(value_12 + 2);
                if (value_11 != -1 && *(s32 *)(*(s32 *)(self + 167) + value_11 * 6) == 0) {
                    goto L22_l;
                }
                tie_count = *&value_3;
                value_10 = *&value + 1;
                value_12 += 53;
                *&value = value_10;
            } while (value_10 < tie_count);
            goto L13_l;
        L22_l:;
            ;
            value_8 = round * 104;
            Date date(*(s16 *)(value_8 + value_9), (s16)(*(s8 *)(value_8 + value_9 + 2) + *(s16 *)(self + 64)));
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
            *(s16 *)(value_8 + *(s32 *)(self + 163)) = *(s16 *)&date;
            count = round + 1;
            *(s8 *)(value_8 + *(s32 *)(self + 163) + 2) = *(s8 *)((u8 *)&date + 2) - *(s8 *)(self + 64);
            if (count < *(s16 *)(self + 60)) {
                do {
                    value_6 = count * 104;
                    Date o_frame_1c(*(s16 *)(value_6 + *(s32 *)(self + 163)), (s16)(*(s8 *)(value_6 + *(s32 *)(self + 163) + 2) + *(s16 *)(self + 64)));
                    value_7 = *(s32 *)&date;
                    if (date_later((u32)(u8 *)&date, (u32)(u8 *)&o_frame_1c) != 0) {
                        *(s16 *)(value_6 + *(s32 *)(self + 163)) = value_7;
                        *(s8 *)(value_6 + *(s32 *)(self + 163) + 2) = *(s8 *)((u8 *)&date + 2) - *(s8 *)(self + 64);
                    }
                    count++;
                } while (count < *(s16 *)(self + 60));
            }
            result = 1;
            return result;
        }
    L13_l:;
        ;
        tie = 0;
        if (tie_count > 0) {
            do {
                if (*(s8 *)(*(s32 *)(*(s32 *)(self + 173) + current_round * 4) + tie * 53 + 52) == 1) {
                    ((T *)self)->schedule_tie_match(current_round, tie, 1);
                }
                if (*(s8 *)(*(s32 *)(*(s32 *)(self + 173) + current_round * 4) + tie * 53 + 52) == 2) {
                    ((T *)self)->schedule_tie_match(current_round, tie, 0);
                    if (*(s32 *)(g_00adadfc + *&value_2 * 4) == 0) {
                        goto L38_l;
                    }
                }
                tie++;
            } while (tie < *(s16 *)(value_5 + *(s32 *)(self + 163) + 26));
        }
        draw_date = (u32)new fn_00549ef0(*(s16 *)(value_5 + *(s32 *)(self + 163) + 3), (s16)(*(s8 *)(value_5 + *(s32 *)(self + 163) + 5) + *(s16 *)(self + 64)));
        ((T *)self)->move_clashing_matches(draw_date, current_round);
        if (draw_date != 0) {
            delete_object(draw_date);
        }
        if (*(s32 *)(g_00adadfc + *&value_2 * 4) == 0) {
            result = 1;
            return result;
        }
        if (*(s16 *)(value_5 + *(s32 *)(self + 163) + 7) != 140) {
            *(s8 *)(self + 171) += 1;
        }
        value_4 = *(s8 *)(self + 171);
        if (*(s8 *)(self + 172) < value_4) {
            *(s8 *)(self + 172) = value_4;
        }
    L38_l:;
        ;
        result = 1;
    }
    return result;
}
