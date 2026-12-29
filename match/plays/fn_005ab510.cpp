#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 fix_man_source[];  // g_009cc208
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 fixture_leg_list[];  // g_00ae2a48
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 g_00ae2c94;
extern "C" u8 left_button_down[];  // g_00b67a34
s8 get_stage_code_digit(s32);  // fn_004b0850
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Plain { s16 day, year; s32 leap; Plain fn_0054c770(s32); Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void move_to_weekday(s32, s32);  // fn_0054a2d0
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    void reschedule_fixture(s32);  // fn_005ab510
    s32 check_fixture_conflicts(s32, s32, s32);  // fn_005ad780
    s8 fixture_slot_kind(s32, s32);  // fn_005af2f0
    void delete_all_items();  // fn_0068d040
    void append_item(s32, s32);  // fn_0068d0d0
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::reschedule_fixture(s32 fixture)
{
    u8 whole_frame[720];
    u8 text[56];
    s32 self = (s32)this;
    u8 frame__160[16];
    s32 value;


    s32 value_2;
    s32 value_3;
    s16 value_4;
    Date date;
    Date date_2;
    Date date_3;
    Date date_4;
    Date &date_5 = *new (text) Date;
    *(s16 *)(*(u8 (*)[20])(whole_frame + 24)) = 2;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 2) = 1;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 4) = -1;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 6) = 5;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 8) = 6;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 10) = -1;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 12) = 0;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 14) = 3;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 24)) + 16) = 4;
    if (fixture == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)fix_man_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1239);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        ((T *)(u32)(u8 *)&date_3)->copy_date((u32)&(Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40))));
        if (get_stage_code_digit(*(s16 *)(fixture + 48)) == 3 || get_stage_code_digit(*(s16 *)(fixture + 48)) == 4) {
            s16 value_5 = *(s16 *)(fixture + 52);
            s32 value_6 = *(s32 *)fixture;
            *(s8 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 16) = *(s8 *)(fixture + 66);
            s32 value_7 = *(s32 *)(fixture + 16);
            *(s16 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 17) = value_5;
            *(s32 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 12) = value_6;
            s32 value_8 = *(s32 *)(fixture + 12);
            *(s32 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 23) = value_7;
            *(s32 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 19) = value_8;
            ((T *)(u32)fixture_leg_list)->append_item((u32)((u8 *)&(*(u8 (*)[48])(text + 8)) + 12), 15);
        }
        u32 value_9 = *(s8 *)(fixture + 58) - 2;
        switch ((s32)value_9) {
        case 0:
            value_4 = *(s16 *)(fixture + 36);
            if (value_4 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)fix_man_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1273);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_3)->fn_0054c770(2)));
            } else {
                ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(Date(*(s16 *)(fixture + 38), value_4)));
            }
            value_3 = *(s32 *)&date_2;
            *(s32 *)&(*(u8 (*)[48])(text + 8)) = value_3;
            *(s32 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 4) = *(s32 *)((u8 *)&date_2 + 4);
            {
            Date o_frame_b8 = ((T *)(u32)(u8 *)&date_3)->fn_0054c770(20);
            s32 value_10 = (u32)&o_frame_b8;
            u16 value_11 = *(u16 *)(value_10 + 2);
            u16 value_12 = *(u16 *)((u8 *)&(*(u8 (*)[48])(text + 8)) + 2);
            if (value_12 <= value_11 && (value_12 < value_11 || (s16)value_3 <= *(s16 *)value_10)) {
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_3)->fn_0054c5b0(3)));
            } else {
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_3)->fn_0054c770(4)));
            }
            break;
            }
        case 3:
            ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_3)->fn_0054c770(1)));
            ((T *)(u32)(u8 *)&date)->copy_date((u32)(u8 *)&date_3);
            break;
        case 2:
        case 4:
            ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_3)->fn_0054c770(2)));
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_3)->fn_0054c5b0(3)));
            break;
        case 5:
        case 6:
        case 8:
            ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_3)->fn_0054c770(1)));
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_3)->fn_0054c8e0(3)));
            break;
        }
        s8 count = 0;
        while (1) {
            for (s8 i = 0; i < 3; i++) {
                s8 count_2 = 0;
                *&value = i * 3;
                do {
                    s16 weekday_wanted = *(s16 *)((u32)(*(u8 (*)[20])(whole_frame + 24)) + count_2 * 2 + *&value * 2);
                    if (weekday_wanted != -1) {
                        ((T *)(u32)(u8 *)&date_5)->copy_date((u32)(u8 *)&date);
                        while (1) {
                            if (date_later((u32)(u8 *)&date_2, (u32)(u8 *)&date_5) != 0) {
                                ((T *)(u32)(u8 *)&date_5)->move_to_weekday(weekday_wanted, (u32)(u8 *)&date_4);
                                Date result = ((T *)(u32)game_date)->fn_0054c5b0(2);
                                s32 value_13 = (u32)&result;
                                s32 value_14 = *(s32 *)(value_13 + 4);
                                s16 value_15 = *(s16 *)((u8 *)&date_4 + 2);
                                *(s32 *)((u8 *)&frame__160 + 8) = *(s32 *)value_13;
                                *(s32 *)((u8 *)&frame__160 + 12) = value_14;
                                s32 value_16 = *(s32 *)&date_4;
                                if (date_later((u32)((u8 *)&frame__160 + 8), (u32)(u8 *)&date_4) == 0 && date_earlier((u32)(u8 *)&date_2, (u32)(u8 *)&date_4) == 0) {
                                    *(s16 *)(fixture + 40) = value_15;
                                    *(s16 *)(fixture + 42) = value_16;
                                    *(s8 *)(fixture + 63) = ((T *)self)->fixture_slot_kind(*(s32 *)(fixture + 20), weekday_wanted);
                                    s32 result_2 = ((T *)self)->check_fixture_conflicts(fixture, (u32)&(*(s32 *)(whole_frame + 4)), count == 1);
                                    if (result_2 == 0) {
                                        value_2 = *&(*(s32 *)(whole_frame + 4));
                                        if (value_2 == 0) {
                                            return;
                                        }
                                    } else {
                                        ((T *)result_2)->delete_all_items();
                                        delete_object(result_2);
                                        value_2 = *&(*(s32 *)(whole_frame + 4));
                                    }
                                    if (value_2 == 1 || *(s8 *)(fixture + 58) > value_2) {
                                        return;
                                    }
                                }
                                ((T *)(u32)(u8 *)&date_5)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c5b0(4)));
                            } else {
                                break;
                            }
                        }
                    }
                    count_2++;
                } while (count_2 < 3);
            }
            count++;
            if (count >= 2) {
                s32 value_17 = g_00ae2c94;
                *(s32 *)&frame__160 = *(s32 *)game_date;
                *(s32 *)((u8 *)&frame__160 + 4) = value_17;
                if (date_later((u32)(u8 *)&frame__160, (u32)(u8 *)&date_3) != 0) {
                    ((T *)(u32)(u8 *)&date_3)->copy_date((u32)game_date);
                }
                ((T *)(u32)(u8 *)&date_3)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_3)->fn_0054c5b0(2)));
                s16 value_18 = *(s16 *)((u8 *)&date_3 + 2);
                *(s16 *)(fixture + 42) = *(s16 *)&date_3;
                *(s16 *)(fixture + 40) = value_18;
                break;
            }
        }
    }
}
