#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 fn_007e6f20(s32);
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void fn_0053b640(s32, s32, s32, s32);
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_match_overview(s32 top, s32 bottom)
{
    s32 whole_frame[362];
    s32 value;
    s32 value_2;
    s32 top_2;
    TacticsScreens2 *stats;
    s32 match_day_2;
    s16 table;
    s32 attendance;
    s16 value_3;
    s16 referee_index;
    s32 page_value;
    s32 old_bottom;
    s32 footer_top;
    s32 count;
    s32 row;
    s32 whole_frame_2;
    s16 text_colour;
    s32 column;
    s8 value_4;
    s8 *pointer;
    s16 table_2;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 club_id;
    CompStats *comp_stats;
    char *common_index;
    s32 *pointer_2;
    s32 value_8;
    s32 value_9;
    Club *club;
    Club *club_2;
    s8 value_10;
    s32 whole_frame_3;
    s32 whole_frame_4;
    s32 colour_b;
    s32 colour_b_2;
    s32 bottom_2;
    s32 value_11;
    s32 whole_frame_5;
    s32 whole_frame_6;
    s16 yellow_colour_2;
    s32 value_12;
    s32 value_13;
    s32 *count_2;
    s32 row_2;
    s32 column_2;
    s8 value_14;
    s32 value_15;
    s32 count_3;
    s32 *count_4;
    s32 value_16;
    s8 value_17;
    s32 row_3;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s16 pixel_colour;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 club_id_2;
    CompStats *comp_stats_2;
    char *common_index_2;
    s32 *pointer_3;
    s32 value_25;
    s32 value_26;
    s8 value_27;
    Club *club_3;
    Club *club_4;
    s8 value_28;
    s32 columns;
    s32 top_3;
    s32 bottom_3;
    s32 value_29;
    s8 arguments;
    s32 value_30;
    s8 value_31;
    s8 arguments_2;
    s32 value_32;
    Date *date;
    s16 colour;
    Stadium *stadium;
    City *city;
    s16 result;
    s32 top_4;
    s32 result_2;
    MatchEvents *match_events;
    s32 top_5;
    s32 value_33;
    s32 top_6;
    s32 bottom_4;
    s32 bottom_5;
    s16 result_3;
    s32 value_34;
    s8 page_value_2;
    colour = 0;
    *(s8 *)&whole_frame[7] = 2;
    *(s8 *)((u8 *)&whole_frame[7] + 1) = 1;
    *(s8 *)((u8 *)&whole_frame[7] + 2) = 2;
    *(s8 *)((u8 *)&whole_frame[7] + 3) = 1;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[6] = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[6] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[6] + 2) = 1;
    match_day_2 = screens.get_page_value(0);
    page_value_2 = screens.get_page_value(1);
    old_bottom = *(s32 *)bottom;
    footer_top = old_bottom - 35;
    *(s32 *)bottom = old_bottom - 40;
    if (match_day_2 != 0) {
        if (text_buffer != 0) {
            text_buffer[0] = 0;
            value_34 = (s32)&((TacticsScreens2 *)*(s32 *)(match_day_2 + 95))->field_4f;
            if (page_value_2 == 4) {
                if (*(s16 *)value_34 == 495) {
                    format_text(text_buffer, g_00a167ec);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 990) {
                    format_text(text_buffer, g_00a167e0);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 0) {
                    format_text(text_buffer, g_00a167b8, empty_text);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 1155) {
                    format_text(text_buffer, g_00a167a0);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 1320) {
                    format_text(text_buffer, g_00a16788);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 1) {
                    format_text(text_buffer, g_00a167b8, empty_text);
                    goto L34_l;
                }
                split_path(match_screens_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[181], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[117]);
                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[181], (u32)*(u8 (*)[256])(s32)&whole_frame[117], 0x1d49);
                show_message(error_title, message_text, 0);
            } else {
                if (*(s16 *)value_34 == 495) {
                    format_text(text_buffer, g_00a1677c);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 990) {
                    format_text(text_buffer, g_00a16770);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 0) {
                    format_text(text_buffer, g_00a167b8, empty_text);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 1155) {
                    format_text(text_buffer, g_00a1675c);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 1320) {
                    format_text(text_buffer, g_00a16744);
                    goto L34_l;
                }
                if (*(s16 *)value_34 == 1) {
                    format_text(text_buffer, g_00a167b8, empty_text);
                    goto L34_l;
                }
                split_path(match_screens_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[117], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[181]);
                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[117], (u32)*(u8 (*)[256])(s32)&whole_frame[181], 0x1d5e);
                show_message(error_title, message_text, 0);
            }
        } else {
            split_path(match_screens_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[117], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[181]);
            print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[117], (u32)*(u8 (*)[256])(s32)&whole_frame[181], 0x1d2d);
            show_message(error_title, message_text, 0);
        }
        left_button_down = 0;
    L34_l:;
        ;
        screens.draw_label(110, *(s32 *)top, 780, *(s32 *)top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        stats = (TacticsScreens2 *)*(s32 *)(match_day_2 + 95);
        page_value = match_day_2 + 4;
        *(s32 *)top += 40;
        if (stats->field_53 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)bottom - 54, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
            here::fn_0053b640((s32)&clubs[stats->field_0], stats->field_152, (u32)&whole_frame[16], (u32)&whole_frame[12]);
            here::fn_0053b640((s32)&clubs[stats->club_id], stats->field_777, (u32)&whole_frame[13], (u32)&whole_frame[15]);
            result_3 = screens.draw_label(150, *(s32 *)bottom - 45, 740, *(s32 *)bottom - 10, 48, grey_colour, 12, 1, light_grey_colour, 0, 1);
            screens.set_page_value(33, result_3, 0);
            format_text(text_buffer, g_00a16738);
            screens.draw_label(175, *(s32 *)bottom - 45, 250, *(s32 *)bottom - 10, 1, 0, 12, 1, light_grey_colour, text_buffer, 1);
            value_33 = *(s32 *)bottom;
            bottom_5 = value_33 - 18;
            top_5 = value_33 - 37;
            screens.draw_label(275, top_5, 715, bottom_5, 96, grey_colour, 12, 1, light_grey_colour, 0, 1);
            bottom_4 = bottom_5 - 2;
            top_6 = top_5 + 2;
            screens.draw_label(277, top_6, 495, bottom_4, 16, whole_frame[12], 12, 1, whole_frame[16], 0, 1);
            screens.draw_label(495, top_6, 713, bottom_4, 16, whole_frame[15], 12, 1, whole_frame[13], 0, 1);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 495, top_6, 495, top_5 + 5, 0, 0, 1024, black_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
            screens.set_page_value(34, *(s32 *)bottom, 0);
            *(s32 *)bottom -= 55;
            if (stats->field_53 == 0) {
                top_4 = (*(s32 *)bottom - *(s32 *)top - 70) / 2 + *(s32 *)top;
                if (screens.get_page_value(7) != 0) {
                    match_events = (MatchEvents *)*(s32 *)(*(s32 *)(match_day_2 + 87) + 0x8f7a);
                    result_2 = screens.draw_label(140, top_4, 750, top_4 + 70, 1, 0, 268, 5, 0, 0, 1);
                    match_events->show_commentary_line(*(s32 *)(*(s32 *)(match_day_2 + 91) + 1), stats, *(s32 *)*(s32 *)(*(s32 *)(match_day_2 + 87) + 0x4792), result_2, 610, 1, 5, 0);
                    screens.set_page_value(8, (s16)result_2, 0);
                } else {
                    result = screens.draw_label(140, top_4, 750, top_4 + 70, 1, 0, 268, 5, 0, 0, 1);
                    screens.set_page_value(8, result, 0);
                }
            }
        }
    } else {
        page_value = screens.get_page_value(31);
        stadium = (Stadium *)*(s32 *)(page_value + 24);
        if (stadium != 0) {
            city = stadium->city;
            if (city != 0) {
                format_text(text_buffer, venue_name_format, stadium->name_gender, stadium->name_gender, city->name[26], city->name[26], stadium->name, city->name);
            } else {
                strcpy(text_buffer, stadium->name);
                colour = 0;
            }
        } else {
            format_text(text_buffer, g_0099c1a4);
            colour = 0;
        }
        screens.draw_label(110, *(s32 *)top, 780, *(s32 *)top + 35, 2, colour, 12, 3, yellow_colour, text_buffer, 1);
        *(s32 *)top += 40;
        stats = (TacticsScreens2 *)screens.get_page_value(32);
    }
    {
    Date date_2(*(s16 *)(page_value + 42), *(s16 *)(page_value + 40));
    date = &date_2;
    date->format_long_weekday_date(text_buffer, 2000, 255);
    }
    value_32 = get_text_width(1, text_buffer) + 15;
    if (value_32 <= 125) {
        value_32 = 125;
    }
    screens.draw_label(110, *(s32 *)top, value_32 + 110, *(s32 *)top + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 1);
    format_match_title(page_value, 3, text_buffer, 2000);
    arguments_2 = *(s8 *)(page_value + 69);
    if (arguments_2 > -1) {
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], g_00a16714, arguments_2, *(s8 *)(page_value + 70));
        strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
        value_31 = *(s8 *)(page_value + 71);
        if (value_31 > -1) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], g_00a166d4, *(s8 *)(page_value + 67), *(s8 *)(page_value + 68), value_31, *(s8 *)(page_value + 72));
            strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
        }
        if (stats->field_53 != 0) {
            if ((s8)(*(s8 *)(page_value + 56) & 32) != 0) {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], g_00a166b0, stats->field_120, stats->field_745);
            } else {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], g_00a1668c, stats->field_120, stats->field_745);
            }
        } else {
            arguments = *(s8 *)(page_value + 73);
            if (arguments <= -1) {
                goto L62_l;
            }
            value_30 = *(s8 *)(page_value + 74);
            if ((s8)(*(s8 *)(page_value + 56) & 32) != 0) {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], g_00a166b0, arguments, value_30);
            } else {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], g_00a1668c, arguments, value_30);
            }
        }
        strcat(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67]);
    }
L62_l:;
    ;
    value_29 = get_text_width(1, text_buffer) + 15;
    if (value_29 <= 125) {
        value_29 = 125;
    }
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_competition((Competition *)*(s32 *)(page_value + 20)) == 0 && ((T *)reserve_fixture_manager)->fn_007e6f20(*(s32 *)(page_value + 20)) == 0) {
        screens.draw_button(-value_29 + 780, *(s32 *)top, 780, *(s32 *)top + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2021, ((u16)(*(s16 *)(page_value + 50) & 2047) | ((Competition *)*(s32 *)(page_value + 20))->id * 2048) * 2048 | (u16)(*(s16 *)(page_value + 48) & 2047));
    } else {
        screens.draw_label(-value_29 + 780, *(s32 *)top, 780, *(s32 *)top + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 1);
    }
    *(s32 *)top += 25;
    top_3 = *(s32 *)top;
    bottom_3 = *(s32 *)bottom;
    columns = (bottom_3 - top_3 - 16) / here::fn_005e5cd0(4);
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_3, 780, bottom_3, 4, (u32)&whole_frame[7], (s8)columns, 0, 2, 0, -1);
    memset((s32 *)*(u8 (*)[256])(s32)&whole_frame[117], 0, 200);
    *whole_frame = 0;
    whole_frame[1] = 0;
    value_15 = (s32)stats + 87;
    value_12 = 1;
    count_2 = (s32 *)(u32)*(u8 (*)[256])(s32)&whole_frame[117];
    whole_frame_3 = (u32)whole_frame;
    while (1) {
        value_14 = *(s8 *)value_15;
        if (value_14 != -1) {
            if (*count_2 == 0) {
                value_27 = *(s8 *)(value_15 + 1);
                value_25 = (s32)stats + value_14 * 1573;
                value_26 = value_27 * 73;
                pointer_3 = (s32 *)(value_26 + value_25);
                club_4 = (Club *)*(s32 *)(value_26 + value_25 + 408);
                club_3 = (Club *)pointer_3[103];
                common_index_2 = (char *)pointer_3[104];
                value_28 = *(s8 *)(value_15 + 2);
                if (value_28 != 1 && value_28 != 3) {
                    if (value_28 == 2) {
                        column_2 = value_14 != 0 ? 0 : 2;
                        whole_frame_3 = (u32)&whole_frame[1];
                        if (value_14 != 0) {
                            whole_frame_3 = (u32)whole_frame;
                        }
                        format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, g_00a16670, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        pixel_colour = orange_colour;
                    } else if (value_28 == 4) {
                        column_2 = value_14 != 0 ? 2 : 0;
                        whole_frame_3 = (u32)whole_frame;
                        if (value_14 != 0) {
                            whole_frame_3 = (u32)&whole_frame[1];
                        }
                        format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                        format_text(text_buffer, g_00a16650, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                        pixel_colour = make_pixel_colour(0, -64, 0, 0);
                    } else {
                        if (value_28 == 5) {
                            column_2 = value_14 != 0 ? 2 : 0;
                            whole_frame_3 = (u32)whole_frame;
                            if (value_14 != 0) {
                                whole_frame_3 = (u32)&whole_frame[1];
                            }
                            format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                            format_text(text_buffer, g_00a16630, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                            pixel_colour = red_colour;
                        } else if (value_28 == 6) {
                            column_2 = value_14 != 0 ? 2 : 0;
                            whole_frame_3 = (u32)whole_frame;
                            if (value_14 != 0) {
                                whole_frame_3 = (u32)&whole_frame[1];
                            }
                            format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                            format_text(text_buffer, g_00a16610, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                            pixel_colour = make_pixel_colour(0, -64, 0, 0);
                        } else {
                            if (value_28 != 7 && value_28 != 8) {
                                REPORT_ERROR(match_screens_source, 3076);
                            }
                            goto L136_l;
                        }
                    }
                } else {
                    column_2 = value_14 != 0 ? 2 : 0;
                    whole_frame_3 = (u32)whole_frame;
                    if (value_14 != 0) {
                        whole_frame_3 = (u32)&whole_frame[1];
                    }
                    format_team_player_name(stats, value_27, value_14, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                    print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                    pixel_colour = light_grey_colour;
                }
                value_23 = (s32)stats + *(s8 *)(value_15 + 1) * 73;
                value_24 = *(s8 *)value_15 * 1573;
                value_22 = *(s32 *)(value_24 + value_23 + 400);
                comp_stats_2 = (CompStats *)(value_24 + value_23 + 420);
                value = value_22;
                if (value_22 >= 0 && value_22 < person_count) {
                    value_21 = value_22 * 110;
                    if (matches_person_identity((Person *)(value_21 + *(s32 *)g_00ae23bc), club_4, club_3, common_index_2, comp_stats_2) != 0) {
                        if (*(s8 *)value_15 == 0) {
                            club_id_2 = stats->field_0;
                        } else {
                            club_id_2 = stats->club_id;
                        }
                        if (club_id_2 >= club_count - nation_count * 2) {
                            ((SearchEditSession *)&screens)->add_button(table_2, column_2, *(s32 *)whole_frame_3, 1, 0, 1, 4, pixel_colour, text_buffer, 2012, value_21 + *(s32 *)g_00ae23bc);
                            goto L112_l;
                        }
                        ((SearchEditSession *)&screens)->add_button(table_2, column_2, *(s32 *)whole_frame_3, 1, 0, 1, 4, pixel_colour, text_buffer, 2007, value_21 + *(s32 *)g_00ae23bc);
                        goto L112_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(table_2, column_2, *(s32 *)whole_frame_3, 1, 0, 1, 4, pixel_colour, text_buffer);
            L112_l:;
                ;
                if (*(s8 *)(value_15 + 2) == 3) {
                    format_text(text_buffer, g_00a165fc, *(u8 *)(value_15 + 3) + 1);
                } else {
                    print_to_text(text_buffer, number_format, *(u8 *)(value_15 + 3) + 1);
                }
                if (value_12 < 50) {
                    count_4 = count_2 + 1;
                    value_16 = value_15 + 6;
                    count_3 = value_12;
                    do {
                        value_20 = *(s8 *)(value_16 - 2);
                        if (value_20 == -1) {
                            break;
                        }
                        if (*count_4 == 0 && *(s32 *)(value_20 * 1573 + (s32)stats + *(s8 *)(value_16 - 1) * 73 + 400) == value) {
                            value_18 = *(s8 *)value_16;
                            value_19 = *(s8 *)(value_15 + 2);
                            if (value_18 == value_19 || (value_18 == 1 || value_18 == 3) && (value_19 == 1 || value_19 == 3)) {
                                if (value_18 == 3) {
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[245], g_00a165d8, text_buffer, *(u8 *)(value_16 + 1) + 1);
                                } else {
                                    print_to_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[245], g_00a165d0, text_buffer, *(u8 *)(value_16 + 1) + 1);
                                }
                                if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[245]) > 10) {
                                    strcat(text_buffer, g_00a165cc);
                                    row_3 = *(s32 *)whole_frame_3;
                                    ((SearchEditSession *)&screens)->add_label(table_2, column_2 + 1, row_3, 1, 0, 1, 4, yellow_colour, text_buffer);
                                    value_17 = *(s8 *)value_16;
                                    *(s32 *)whole_frame_3 = row_3 + 1;
                                    if (value_17 == 3) {
                                        format_text(text_buffer, g_00a165fc, *(u8 *)(value_16 + 1) + 1);
                                    } else {
                                        print_to_text(text_buffer, number_format, *(u8 *)(value_16 + 1) + 1);
                                    }
                                } else {
                                    strcpy(text_buffer, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[245]);
                                }
                                *count_4 = 1;
                            }
                        }
                        count_3++;
                        value_16 += 4;
                        count_4++;
                    } while (count_3 < 50);
                }
                row_2 = *(s32 *)whole_frame_3;
                ((SearchEditSession *)&screens)->add_label(table_2, column_2 + 1, row_2, 1, 0, 1, 4, yellow_colour, text_buffer);
                *(s32 *)whole_frame_3 = row_2 + 1;
                *count_2 = 1;
            L136_l:;
                ;
            }
            value_13 = value_12 + 1;
            value_15 += 4;
            count_2++;
            if (value_12 >= 50) {
                break;
            }
            value_12 = value_13;
        } else {
            break;
        }
    }
    if (stats->field_53 != 0) {
        whole_frame_6 = *whole_frame;
        whole_frame_5 = whole_frame[1];
        if (whole_frame_6 > whole_frame_5) {
            whole_frame_5 = whole_frame_6;
        }
        yellow_colour_2 = yellow_colour;
        *(s32 *)whole_frame_3 = whole_frame_5;
        ((SearchEditSession *)&screens)->add_label(table_2, 0, whole_frame_5, 1, 0, 1, 3, yellow_colour_2, empty_text);
        value_11 = whole_frame_5 + 1;
        value_2 = value_11;
        *(s32 *)whole_frame_3 = value_11;
        if ((s8)(*(s8 *)(page_value + 56) & 32) != 0) {
            format_text(text_buffer, g_00a165b8);
        } else {
            format_text(text_buffer, g_00a165a4);
        }
        bottom_2 = get_text_width(3, text_buffer) + 115;
        if (bottom_2 >= 753) {
            bottom_2 = 753;
        }
        colour_b_2 = value_2;
        colour_b = colour_b_2 + 1;
        *(s32 *)whole_frame_3 = colour_b;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, colour_b_2, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, table_2);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, colour_b, 0xc400, yellow_colour, 0, 0, 0, 0, 0, 0, 0, 0, table_2);
        whole_frame_4 = colour_b + 1;
        count = 0;
        *(s32 *)whole_frame_3 = whole_frame_4;
        *whole_frame = whole_frame_4;
        pointer = (s8 *)((s32)stats + 87);
        whole_frame[1] = *(s32 *)whole_frame_3;
        while (count < 50) {
            value_4 = *pointer;
            if (value_4 == -1) {
                break;
            }
            value_9 = pointer[1] * 73;
            value_8 = (s32)stats + value_4 * 1573;
            pointer_2 = (s32 *)(value_9 + value_8);
            club_2 = (Club *)*(s32 *)(value_9 + value_8 + 408);
            club = (Club *)pointer_2[103];
            common_index = (char *)pointer_2[104];
            value_10 = pointer[2];
            if (value_10 == 7) {
                column = value_4 != 0 ? 2 : 0;
                if (value_4 == 0) {
                    whole_frame_2 = (u32)whole_frame;
                } else {
                    whole_frame_2 = (u32)&whole_frame[1];
                }
                format_team_player_name(stats, pointer[1], value_4, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                format_text(text_buffer, g_00a16588, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                text_colour = pale_cyan_colour;
            } else if (value_10 == 8) {
                column = value_4 != 0 ? 2 : 0;
                if (value_4 == 0) {
                    whole_frame_2 = (u32)whole_frame;
                } else {
                    whole_frame_2 = (u32)&whole_frame[1];
                }
                format_team_player_name(stats, pointer[1], value_4, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[17], 200, 0, 0, 2);
                format_text(text_buffer, g_00a1656c, (u32)*(u8 (*)[200])(s32)&whole_frame[17]);
                text_colour = make_pixel_colour(0, -64, 0, 0);
            } else {
                goto L171_l;
            }
            value_7 = pointer[1] * 73 + (s32)stats + *pointer * 1573;
            value_6 = *(s32 *)(value_7 + 400);
            comp_stats = (CompStats *)(value_7 + 420);
            if (value_6 >= 0 && value_6 < person_count) {
                value_5 = value_6 * 110;
                if (matches_person_identity((Person *)(value_5 + *(s32 *)g_00ae23bc), club_2, club, common_index, comp_stats) != 0) {
                    if (*pointer == 0) {
                        club_id = stats->field_0;
                    } else {
                        club_id = stats->club_id;
                    }
                    if (club_id >= club_count - nation_count * 2) {
                        row = *(s32 *)whole_frame_2;
                        ((SearchEditSession *)&screens)->add_button(table_2, column, row, 1, 0, 1, 4, text_colour, text_buffer, 2012, value_5 + *(s32 *)g_00ae23bc);
                        goto L170_l;
                    }
                    row = *(s32 *)whole_frame_2;
                    ((SearchEditSession *)&screens)->add_button(table_2, column, row, 1, 0, 1, 4, text_colour, text_buffer, 2007, value_5 + *(s32 *)g_00ae23bc);
                    goto L170_l;
                }
            }
            row = *(s32 *)whole_frame_2;
            ((SearchEditSession *)&screens)->add_label(table_2, column, row, 1, 0, 1, 4, text_colour, text_buffer);
        L170_l:;
            ;
            *(s32 *)whole_frame_2 = row + 1;
        L171_l:;
            ;
            count++;
            pointer += 4;
        }
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, footer_top, 780, old_bottom, 1, 0, 1, 0, 2, 0, -1);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(120, footer_top, 770, old_bottom, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
    referee_index = *(s16 *)(page_value + 46);
    if (referee_index > -1) {
        format_record_name((s32)officials + referee_index * 43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], 200, 1);
        format_text(text_buffer, g_00a16550, (u32)*(u8 (*)[200])(s32)&whole_frame[67]);
    } else {
        format_text(text_buffer, g_00a1653c);
    }
    ((SearchEditSession *)&screens)->add_label(table, 0, 0, 1, 0, 1, 2, yellow_colour, text_buffer);
    attendance = stats->attendance;
    if (attendance != 0) {
        value_3 = stats->field_4f;
        if (value_3 >= 990 || value_3 == 0 || value_3 == 1) {
            format_text(text_buffer, g_00a1651c, attendance);
            ((SearchEditSession *)&screens)->add_label(table, 1, 0, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
        }
    }
    match_weather->format_weather((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[67], (s32)&stats->weather);
    format_text(text_buffer, g_00a164f8, (u32)*(u8 (*)[200])(s32)&whole_frame[67]);
    ((SearchEditSession *)&screens)->add_label(table, 2, 0, 1, 0, 64, 2, yellow_colour, text_buffer);
    if (stats->field_11f == -3) {
        top_2 = (*(s32 *)bottom - *(s32 *)top - 70) / 2 + *(s32 *)top;
        format_text(text_buffer, g_00a164e8);
        screens.draw_label(140, top_2, 750, top_2 + 70, 48, black_colour, 12, 3, light_grey_colour, text_buffer, 1);
    }
    update_match_overview();
}
