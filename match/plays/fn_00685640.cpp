#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 league_source[];  // g_009f15f4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7ef4;
s32 is_human_club(s32);  // fn_0053b900
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void compare_dates_league();  // fn_00685cf0
void compare_person_ids();  // fn_008b4e00
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void move_to_weekday(s32, s32);  // fn_0054a2d0
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    void schedule_fixture(s32, s32);  // fn_005aa680
    void remove_fixture(s32);  // fn_005abc30
    u16 collect_fixtures(s32, s32, s32, s32, s32, s32, s32);  // fn_005abd90
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    void reschedule_round(s32);  // fn_00685640
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
    void set_value(s32, s32);  // fn_00785790
    void send_to_club(s32, s32);  // fn_007861e0
    void assign_match_stadium(s32, s32, s32);  // fn_0085c260
};

void T::reschedule_round(s32 date)
{
    u8 whole_frame[736];
    s32 self = (s32)this;


    s8 count;
    s32 value;
    s32 item;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 result;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s8 value_11;
    s8 count_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    u16 result_2;
    s16 value_15;
    s32 value_16;
    s16 value_17;
    s16 value_18;
    u16 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    Date date_2;
    Date date_3;
    Date date_4;
    value_15 = *(s16 *)(self + 169);
    if (value_15 != 0) {
        value_16 = *(s32 *)(self + 186);
        value_18 = *(s16 *)(self + 64);
        value_19 = *(u16 *)(date + 2);
        value_21 = value_16 + value_15 * 64;
        value_20 = value_15 + value_21;
        value_22 = *(u16 *)(value_15 + value_21 - 63) + value_18;
        if (value_19 <= value_22 && (value_19 != value_22 || *(s16 *)date <= *(s16 *)(value_20 - 65))) {
            value_17 = value_19 - value_18;
            *(s16 *)(*(u8 (*)[68])(whole_frame + 400)) = *(s16 *)date;
            *(s16 *)((*(u8 (*)[68])(whole_frame + 400)) + 2) = value_17;
            value_3 = fn_00946464((u32)(*(u8 (*)[68])(whole_frame + 400)), value_16, value_15, 65, (u32)compare_dates_league);
            if (value_3 != 0 && *(s8 *)(value_3 + 11) != -1) {
                List list;
                result_2 = ((T *)fixture_manager)->collect_fixtures(*(s16 *)(date + 2), *(s16 *)date, *(s8 *)(value_3 + 4), *(s32 *)*(s32 *)(self + 4), -1, *(s8 *)(self + 68), (u32)(u8 *)&list);
                if (result_2 != 0) {
                    if (result_2 < 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)league_source, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2976);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                    } else {
                        count_2 = 0;
                        value_12 = 0;
                        while (count_2 < 8) {
                            value_14 = count_2 * 7;
                            value_13 = value_3 + value_14;
                            if (*(s8 *)(value_3 + value_14 + 11) == -1) {
                                break;
                            }
                            if ((*(s32 *)(value_13 + 5) & 0x7fc0) != 0) {
                                value_12 = 1;
                            }
                            count_2++;
                        }
                        if (value_12 != 0) {
                            fn_00945333(value_3 + 5, count_2, 7, (u32)compare_person_ids);
                        }
                        count = 0;
                        while (count < 8) {
                            value_4 = count * 7;
                            value_2 = value_4 + value_3;
                            if (*(s8 *)(value_4 + value_3 + 11) == -1) {
                                break;
                            }
                            value_11 = *(s8 *)(value_2 + 10);
                            if (value_11 >= 0 && value_11 <= 2) {
                                Date date_5(*(s16 *)date, *(s16 *)(date + 2));
                                ((T *)(u32)(u8 *)&date_5)->move_to_weekday(*(s8 *)(value_2 + 9), (u32)(u8 *)&date_2);
                                if (date_earlier((u32)(u8 *)&date_5, (u32)(u8 *)&date_2) != 0) {
                                    ((T *)(u32)(u8 *)&date_3)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c5b0(2)));
                                    ((T *)(u32)(u8 *)&date_4)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c5b0(5)));
                                } else {
                                    ((T *)(u32)(u8 *)&date_3)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c8e0(5)));
                                    ((T *)(u32)(u8 *)&date_4)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c8e0(2)));
                                }
                                value = 0;
                                value_6 = -1;
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                item = ((T *)(u32)(u8 *)&list)->next_item();
                                if (item != 0) {
                                    do {
                                        if (*(s8 *)(self + 68) == *(s8 *)(item + 66)) {
                                            if (*(s8 *)(value_2 + 11) == 3) {
                                                if (is_human_club(*(s32 *)(item + 28)) != 0) {
                                                    value_10 = *(s32 *)(item + 24);
                                                    if (value_10 != 0) {
                                                        value_9 = *(s32 *)(value_10 + 56);
                                                        if (value_9 != 0) {
                                                            value_8 = *(s32 *)(value_9 + 31);
                                                            if (*(s32 *)(*(s32 *)(item + 28) + 83) == value_8 || *(s32 *)(*(s32 *)(item + 32) + 83) == value_8) {
                                                                value_7 = 100;
                                                                goto L38_l;
                                                            }
                                                        }
                                                    }
                                                }
                                                value_7 = 50;
                                            } else {
                                                result = random_below(*(s16 *)(*(s32 *)(item + 32) + 128) + 1500);
                                                value_7 = result + random_below(*(s16 *)(*(s32 *)(item + 28) + 128));
                                            }
                                        L38_l:;
                                            ;
                                            if (*(s8 *)(value_2 + 11) != 3 && (((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&date_3, *(s32 *)((u8 *)&date_3 + 2), *(s32 *)&date_4, *(s32 *)((u8 *)&date_4 + 2), *(s32 *)*(s32 *)(item + 28), 0, -1, -2, -1) != 0 || ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&date_3, *(s32 *)((u8 *)&date_3 + 2), *(s32 *)&date_4, *(s32 *)((u8 *)&date_4 + 2), *(s32 *)*(s32 *)(item + 32), 0, -1, -2, -1) != 0)) {
                                                value_7 = 0;
                                            }
                                            if ((s16)value_7 > (s16)value_6) {
                                                value = item;
                                                value_6 = value_7;
                                            }
                                        }
                                        item = ((T *)(u32)(u8 *)&list)->next_item();
                                    } while (item != 0);
                                    if (value != 0) {
                                        memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 0)), (s32 *)value, 79);
                                        if (*(s8 *)(value_2 + 11) != 3) {
                                            Message o_frame_cc(3, 0);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(0, *(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 12));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(1, *(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 16));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(2, *(s32 *)(*(u8 (*)[80])(whole_frame + 0)));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(3, *(s16 *)((*(u8 (*)[80])(whole_frame + 0)) + 50));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(4, *(s16 *)((*(u8 (*)[80])(whole_frame + 0)) + 48));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(5, *(u16 *)((*(u8 (*)[80])(whole_frame + 0)) + 42));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(6, *(u16 *)((*(u8 (*)[80])(whole_frame + 0)) + 40));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(7, *(u8 *)((*(u8 (*)[80])(whole_frame + 0)) + 63));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(8, *(s16 *)&date_2);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(9, (u16)*(s32 *)((u8 *)&date_2 + 2));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(10, *(s8 *)(value_2 + 10));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(11, *(s8 *)(value_2 + 11));
                                            ((T *)g_00b7431c)->send_to_club((u32)(u8 *)&o_frame_cc, *(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 28));
                                            ((T *)g_00b7431c)->send_to_club((u32)(u8 *)&o_frame_cc, *(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 32));
                                        }
                                        ((T *)fixture_manager)->remove_fixture((u32)(*(u8 (*)[80])(whole_frame + 0)));
                                        *(s16 *)((*(u8 (*)[80])(whole_frame + 0)) + 40) = *(s16 *)((u8 *)&date_2 + 2);
                                        *(s16 *)((*(u8 (*)[80])(whole_frame + 0)) + 42) = *(s16 *)&date_2;
                                        *(s8 *)((*(u8 (*)[80])(whole_frame + 0)) + 63) = *(s8 *)(value_2 + 10);
                                        value_5 = *(s32 *)(self + 36);
                                        *(s8 *)((*(u8 (*)[80])(whole_frame + 0)) + 59) = *(s8 *)(value_2 + 11);
                                        ((T *)g_00dd7ef4)->assign_match_stadium(*(s32 *)(value_2 + 5), (u32)(*(u8 (*)[80])(whole_frame + 0)), value_5);
                                        ((T *)fixture_manager)->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 0)), 1);
                                        *(s8 *)(value_2 + 11) = -1;
                                        ((T *)(u32)(u8 *)&list)->remove_matching_item(value);
                                    }
                                }
                            }
                            count++;
                        }
                    }
                }
            }
        }
    }
}
