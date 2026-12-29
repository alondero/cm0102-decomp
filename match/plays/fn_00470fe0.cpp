#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 club_screens_source[];  // g_0098e598
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae2c74;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" s16 g_00dd6bde;
extern "C" s32 pending_command;  // g_00dd6be0
extern "C" s32 command_argument;  // g_00dd6be4
void open_tournament_setup(s32, s32);  // fn_00472900
void open_competition_date_screen(s32, s32, s32, s32);  // fn_0048f8e0
s32 fn_0053b900(s32);  // is_human_club
void open_friendly_picker(s32, s32, s32, s32);  // fn_005a0650
void show_message(s32, s32, s32);  // fn_005e8290
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_dates();  // fn_004877c0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    s32 find_news_item_for_page();  // fn_005c68b0
    s32 create_friendly_slot(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005c6e00
    s32 add_friendly_match(s32, s32, s32, s32);  // fn_005c6f00
    s32 create_friendly_pair(s32, s32, s32, s32);  // fn_005c71f0
    s8 get_friendly_round_gap(s32);  // fn_005c74d0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
};

s32 fn_00470fe0(s32 item)
{
    s32 value;
    s32 value_2;
    u8 stats[16];
    s32 result;
    s32 drive;
    s32 value_3;
    s32 home;
    s32 is_human_club;
    s32 result_2;
    s8 friendly_type;
    s32 dates;
    s32 friendly_slot;
    s32 setup;
    s32 club;
    s8 chosen_count;
    s16 value_4;
    s32 value_5;
    s16 unused;
    s32 news_item;
    s16 value_6;
    s32 value_7;
    s8 count;
    s32 value_8;
    s32 value_9;
    u8 rows_per_page;
    s8 page;
    s16 value_10;
    s32 value_11;
    s8 value_12;
    s32 count_2;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s16 value_16;
    s32 value_17;
    s32 value_18;
    s16 value_19;
    s32 value_20;
    s32 value_21;
    s32 unused_2;
    s32 value_22;
    s8 page_count;
    s32 value_23;
    s32 value_24;
    s32 unused_3;
    s32 value_25;
    s32 unused_4;
    s32 value_26;
    s32 value_27;
    s32 unused_5;
    s32 value_28;
    s32 value_29;
    s32 unused_6;
    Date date;
    *&value = ((T *)(u32)screens)->get_page_value(0);
    page = ((T *)(u32)screens)->get_page_value(1);
    dates = ((T *)(u32)screens)->get_page_value(2);
    chosen_count = ((T *)(u32)screens)->get_page_value(3);
    friendly_type = ((T *)(u32)screens)->get_page_value(4);
    rows_per_page = ((T *)(u32)screens)->get_page_value(5);
    page_count = ((T *)(u32)screens)->get_page_value(7);
    *&value_2 = ((T *)(u32)screens)->get_page_value(8);
    setup = ((T *)(u32)screens)->get_page_value(9);
    if (((T *)(u32)screens)->get_page_value(10) != 0) {
        ((T *)(u32)screens)->set_page_value(10, 0, 0);
        open_tournament_setup(setup, 1);
        result = -4;
    } else {
        value_29 = row_first_or_usual((u32)screens, (s16)item);
        if (value_29 == 1) {
            value_28 = page - 10;
            if (value_28 <= 1) {
                value_28 = 1;
            }
            ((T *)(u32)screens)->set_page_value(1, value_28, 0);
            result = -11;
        } else {
            value_27 = row_first_or_usual((u32)screens, (s16)item);
            if (value_27 == 2) {
                value_26 = page - 1;
                if (value_26 <= 1) {
                    value_26 = 1;
                }
                ((T *)(u32)screens)->set_page_value(1, value_26, 0);
                result = -11;
            } else {
                value_25 = row_first_or_usual((u32)screens, (s16)item);
                if (value_25 == 3) {
                    value_22 = page_count;
                    value_23 = page + 1;
                    if (value_23 < value_22) {
                        goto L28_l;
                    }
                } else {
                    value_24 = row_first_or_usual((u32)screens, (s16)item);
                    if (value_24 == 4) {
                        value_22 = page_count;
                        value_23 = page + 10;
                        if (value_23 < value_22) {
                            goto L28_l;
                        }
                    } else {
                        value_21 = row_first_or_usual((u32)screens, (s16)item);
                        drive = 0;
                        if (value_21 == 5) {
                            open_tournament_setup(setup, 0);
                            result = -4;
                            return result;
                        }
                        if ((s16)item != -1) {
                            drive = 0;
                        }
                        value_20 = row_first((u32)screens, (s16)item);
                        value_19 = value_20;
                        if ((s16)value_20 == (s16)drive) {
                            value_19 = g_00dd6bde;
                        }
                        if (value_19 == 6) {
                            value_18 = row_second((u32)screens, (s16)item);
                            open_competition_date_screen(*(s32 *)(value_18 + 20), *(s16 *)(value_18 + 42), *(s16 *)(value_18 + 40), drive);
                            result = -4;
                            return result;
                        }
                        if ((s16)item != -1) {
                            drive = 0;
                        }
                        value_17 = row_first((u32)screens, (s16)item);
                        value_16 = value_17;
                        if ((s16)value_17 == (s16)drive) {
                            value_16 = g_00dd6bde;
                        }
                        if (value_16 == 7) {
                            value_15 = row_second((u32)screens, (s16)item);
                            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)((page - 1) * rows_per_page + value_15))));
                            if (friendly_type == 11) {
                                if (chosen_count > 0) {
                                    value_13 = chosen_count;
                                    value_14 = dates;
                                    count_2 = value_13;
                                    do {
                                        if (*(s16 *)((u8 *)&date + 2) == *(s16 *)(value_14 + 2) && *(s16 *)&date == *(s16 *)value_14) {
                                            ((T *)value_14)->copy_date(dates + value_13 * 8 - 8);
                                        }
                                        value_14 += 8;
                                        count_2--;
                                    } while (count_2 != 0);
                                }
                                value_12 = chosen_count - 1;
                                value_8 = value_12;
                                ((T *)(u32)screens)->set_page_value(3, value_8, 0);
                                if (value_12 == 0) {
                                    goto L29_l;
                                }
                            } else {
                                ((T *)(u32)screens)->set_page_value(3, drive, drive);
                                result = -11;
                                return result;
                            }
                        } else {
                            if ((s16)item != -1) {
                                drive = 0;
                            }
                            value_11 = row_first((u32)screens, (s16)item);
                            value_10 = value_11;
                            if ((s16)value_11 == (s16)drive) {
                                value_10 = g_00dd6bde;
                            }
                            if (value_10 == 8) {
                                value_9 = row_second((u32)screens, (s16)item);
                                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)((page - 1) * rows_per_page + value_9))));
                                if (friendly_type != 3 && friendly_type != 4) {
                                    if (friendly_type == 11) {
                                        if (chosen_count >= 10) {
                                            goto L29_l;
                                        }
                                        ((T *)(dates + chosen_count * 8))->copy_date((u32)(u8 *)&date);
                                        value_8 = (s8)(chosen_count + 1);
                                        ((T *)(u32)screens)->set_page_value(3, value_8, 0);
                                    } else {
                                        if (((T *)g_00ae2c74)->get_friendly_round_gap(*(s8 *)(setup + 200)) > 0) {
                                            count = 0;
                                            do {
                                                ((T *)(dates + count * 8))->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(count)));
                                                count++;
                                            } while (count < ((T *)g_00ae2c74)->get_friendly_round_gap(*(s8 *)(setup + 200)));
                                        } else {
                                            count = 0;
                                        }
                                        ((T *)(u32)screens)->set_page_value(3, count, 0);
                                        result = -11;
                                        return result;
                                    }
                                } else {
                                    ((T *)dates)->copy_date((u32)(u8 *)&date);
                                    ((T *)(u32)screens)->set_page_value(3, 1, drive);
                                    result = -11;
                                    return result;
                                }
                            } else {
                                if ((s16)item != -1) {
                                    drive = 0;
                                }
                                value_7 = row_first((u32)screens, (s16)item);
                                value_6 = value_7;
                                if ((s16)value_7 == (s16)drive) {
                                    value_6 = g_00dd6bde;
                                }
                                if (value_6 == 9) {
                                    if (friendly_type != 3 && friendly_type != 4) {
                                        delete_object(setup);
                                        result = -9;
                                        return result;
                                    }
                                    news_item = ((T *)g_00ae2c74)->find_news_item_for_page();
                                    if (news_item != drive) {
                                        *(s32 *)(news_item + 8) = drive;
                                    }
                                    result = -9;
                                    return result;
                                }
                                value_5 = row_first((u32)screens, (s16)item);
                                value_4 = value_5;
                                if ((s16)value_5 == (s16)drive) {
                                    value_4 = g_00dd6bde;
                                }
                                if (value_4 == 10) {
                                    if (friendly_type != 3 && friendly_type != 4) {
                                        if (friendly_type == 11) {
                                            if (((T *)g_00ae2c74)->create_friendly_pair(*&value, *&value_2, chosen_count, dates) == 0) {
                                                {
                                                    u8 file_name[256];
                                                    u8 file_type[256];
                                                    split_path((u32)club_screens_source, drive, drive, (s32)file_name, (s32)file_type);
                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x323f);
                                                    show_message((u32)error_title, (u32)message_text, drive);
                                                    *(s32 *)left_button_down = drive;
                                                }
                                                result = 0;
                                                return result;
                                            }
                                        } else {
                                            club = *&value;
                                            *(s32 *)(stats + 4) = drive;
                                            *(s32 *)stats = club;
                                            *(s32 *)(stats + 8) = drive;
                                            *(s32 *)(stats + 12) = drive;
                                            friendly_slot = ((T *)g_00ae2c74)->create_friendly_slot(club, *(s8 *)(setup + 200), dates, *(s8 *)(setup + 201), *(s8 *)(setup + 202), *(s16 *)(setup + 203), *(s16 *)(setup + 205), *(s16 *)(setup + 207), (u32)stats, setup);
                                            if (friendly_slot == drive) {
                                                {
                                                    u8 file_name_1[256];
                                                    u8 file_type_2[256];
                                                    split_path((u32)club_screens_source, drive, drive, (s32)file_name_1, (s32)file_type_2);
                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x3252);
                                                    show_message((u32)error_title, (u32)message_text, drive);
                                                    *(s32 *)left_button_down = drive;
                                                }
                                                result = 0;
                                                return result;
                                            }
                                            delete_object(setup);
                                            pending_command = 17;
                                            command_argument = friendly_slot;
                                        }
                                        result = -10;
                                        return result;
                                    }
                                    home = *&value;
                                    result_2 = ((T *)g_00ae2c74)->add_friendly_match(home, dates, drive, friendly_type == 3);
                                    if (result_2 == drive) {
                                        {
                                            u8 file_name_3[256];
                                            u8 file_type_4[256];
                                            split_path((u32)club_screens_source, drive, drive, (s32)file_name_3, (s32)file_type_4);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x3229);
                                            show_message((u32)error_title, (u32)message_text, drive);
                                            *(s32 *)left_button_down = drive;
                                        }
                                        result = 0;
                                        return result;
                                    }
                                    *(s32 *)(result_2 + 8) = 1;
                                    is_human_club = fn_0053b900(home);
                                    value_3 = home + 83;
                                    if (is_human_club != 0) {
                                        open_friendly_picker(1, *(s32 *)(*(s32 *)value_3 + 113), *(s32 *)value_3, 2);
                                        result = -4;
                                        return result;
                                    }
                                    open_friendly_picker(4, *(s32 *)(*(s32 *)value_3 + 113), *(s32 *)value_3, 1);
                                    result = -4;
                                    return result;
                                }
                                result = run_menubar_action(item);
                                if (result == drive) {
                                    result = follow_screen_link(item);
                                    return result;
                                }
                                return result;
                            }
                        }
                        fn_00945333(dates, value_8, 8, (u32)compare_dates);
                        result = -11;
                        return result;
                    }
                }
                value_23 = value_22;
            L28_l:;
                ;
                ((T *)(u32)screens)->set_page_value(1, value_23, 0);
            L29_l:;
                ;
                result = -11;
            }
        }
    }
    return result;
}
