#include "game.h"
struct T {
    s32 fn_007e6f20(s32);
    void send_control_area(s32, s32, s32, s32, s32);  // fn_00800890
    void send_control_word(s32, s32);  // fn_00801040
    void send_control_byte(s32, s32);  // fn_00801660
    void send_control_state(s32, s32);  // fn_00801960
    void send_control_value(s32, s32);  // fn_008022d0
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s8 fn_006b6570(s32, s32);
    s32 fn_0090c510();
}

void update_latest_scores()
{
    u8 whole_frame[936];
    s16 control;
    s16 control_2;
    u8 row_count;
    s16 first_widget;
    s16 control_3;
    s16 control_4;
    s16 control_5;
    s16 control_6;
    s8 page_count;
    s8 page;
    s32 held;
    s32 *page_data;
    s32 day;
    s32 value;
    s32 count;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 count_2;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s16 control_7;
    s16 value_15;
    s32 arguments;
    s32 value_16;
    s32 value_17;
    s32 arguments_2;
    s32 value_18;
    s8 value_19;
    s32 value_20;
    s8 value_21;
    s32 count_3;
    TacticsScreens2 *tactics_screens2;
    MatchDay *match_day_2;
    s8 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s8 value_27;
    s16 control_8;
    s32 club_id;
    CompStats *comp_stats;
    char *common_index;
    s32 value_28;
    s32 value_29;
    Club *club;
    Club *club_2;
    s16 pixel_colour;
    s32 count_4;
    s32 value_30;
    s32 *count_5;
    s8 value_31;
    s32 value_32;
    s8 value_33;
    MatchEng *match_eng;
    u8 value_34;
    s8 value_35;
    s8 value_36;
    s32 value_37;
    s32 value_38;
    s32 page_value;
    MatchEng *match_eng_2;
    s32 value_39;
    s8 value_40;
    MatchEng *match_eng_3;
    s32 value_41;
    s16 control_9;
    s32 value_42;
    s8 value_43;
    s8 value_44;
    s8 value_45;
    s32 value_46;
    s16 control_10;
    s32 is_managed_by_human_2;
    s16 yellow_colour_2;
    s32 is_managed_by_human_3;
    s16 control_11;
    s32 right;
    s16 control_12;
    s16 control_13;
    s16 stage_id;
    s16 *pointer;
    s32 value_47;
    s32 value_48;
    MatchEng *match_eng_4;
    s32 value_49;
    s32 i;
    s16 control_14;
    s16 control_15;
    page_value = screens.get_page_value(0);
    page_data = (s32 *)screens.get_page_value(14);
    row_count = screens.get_page_value(15);
    first_widget = screens.get_page_value(16);
    page = screens.get_page_value(17);
    held = screens.get_page_value(18);
    if (page_value == 0) {
        page_value = match_day->field_34;
    }
    for (i = 0; i < row_count; i++) {
        control_14 = first_widget + i * 6;
        ((T *)&screens)->send_control_area(control_14, 0, 0, 0, 0);
        screens.send_control_integer(control_14, 1);
        ((T *)&screens)->send_control_byte(control_14, 3);
        screens.send_control_text(control_14, empty_text);
        screens.send_control_dword(control_14, 0);
        screens.send_control_text((s16)(control_14 + 1), empty_text);
        screens.send_control_text((s16)(control_14 + 2), empty_text);
        screens.send_control_text((s16)(control_14 + 3), empty_text);
        control_15 = control_14 + 4;
        ((T *)&screens)->send_control_byte(control_15, 3);
        screens.send_control_text(control_15, empty_text);
        screens.send_control_dword(control_15, 0);
        screens.send_control_text((s16)(control_14 + 5), empty_text);
    }
    page_count = 0;
    value_9 = 0;
    screens.set_page_value(19, 0, 0);
    day = page_data[1];
    value_49 = 1;
    value_47 = 0;
    if (day <= page_data[2]) {
    L7_l:;
        ;
        while (1) {
            value_17 = day * 105;
            value_16 = match_day->matches + value_17;
            value_20 = value_16 + 4;
            value_7 = value_9;
            pointer = (s16 *)value_47;
        L8_l:;
            ;
            while (1) {
                value_8 = value_9;
                if (value_49 != 0) {
                    pointer = 0;
                    value_7 = 0;
                    page_count++;
                    value_8 = 0;
                    value = 0;
                    value_47 = 0;
                    screens.set_page_value(19, page_count, 0);
                    value_49 = 0;
                }
                arguments = 0;
                match_eng_4 = (MatchEng *)*(s32 *)(value_16 + 87);
                if (match_eng_4 != 0) {
                    arguments = 0;
                    if (match_eng_4->is_past_alert_minute() != 0) {
                        arguments = 253;
                    }
                }
                value_48 = page_count == page ? 2 : 1;
                value_18 = 1;
                value_19 = 1;
                value_9 = count_2;
                arguments_2 = arguments;
                while (1) {
                    if (value_19 <= value_48) {
                        if (value_19 != 2) {
                            count_2 = value_7;
                            if (value + value_7 > row_count) {
                                goto L237_l;
                            }
                        }
                        count_2 = value + value_7;
                        if (pointer == 0 || *(s16 *)(value_20 + 50) != pointer[25] || *(s16 *)(value_20 + 48) != pointer[24]) {
                            stage_id = *(s16 *)(value_20 + 50);
                            if (stage_id != 0 || *(s16 *)(value_20 + 48) != stage_id) {
                                if (value_19 == 2) {
                                    format_stage_and_round(stage_id, *(s16 *)(value_20 + 48), text_buffer, 2000, 0);
                                    right = get_text_width(3, text_buffer) + 125;
                                    if (right >= 753) {
                                        right = 753;
                                    }
                                    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_competition((Competition *)*(s32 *)(value_20 + 20)) == 0 && ((T *)reserve_fixture_manager)->fn_007e6f20(*(s32 *)(value_20 + 20)) == 0) {
                                        control_13 = first_widget + count_2 * 6;
                                        ((T *)&screens)->send_control_area(control_13, 125, 0, right, 0);
                                        ((T *)&screens)->send_control_state(control_13, yellow_colour);
                                        screens.send_control_text(control_13, text_buffer);
                                        screens.send_control_dword(control_13, 2021);
                                        ((T *)&screens)->send_control_value(control_13, ((u16)(*(s16 *)(value_20 + 50) & 2047) | ((Competition *)*(s32 *)(value_20 + 20))->id * 2048) * 2048 | (u16)(*(s16 *)(value_20 + 48) & 2047));
                                    } else {
                                        control_12 = first_widget + count_2 * 6;
                                        ((T *)&screens)->send_control_area(control_12, 125, 0, right, 0);
                                        ((T *)&screens)->send_control_state(control_12, yellow_colour);
                                        screens.send_control_text(control_12, text_buffer);
                                    }
                                    count_2++;
                                    control_11 = first_widget + count_2 * 6;
                                    ((T *)&screens)->send_control_area(control_11, 125, 0, right, 0);
                                    screens.send_control_integer(control_11, 0xc400);
                                    ((T *)&screens)->send_control_word(control_11, yellow_colour);
                                    count_2++;
                                    goto L35_l;
                                }
                                value_6 = count_2 + 2;
                                if (value_6 <= row_count) {
                                    count_2 = value_6;
                                } else {
                                    goto L237_l;
                                }
                            }
                        }
                        if (value_19 != 2) {
                            if (count_2 + 2 <= row_count) {
                                goto L106_l;
                            }
                            goto L237_l;
                        }
                    L35_l:;
                        ;
                        print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(value_20 + 28))->short_name);
                        is_managed_by_human_3 = is_managed_by_human((Club *)*(s32 *)(value_20 + 28), 0, 1, 0, 0);
                        control_9 = first_widget + count_2 * 6;
                        if (is_managed_by_human_3 != 0) {
                            yellow_colour_2 = yellow_colour;
                        } else {
                            yellow_colour_2 = pale_cyan_colour;
                        }
                        ((T *)&screens)->send_control_state(control_9, yellow_colour_2);
                        screens.send_control_text(control_9, text_buffer);
                        if (*(s8 *)(value_20 + 64) != 0) {
                            screens.send_control_dword(control_9, 2005);
                        } else {
                            screens.send_control_dword(control_9, 2006);
                        }
                        ((T *)&screens)->send_control_value(control_9, *(s32 *)(value_20 + 28));
                        if ((s8)arguments_2 == -2) {
                            format_text(text_buffer, g_0099c9e4, empty_text);
                        } else if ((s8)arguments_2 == -3) {
                            format_text(text_buffer, g_0099c9c4, empty_text);
                        } else {
                            print_to_text(text_buffer, g_00a16d1c, (s8)arguments_2);
                        }
                        screens.send_control_text((s16)(control_9 + 1), text_buffer);
                        screens.send_control_text((s16)(control_9 + 2), g_00989adc);
                        if ((s8)arguments_2 == -2) {
                            format_text(text_buffer, g_0099c9a4, empty_text);
                        } else if ((s8)arguments_2 == -3) {
                            format_text(text_buffer, g_0099c984, empty_text);
                        } else {
                            print_to_text(text_buffer, g_00a16d14, (s8)arguments);
                        }
                        screens.send_control_text((s16)(control_9 + 3), text_buffer);
                        print_to_text(text_buffer, text_format, (s32)((Club *)*(s32 *)(value_20 + 32))->short_name);
                        is_managed_by_human_2 = is_managed_by_human((Club *)*(s32 *)(value_20 + 32), 0, 1, 0, 0);
                        control_10 = control_9 + 4;
                        if (is_managed_by_human_2 != 0) {
                            ((T *)&screens)->send_control_state(control_10, yellow_colour);
                        } else {
                            ((T *)&screens)->send_control_state(control_10, pale_cyan_colour);
                        }
                        screens.send_control_text(control_10, text_buffer);
                        if (*(s8 *)(value_20 + 65) != 0) {
                            screens.send_control_dword(control_10, 2005);
                        } else {
                            screens.send_control_dword(control_10, 2006);
                        }
                        ((T *)&screens)->send_control_value(control_10, *(s32 *)(value_20 + 32));
                        if (*(s8 *)(page_value + 103) != -1) {
                            value_45 = *(s8 *)(value_16 + 103);
                            if (value_45 != -1 && *(s32 *)(page_value + 95) != 0) {
                                value_46 = *(s32 *)(value_16 + 95);
                                if (value_46 != 0) {
                                    value_44 = here::fn_006b6570(*(s16 *)(*(s32 *)(page_value + 95) + 79), *(s8 *)(page_value + 103));
                                    value_42 = page_value;
                                    if (value_44 >= here::fn_006b6570(*(s16 *)(value_46 + 79), value_45)) {
                                        value_42 = value_16;
                                    }
                                    value_43 = *(s8 *)(value_42 + 103);
                                    if (value_43 == 1 && *(s16 *)(*(s32 *)(value_42 + 95) + 79) == 495) {
                                        format_text(text_buffer, g_00a16d10);
                                        goto L104_l;
                                    }
                                    if (value_43 == 4 && *(s16 *)(*(s32 *)(value_42 + 95) + 79) == 990) {
                                        format_text(text_buffer, g_00a16d0c);
                                        goto L104_l;
                                    }
                                    if (value_43 == 1 && *(s16 *)(*(s32 *)(value_42 + 95) + 79) == 990) {
                                        format_text(text_buffer, g_00a16d08);
                                        goto L104_l;
                                    }
                                    if (value_43 == 2 && *(s16 *)(*(s32 *)(value_42 + 95) + 79) == 0) {
                                        format_text(text_buffer, g_00a16d04);
                                        goto L104_l;
                                    }
                                    if (value_43 == 1 && *(s16 *)(*(s32 *)(value_42 + 95) + 79) == 1155) {
                                        format_text(text_buffer, g_00a16cfc);
                                        goto L104_l;
                                    }
                                    if (value_43 == 4 && *(s16 *)(*(s32 *)(value_42 + 95) + 79) == 1320) {
                                        format_text(text_buffer, g_00a16cf4);
                                        goto L104_l;
                                    }
                                    if (value_43 == 1 && *(s16 *)(*(s32 *)(value_42 + 95) + 79) == 1320) {
                                        format_text(text_buffer, g_00a16cec);
                                        goto L104_l;
                                    }
                                    if (value_43 == 2 && *(s16 *)(*(s32 *)(value_42 + 95) + 79) == 1) {
                                        format_text(text_buffer, g_00a16ce4);
                                        goto L104_l;
                                    }
                                    format_text(text_buffer, g_00a16ce0);
                                    goto L104_l;
                                }
                            }
                        }
                        format_text(text_buffer, g_0098ba0c);
                    L104_l:;
                        ;
                        screens.send_control_text((s16)(control_9 + 5), text_buffer);
                    L106_l:;
                        ;
                        match_day_2 = match_day;
                        memset((s32 *)*(u8 (*)[200])(s32)&whole_frame[224], 0, 200);
                        value_2 = count_2 + 1;
                        tactics_screens2 = (TacticsScreens2 *)*(s32 *)(match_day_2->matches + value_17 + 95);
                        count_3 = 0;
                        if (tactics_screens2 != 0) {
                            count = 0;
                            value_9 = value_2;
                            while (1) {
                                if (count_3 < 50) {
                                    value_21 = *(s8 *)((s32)tactics_screens2 + count_3 * 4 + 87);
                                    if (value_21 != -1) {
                                        if (*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[224] + count_3 * 4) == 0 && *(s8 *)(page_value + 103) != -1) {
                                            value_41 = *(s32 *)(page_value + 95);
                                            if (value_41 != 0) {
                                                value_39 = (s32)tactics_screens2 + count_3 * 4 + 90;
                                                if ((s16)*(u8 *)((s32)tactics_screens2 + count_3 * 4 + 90) <= *(s16 *)(value_41 + 77)) {
                                                    value_27 = *(s8 *)((s32)tactics_screens2 + count_3 * 4 + 88);
                                                    if ((s8)value_18 == 2) {
                                                        value_28 = (s32)tactics_screens2 + value_21 * 1573;
                                                        value_29 = value_27 * 73;
                                                        club_2 = (Club *)*(s32 *)(value_29 + value_28 + 408);
                                                        common_index = (char *)*(s32 *)(value_29 + value_28 + 416);
                                                        club = (Club *)*(s32 *)(value_29 + value_28 + 412);
                                                        value_30 = count_3;
                                                    } else {
                                                        value_30 = count_3;
                                                    }
                                                    value_37 = (s32)tactics_screens2 + value_30 * 4 + 89;
                                                    value_40 = *(s8 *)value_37;
                                                    if (value_40 != 1 && value_40 != 3) {
                                                        if (value_40 == 2) {
                                                            if (value_21 == 0) {
                                                                value_4 = value_2 + 1;
                                                                value_5 = value_4;
                                                            } else {
                                                                value_5 = value_9 + 1;
                                                                value_4 = value_2;
                                                                value_2 = value_9;
                                                                value_9 = value_5;
                                                            }
                                                            if ((s8)value_18 == 2) {
                                                                value_15 = value_21 != 0 ? 0 : 2;
                                                                format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                format_text(text_buffer, g_00a16cb8, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                                pixel_colour = orange_colour;
                                                                count_2 = value_2;
                                                                value_2 = value_4;
                                                                goto L169_l;
                                                            }
                                                            match_eng_3 = (MatchEng *)*(s32 *)(value_16 + 87);
                                                            if (match_eng_3 != 0 && match_eng_3->is_past_alert_minute() != 0) {
                                                                arguments_2 = 253;
                                                                arguments = 253;
                                                                count_2 = value_2;
                                                                value_2 = value_4;
                                                                goto L169_l;
                                                            }
                                                            if (value_21 != 0) {
                                                                arguments_2 = (u8)(arguments_2 + 1);
                                                                count_2 = value_2;
                                                                value_2 = value_4;
                                                                goto L169_l;
                                                            }
                                                        } else {
                                                            if (value_40 == 4) {
                                                                if (value_21 == 0) {
                                                                    value_12 = value_9 + 1;
                                                                    value_5 = value_12;
                                                                } else {
                                                                    value_5 = value_2 + 1;
                                                                    value_12 = value_9;
                                                                    value_9 = value_2;
                                                                    value_2 = value_5;
                                                                }
                                                                count_2 = value_9;
                                                                if ((s8)value_18 != 2) {
                                                                    value_9 = value_12;
                                                                    goto L169_l;
                                                                }
                                                                value_15 = value_21 != 0 ? 2 : 0;
                                                                format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                format_text(text_buffer, g_00a16c8c, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                                pixel_colour = make_pixel_colour(0, -64, 0, 0);
                                                            } else {
                                                                if (value_40 == 5) {
                                                                    if (value_21 == 0) {
                                                                        value_13 = value_9 + 1;
                                                                        value_5 = value_13;
                                                                    } else {
                                                                        value_5 = value_2 + 1;
                                                                        value_13 = value_9;
                                                                        value_9 = value_2;
                                                                        value_2 = value_5;
                                                                    }
                                                                    count_2 = value_9;
                                                                    if ((s8)value_18 == 2) {
                                                                        value_15 = value_21 != 0 ? 2 : 0;
                                                                        format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                        format_text(text_buffer, g_00a16c60, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                                        pixel_colour = red_colour;
                                                                        count_2 = value_9;
                                                                        value_9 = value_13;
                                                                        goto L169_l;
                                                                    }
                                                                    value_9 = value_13;
                                                                    goto L169_l;
                                                                }
                                                                if (value_40 == 6) {
                                                                    if (value_21 == 0) {
                                                                        value_12 = value_9 + 1;
                                                                        value_5 = value_12;
                                                                    } else {
                                                                        value_5 = value_2 + 1;
                                                                        value_12 = value_9;
                                                                        value_9 = value_2;
                                                                        value_2 = value_5;
                                                                    }
                                                                    count_2 = value_9;
                                                                    if ((s8)value_18 != 2) {
                                                                        value_9 = value_12;
                                                                        goto L169_l;
                                                                    }
                                                                    value_15 = value_21 != 0 ? 2 : 0;
                                                                    format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                                    format_text(text_buffer, g_00a16c34, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                                    pixel_colour = make_pixel_colour(0, -64, 0, 0);
                                                                } else {
                                                                    if (value_40 != 7 && value_40 != 8) {
                                                                        {
                                                                            char file_name[256];
                                                                            char file_type[256];
                                                                            split_path(match_screens_source, 0, 0, file_name, file_type);
                                                                            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1b9c);
                                                                            show_message(error_title, message_text, 0);
                                                                            count_3++;
                                                                            left_button_down = 0;
                                                                        }
                                                                        continue;
                                                                    }
                                                                    goto L220_l;
                                                                }
                                                            }
                                                            count_2 = value_9;
                                                            value_9 = value_12;
                                                            goto L169_l;
                                                        }
                                                    } else {
                                                        if (value_21 == 0) {
                                                            value_11 = value_9 + 1;
                                                            value_5 = value_11;
                                                        } else {
                                                            value_5 = value_2 + 1;
                                                            value_11 = value_9;
                                                            value_9 = value_2;
                                                            value_2 = value_5;
                                                        }
                                                        if ((s8)value_18 == 2) {
                                                            value_15 = value_21 != 0 ? 2 : 0;
                                                            format_team_player_name(tactics_screens2, value_27, value_21, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[24], 200, 0, 0, 2);
                                                            if (*(s8 *)value_37 == 3) {
                                                                format_text(text_buffer, g_00a16c0c, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                            } else {
                                                                format_text(text_buffer, g_00a16be8, (u32)*(u8 (*)[200])(s32)&whole_frame[24], *(u8 *)value_39 + 1);
                                                            }
                                                            pixel_colour = light_grey_colour;
                                                            count_2 = value_9;
                                                            value_9 = value_11;
                                                            goto L169_l;
                                                        }
                                                        match_eng_2 = (MatchEng *)*(s32 *)(value_16 + 87);
                                                        if (match_eng_2 != 0 && match_eng_2->is_past_alert_minute() != 0) {
                                                            arguments_2 = 253;
                                                            arguments = 253;
                                                            count_2 = value_9;
                                                            value_9 = value_11;
                                                            goto L169_l;
                                                        }
                                                        value_4 = value_2;
                                                        if (value_21 == 0) {
                                                            arguments_2 = (u8)(arguments_2 + 1);
                                                            count_2 = value_9;
                                                            value_9 = value_11;
                                                            goto L169_l;
                                                        }
                                                        value_2 = value_9;
                                                        value_9 = value_11;
                                                    }
                                                    arguments = (u8)(arguments + 1);
                                                    count_2 = value_2;
                                                    value_2 = value_4;
                                                L169_l:;
                                                    ;
                                                    value_25 = (s32)tactics_screens2 + value_21 * 1573;
                                                    value_26 = value_27 * 73;
                                                    value_24 = *(s32 *)(value_26 + value_25 + 400);
                                                    comp_stats = (CompStats *)(value_26 + value_25 + 420);
                                                    count_4 = value_30 + 1;
                                                    if (count_4 < 50) {
                                                        count_5 = (s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[224] + count_4 * 4);
                                                        value_32 = (s32)tactics_screens2 + count_4 * 4 + 89;
                                                        value_22 = value_21;
                                                        do {
                                                            value_31 = *(s8 *)(value_32 - 2);
                                                            if (value_31 == -1) {
                                                                value_21 = value_22;
                                                                break;
                                                            }
                                                            if (*count_5 == 0 && *(s8 *)(page_value + 103) != -1) {
                                                                value_38 = *(s32 *)(page_value + 95);
                                                                if (value_38 != 0) {
                                                                    value_34 = *(u8 *)(value_32 + 1);
                                                                    if ((s16)value_34 <= *(s16 *)(value_38 + 77) && *(s32 *)(value_31 * 1573 + (s32)tactics_screens2 + *(s8 *)(value_32 - 1) * 73 + 400) == value_24) {
                                                                        value_35 = *(s8 *)value_32;
                                                                        value_36 = *(s8 *)value_37;
                                                                        if (value_35 == value_36 || (value_35 == 1 || value_35 == 3) && (value_36 == 1 || value_36 == 3)) {
                                                                            if ((s8)value_18 == 2) {
                                                                                if (value_35 == 3) {
                                                                                    format_text((char *)(u32)*(u8 (*)[20])(s32)&whole_frame[4], g_00a16bd4, value_34 + 1);
                                                                                } else {
                                                                                    print_to_text((char *)(u32)*(u8 (*)[20])(s32)&whole_frame[4], g_00990b40, value_34 + 1);
                                                                                }
                                                                                strcat(text_buffer, (char *)(u32)*(u8 (*)[20])(s32)&whole_frame[4]);
                                                                            } else {
                                                                                match_eng = (MatchEng *)*(s32 *)(value_16 + 87);
                                                                                if (match_eng != 0 && match_eng->is_past_alert_minute() != 0) {
                                                                                    arguments_2 = 253;
                                                                                    arguments = 253;
                                                                                } else {
                                                                                    value_33 = *(s8 *)value_32;
                                                                                    if (value_33 != 1 && value_33 != 3) {
                                                                                        if (value_33 == 2) {
                                                                                            if (value_31 != 0) {
                                                                                                arguments_2 = (u8)(arguments_2 + 1);
                                                                                                goto L198_l;
                                                                                            }
                                                                                        } else {
                                                                                            goto L198_l;
                                                                                        }
                                                                                    } else if (value_31 == 0) {
                                                                                        arguments_2 = (u8)(arguments_2 + 1);
                                                                                        goto L198_l;
                                                                                    }
                                                                                    arguments = (u8)(arguments + 1);
                                                                                }
                                                                            }
                                                                        L198_l:;
                                                                            ;
                                                                            *count_5 = 1;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            count_4++;
                                                            value_32 += 4;
                                                            count_5++;
                                                            value_22 = value_21;
                                                        } while (count_4 < 50);
                                                    }
                                                    if ((s8)value_18 == 2) {
                                                        control_8 = first_widget + count_2 * 6 + value_15 * 2;
                                                        ((T *)&screens)->send_control_state(control_8, pixel_colour);
                                                        screens.send_control_text(control_8, text_buffer);
                                                        if (value_24 >= 0 && value_24 < person_count) {
                                                            value_23 = value_24 * 110;
                                                            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_23), club_2, club, common_index, comp_stats) != 0) {
                                                                if (value_21 == 0) {
                                                                    club_id = tactics_screens2->field_0;
                                                                } else {
                                                                    club_id = tactics_screens2->club_id;
                                                                }
                                                                if (club_id >= club_count - nation_count * 2) {
                                                                    screens.send_control_dword(control_8, 2012);
                                                                } else {
                                                                    screens.send_control_dword(control_8, 2007);
                                                                }
                                                                ((T *)&screens)->send_control_value(control_8, *(s32 *)g_00ae23bc + value_23);
                                                            }
                                                        }
                                                    } else if (value_5 > row_count) {
                                                        value_49 = 1;
                                                        pointer = (s16 *)value_47;
                                                        value_7 = value_8;
                                                        value_9 = value_8;
                                                        goto L8_l;
                                                    }
                                                    *(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[224] + count_3 * 4) = 1;
                                                    if (value_21 == 0) {
                                                        if (value_9 <= value_2) {
                                                            count_3++;
                                                            continue;
                                                        }
                                                    } else if (value_21 != 1 || value_2 <= value_9) {
                                                        goto L220_l;
                                                    }
                                                    count++;
                                                }
                                            }
                                        }
                                    L220_l:;
                                        ;
                                        count_3++;
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            }
                        } else {
                            count = 0;
                            value_9 = value_2;
                        }
                        if (*(s8 *)(value_20 + 75) > -1) {
                            if (value_9 <= value_2) {
                                value_14 = 0;
                                value_10 = value_9 + 1;
                                count_2 = value_9;
                                value_3 = value_10;
                            } else {
                                value_3 = value_2 + 1;
                                value_14 = 1;
                                count_2 = value_2;
                                value_2 = value_3;
                                value_10 = value_9;
                            }
                            if ((s8)value_18 == 2) {
                                value_15 = value_14 != 0 ? 2 : 0;
                                format_text(text_buffer, g_00a16bb0, *(s8 *)(*(s32 *)value_16 + 75) + (s8)arguments_2, *(s8 *)(*(s32 *)value_16 + 76) + (s8)arguments);
                                control_7 = first_widget + count_2 * 6 + value_15 * 2;
                                ((T *)&screens)->send_control_byte(control_7, 2);
                                ((T *)&screens)->send_control_state(control_7, yellow_colour);
                                screens.send_control_text(control_7, text_buffer);
                            } else if (value_3 > row_count) {
                                value_49 = 1;
                                pointer = (s16 *)value_47;
                                value_7 = value_8;
                                value_9 = value_8;
                                goto L8_l;
                            }
                            if (value_14 == 0) {
                                if (value_10 <= value_2) {
                                    goto L235_l;
                                }
                            } else {
                                value_9 = value_10;
                                if (value_14 == 1) {
                                    value_9 = value_10;
                                    if (value_2 <= value_10) {
                                        goto L234_l;
                                    }
                                } else {
                                    goto L234_l;
                                }
                            }
                            count++;
                            value_9 = value_10;
                        }
                    L234_l:;
                        ;
                        if (value_9 > value_2) {
                            goto L236_l;
                        }
                    L235_l:;
                        ;
                        value_9 = value_2;
                    L236_l:;
                        ;
                        value_19 = value_18 + 1;
                        value_18 = (u8)value_19;
                        pointer = (s16 *)value_47;
                        value_7 = value_8;
                    } else {
                        break;
                    }
                }
            L240_l:;
                ;
                value = -count + 3;
                if (value <= 1) {
                    value = 1;
                }
                day++;
                value_47 = value_20;
                count_2 = value_9;
                if (day > page_data[2]) {
                L243_l:;
                    ;
                    if (page_count > 1) {
                        control_4 = first_widget + row_count * 6;
                        screens.send_control_integer(control_4, 48);
                        if (current_font != -1) {
                            print_to_text(text_buffer, character_format, 42);
                            screens.send_control_text(control_4, text_buffer);
                        } else {
                            screens.send_control_text(control_4, previous_button_text);
                        }
                        if (held != 0) {
                            format_text(text_buffer, g_00a16b8c, page, page_count);
                        } else {
                            format_text(text_buffer, g_00a16b68, page, page_count);
                        }
                        control_6 = control_4 + 1;
                        screens.send_control_integer(control_6, 2);
                        screens.send_control_text(control_6, text_buffer);
                        control_3 = control_4 + 2;
                        screens.send_control_integer(control_3, 48);
                        if (current_font != -1) {
                            print_to_text(text_buffer, character_format, 43);
                            screens.send_control_text(control_3, text_buffer);
                            goto L261_l;
                        }
                        screens.send_control_text(control_3, next_button_text);
                        goto L261_l;
                    }
                    goto L257_l;
                }
                goto L7_l;
            L237_l:;
                ;
                value_49 = 1;
                value_9 = value_8;
            }
            goto L240_l;
        }
        goto L243_l;
    }
L257_l:;
    ;
    control_2 = first_widget + row_count * 6;
    screens.send_control_integer(control_2, 1);
    screens.send_control_text(control_2, empty_text);
    control_5 = control_2 + 1;
    screens.send_control_integer(control_5, 1);
    screens.send_control_text(control_5, empty_text);
    control = control_2 + 2;
    screens.send_control_integer(control, 1);
    screens.send_control_text(control, empty_text);
L261_l:;
    ;
    screens.set_page_value(20, here::fn_0090c510(), 0);
}
