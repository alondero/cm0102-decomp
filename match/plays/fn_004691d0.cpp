#include "game.h"
struct T {

};
extern "C" s32 g_00ae2c74;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    void fn_0048f8e0(s32, s32, s32, s32);
}
void before() {}

u32 on_schedule_input(s16 row)
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[12];
        char text[200];
        char text_dc[200];
        char out[200];
        u8 unused_2[524];
    } frame;
    char frame__8[8];
    s32 page_value;
    s32 result;
    s32 command_argument_2;
    s16 unused_3;
    s16 value_3;
    s16 unused_4;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    s16 unused_5;
    s32 value_7;
    s32 value_8;
    s16 value_9;
    s16 unused_6;
    s32 value_10;
    s32 friendly_type;
    Club *club;
    s16 value_11;
    s16 unused_7;
    s32 value_12;
    s16 value_13;
    s16 unused_8;
    s32 value_14;
    s32 param_b;
    s32 param_a;
    char *result_2;
    s32 param_b_2;
    s32 param_a_2;
    char *result_3;
    s32 param_b_3;
    s32 param_a_3;
    char *result_4;
    char *result_5;
    s32 param_b_4;
    s32 param_a_4;
    char *result_6;
    s32 value_15;
    s16 value_16;
    s16 unused_9;
    s32 value_17;
    s32 value_18;
    Date *date;
    Person *person;
    s16 value_19;
    s16 unused_10;
    s32 value_20;
    Club *club_2;
    s32 *pointer;
    s16 value_21;
    s16 unused_11;
    s32 value_22;
    Club *club_3;
    s32 object;
    s32 short_name_gender;
    Date *date_2;
    s32 value_23;
    s16 value_24;
    s16 unused_12;
    s32 value_25;
    s16 value_26;
    s16 unused_13;
    s32 value_27;
    CompScreens *page_value_2;
    u16 year;
    s32 value_28;
    s16 unused_14;
    s32 unused_15;
    s32 pending_command_2;
    s32 page_value_3;
    s32 page_value_4;
    Date *page_value_5;
    char *page_value_6;
    s32 pending_command_3;
    pending_command_2 = 0;
    club = (Club *)screens.get_page_value(0);
    year = screens.get_page_value(12);
    page_value_2 = (CompScreens *)screens.get_page_value(13);
    page_value = screens.get_page_value(14);
    if (g_00b77c84 != 0) {
        pending_command_3 = pending_command;
        if (pending_command_3 != 17 && pending_command_3 != 16) {
            if (pending_command_3 == 18) {
                pending_command = 0;
                page_value_6 = (char *)screens.get_page_value(30);
                if (command_argument == 2) {
                    ((Friendly *)(T *)g_00ae2c74)->handle_friendly_entry_change(page_value_6, club);
                }
                delete_object((s32)page_value_6);
                screens.set_page_value(30, 0, 0);
                command_argument = 0;
                pending_command_2 = 0;
            }
            if (pending_command == 19) {
                pending_command = pending_command_2;
                page_value_5 = (Date *)screens.get_page_value(30);
                if (command_argument == 2) {
                    ((Friendly *)(T *)g_00ae2c74)->remove_friendly_record(page_value_5, 1);
                }
                screens.set_page_value(30, pending_command_2, pending_command_2);
                command_argument = pending_command_2;
            }
            if (pending_command == 20) {
                pending_command = pending_command_2;
                page_value_4 = screens.get_page_value(30);
                if (command_argument == 2) {
                    ((Friendly *)(T *)g_00ae2c74)->free_friendly_day_list(page_value_4);
                }
                screens.set_page_value(30, pending_command_2, pending_command_2);
                command_argument = pending_command_2;
            }
            if (pending_command == 21) {
                pending_command = pending_command_2;
                page_value_3 = screens.get_page_value(30);
                if (command_argument == 2) {
                    ((Friendly *)(T *)g_00ae2c74)->cancel_friendly_match(page_value_3, 1);
                }
                screens.set_page_value(30, pending_command_2, pending_command_2);
                command_argument = pending_command_2;
            }
        } else {
            command_argument_2 = command_argument;
            pending_command = 0;
            command_argument = 0;
            goto L163_l;
        }
    }
    if (row != -1) {
        screens.set_page_value(16, screens.get_selected_row(screens.get_page_value(17)), 0);
    }
    value_28 = row_first_or_usual((u32)&screens, row);
    if (value_28 == 16) {
        screens.set_page_value(12, year - 1, 0);
    } else {
        value_27 = row_first((u32)&screens, row);
        value_26 = value_27;
        if ((s16)value_27 == 0) {
            value_26 = g_00dd6bde;
        }
        if (value_26 == 17) {
            screens.set_page_value(12, year + 1, 0);
        } else {
            if (page_value != 0) {
                value_25 = row_first((u32)&screens, row);
                value_24 = value_25;
                if ((s16)value_25 == 0) {
                    value_24 = g_00dd6bde;
                }
                if (value_24 == 21) {
                    screens.set_page_value(14, 0, 0);
                    object = (s32)allocate_object(79);
                    value_23 = row_second((u32)&screens, row);
                    memcpy((s32 *)object, (s32 *)value_23, 79);
                    screens.set_page_value(30, object, 0);
                    club_3 = (Club *)*(s32 *)(object + 28);
                    if (club == club_3) {
                        club_3 = (Club *)*(s32 *)(object + 32);
                    }
                    {
                    Date date_3(*(s16 *)(object + 42), *(s16 *)(object + 40));
                    date_2 = &date_3;
                    date_2->format_long_weekday_date(frame.text, 200, 255);
                    }
                    get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                    short_name_gender = club_3->short_name_gender;
                    if (*(s8 *)(object + 66) == -1) {
                        format_text(text_buffer, g_00990a38, short_name_gender, short_name_gender, 100, club_3->short_name, frame.text);
                    } else {
                        format_text(text_buffer, g_009909c8, short_name_gender, short_name_gender, 100, club_3->short_name, frame.text);
                    }
                    param_b_4 = frame.value_2;
                    param_a_4 = frame.value;
                    result_6 = format_text(frame.out, g_009909b8);
                    open_message_box(format_text(frame.text_dc, g_009909a8), result_6, text_buffer, 1, param_a_4, param_b_4, 18);
                } else {
                    value_22 = row_first((u32)&screens, row);
                    value_21 = value_22;
                    if ((s16)value_22 == 0) {
                        value_21 = g_00dd6bde;
                    }
                    if (value_21 == 22) {
                        screens.set_page_value(14, 0, 0);
                        pointer = (s32 *)(row_second((u32)&screens, row));
                        screens.set_page_value(30, (s32)pointer, 0);
                        club_2 = (Club *)pointer[4];
                        if (club == club_2) {
                            club_2 = (Club *)pointer[5];
                        }
                        ((Date *)pointer)->format_long_weekday_date(frame.text, 200, 255);
                        get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                        param_b_3 = frame.value_2;
                        param_a_3 = frame.value;
                        result_4 = format_text(text_buffer, g_00990958, club_2->short_name_gender, club_2->short_name_gender, 100, club_2->short_name, frame.text);
                        result_5 = format_text(frame.out, g_009909b8);
                        open_message_box(format_text(frame.text_dc, g_009909a8), result_5, result_4, 1, param_a_3, param_b_3, 19);
                    } else {
                        value_20 = row_first((u32)&screens, row);
                        value_19 = value_20;
                        if ((s16)value_20 == 0) {
                            value_19 = g_00dd6bde;
                        }
                        if (value_19 == 23) {
                            screens.set_page_value(14, 0, 0);
                            value_18 = row_second((u32)&screens, row);
                            screens.set_page_value(30, value_18, 0);
                            date = (Date *)(value_18 + 9);
                            date->format_long_weekday_date(frame.text, 200, 255);
                            get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                            person = g_00ae2c94;
                            *(s32 *)&frame__8 = *(s32 *)&game_date;
                            *(s32 *)((u8 *)&frame__8 + 4) = (s32)person;
                            if (date_later((u32)(u8 *)&frame__8, (s32)date) != 0) {
                                format_text(text_buffer, g_00990910, *(s8 *)(*(s32 *)(value_18 + 4) + 82), *(s8 *)(*(s32 *)(value_18 + 4) + 82), 100, *(s32 *)(value_18 + 4) + 56, frame.text);
                            } else {
                                format_text(text_buffer, g_009908c8, *(s8 *)(*(s32 *)(value_18 + 4) + 82), *(s8 *)(*(s32 *)(value_18 + 4) + 82), 100, *(s32 *)(value_18 + 4) + 56, frame.text);
                            }
                            param_b_2 = frame.value_2;
                            param_a_2 = frame.value;
                            result_3 = format_text(frame.out, g_009909b8);
                            open_message_box(format_text(frame.text_dc, g_009908bc), result_3, text_buffer, 1, param_a_2, param_b_2, 20);
                        } else {
                            value_17 = row_first((u32)&screens, row);
                            value_16 = value_17;
                            if ((s16)value_17 == 0) {
                                value_16 = g_00dd6bde;
                            }
                            if (value_16 == 24) {
                                screens.set_page_value(14, 0, 0);
                                value_15 = row_second((u32)&screens, row);
                                if (is_managed_by_current_human(club, 0, 1) != 0 && (s32)club == *(s32 *)value_15) {
                                    screens.set_page_value(30, value_15, 0);
                                    ((Date *)(value_15 + 4))->format_long_weekday_date(frame.text, 200, 255);
                                    get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                    format_text(text_buffer, g_00990870, 100, value_15 + 49, frame.text);
                                    param_b = frame.value_2;
                                    param_a = frame.value;
                                    result_2 = format_text(frame.out, g_009909b8);
                                    open_message_box(format_text(frame.text_dc, g_0099085c), result_2, text_buffer, 1, param_a, param_b, 21);
                                } else {
                                    goto L109_l;
                                }
                            } else {
                                if (row != -1) {
                                    screens.set_page_value(14, 0, 0);
                                    goto L118_l;
                                }
                                goto L111_l;
                            }
                        }
                    }
                }
                result = -4;
                return result;
            }
        L109_l:;
            ;
            if (row != -1) {
                value_14 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + row * 396 + 0xba966);
                goto L112_l;
            }
        L111_l:;
            ;
            value_14 = 0;
        L112_l:;
            ;
            value_13 = value_14;
            if ((s16)value_14 == 0) {
                value_13 = g_00dd6bde;
            }
            if (value_13 == 18) {
                screens.set_page_value(14, page_value == 0, 0);
                goto L118_l;
            }
            value_12 = row_first((u32)&screens, row);
            value_11 = value_12;
            if ((s16)value_12 == 0) {
                value_11 = g_00dd6bde;
            }
            if (value_11 == 19) {
                if (row != -1) {
                    friendly_type = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + row * 396 + 0xba9a6);
                    if ((s8)friendly_type == 11) {
                        open_tour_nations(club);
                        result = -4;
                        return result;
                    }
                } else {
                    friendly_type = 0;
                }
                open_friendly_dates(club, friendly_type, 0);
                result = -4;
                return result;
            }
            value_10 = row_first((u32)&screens, row);
            value_9 = value_10;
            if ((s16)value_10 == 0) {
                value_9 = g_00dd6bde;
            }
            if (value_9 == 20) {
                value_8 = row_second((u32)&screens, row);
                if (*(s8 *)(value_8 + 67) != -1) {
                    here::fn_0048f8e0(*(s32 *)(value_8 + 20), *(s16 *)(value_8 + 42), *(s16 *)(value_8 + 40), 1);
                    result = -4;
                    return result;
                }
                here::fn_0048f8e0(*(s32 *)(value_8 + 20), *(s16 *)(value_8 + 42), *(s16 *)(value_8 + 40), 0);
                result = -4;
                return result;
            }
            value_7 = row_first((u32)&screens, row);
            value_6 = value_7;
            if ((s16)value_7 == 0) {
                value_6 = g_00dd6bde;
            }
            if (value_6 == 23) {
                if (row != -1) {
                    value_5 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + row * 396 + 0xba9a6);
                    if (value_5 != 0) {
                        if (screens.open_page((u32)draw_tour_clubs, (char *)(u32)click_tour_clubs, 1, 0, 0) != 0) {
                            screens.set_page_value(0, value_5, 0);
                            screens.set_page_value(1, 0, 0);
                            screens.set_page_value(2, 0, 0);
                            *(s32 *)(value_5 + 259) = 1;
                        }
                        result = -4;
                        return result;
                    }
                }
                REPORT_ERROR(club_screens_source, 0x33a3);
                result = -4;
                return result;
            }
            value_4 = row_first((u32)&screens, row);
            value_3 = value_4;
            if ((s16)value_4 == 0) {
                value_3 = g_00dd6bde;
            }
            if (value_3 == 24) {
                command_argument_2 = row_second((u32)&screens, row);
                goto L163_l;
            }
            result = 0;
            return result;
        }
    }
    if (page_value_2 != 0) {
        page_value_2->delete_all_items();
        delete_object((s32)page_value_2);
        screens.set_page_value(13, 0, 0);
        result = -11;
        return result;
    }
L118_l:;
    ;
    result = -11;
    return result;
L163_l:;
    ;
    open_tournament_entrants(command_argument_2, 1);
    result = -4;
    return result;
}
