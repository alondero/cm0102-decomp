#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_match_date(s32);  // fn_00789280
    s32 get_page_value(s32);  // fn_007ff010
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
extern "C" s32 g_00b7431c;
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    s32 fn_00839590(s32);
    s32 fn_00945a60(s32, s32) throw();
}
void before() {}

void draw_news_page()
{
    struct Frame {
        u8 unused[4];
        s32 row;
        u8 text[7];
        u8 unused_2[25];
        char found_count[16];
        u8 unused_3[4];
        s32 colour;
        s32 param_c;
        s16 value;
        s16 value_2;
        u8 unused_4[8];
        s32 colour_2;
        s32 value_3;
        u8 unused_5[8];
        char text_2[8];
        u8 unused_6[16];
        char arguments[400];
        u8 unused_7[5312];
    } frame;
    char frame__50[424];
    Person *manager;
    s32 back_state;
    s32 has_scroll;
    s32 bottom;
    s32 top;
    s16 page;
    s8 body_kind;
    NewsObject2 *shown_item;
    NewsObject2 *news_item;
    s32 text_area;
    s32 line_count;
    s32 line_height;
    s32 bottom_2;
    s32 result;
    s32 bottom_3;
    s32 top_2;
    s16 result_2;
    s16 table;
    s32 row_widget;
    s32 value_4;
    s32 value_5;
    s32 page_value;
    s32 page_value_2;
    s32 value_6;
    s32 value_7;
    u8 columns;
    s32 value_8;
    s32 page_value_3;
    s32 value_9;
    s32 kind;
    s16 silver_colour_2;
    s32 value_10;
    s32 value_11;
    s32 news_id;
    s32 news_id_2;
    Date *match_date;
    Date *match_date_2;
    char *pattern;
    s32 count;
    s8 value_12;
    s32 value_13;
    u8 value_14;
    s32 result_3;
    Display *display;
    u32 value_15;
    s32 club;
    s32 reload_wanted;
    s32 close_wanted;
    news_id_2 = -1;
    fn_004568f0_005a53c0 o_frame_1f8[25];
    kind = 0;
    *(s8 *)&frame.value_2 = 1;
    *(s8 *)((u8 *)&frame.value_2 + 1) = 4;
    *(s8 *)&frame.value = 1;
    *(s8 *)((u8 *)&frame.value + 1) = 3;
    Text headline(0);
    Text text_3(0);
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    close_wanted = ((T *)&screens)->get_page_value(0);
    frame.found_count[8] = ((T *)&screens)->get_page_value(1);
    news_item = (NewsObject2 *)((T *)&screens)->get_page_value(2);
    *(s32 *)&frame.found_count[12] = (s32)news_item;
    *(s32 *)frame.found_count = ((T *)&screens)->get_page_value(3);
    reload_wanted = ((T *)&screens)->get_page_value(4);
    *(s32 *)&frame.found_count[4] = ((T *)&screens)->get_page_value(8);
    if (here::fn_00945a60(*(s32 *)&frame.found_count[4], (u32)g_00a6949c) != 0) {
        print_to_text((char *)*(s32 *)&frame.found_count[4], empty_text);
    }
    value_4 = frame.found_count[8];
    row_widget = value_4 * 3 + 9;
    news_id = ((T *)&screens)->get_page_value(row_widget);
    if (close_wanted != 0) {
        if (((NewsObject *)(T *)g_00b7431c)->has_waiting_news(manager, 1) == 0 && screens.get_person_ready_flag(manager) == 0) {
            set_background(0);
            return;
        }
        screens.set_page_value(0, 0, 0);
    }
    if (reload_wanted != 0) {
        if (news_item != 0) {
            free_memory((s32)news_item);
            news_item = 0;
            *(s32 *)&frame.found_count[12] = 0;
            screens.set_page_value(2, 0, 0);
            *(s32 *)frame.found_count = 0;
            screens.set_page_value(3, 0, 0);
        }
        screens.set_page_value(4, 0, 0);
    }
    if (news_item == 0) {
        news_item = ((NewsObject *)(T *)g_00b7431c)->collect_person_news(manager, (u32)frame.found_count, *(s32 *)&frame.found_count[8]);
        *(s32 *)&frame.found_count[12] = (s32)news_item;
        screens.set_page_value(2, (s32)news_item, 0);
        screens.set_page_value(3, *(s32 *)frame.found_count, 0);
    }
    show_random_background();
    club = (s32)manager->club;
    if (club == 0) {
        club = (s32)manager->national_job_nation;
        if (club == 0) {
            frame.colour_2 = here::fn_00839590(1);
            frame.colour = here::fn_00839590(0);
            goto L17_l;
        }
    }
    get_club_colours((Club *)club, 1, (u32)&frame.colour_2, (u32)&frame.colour);
L17_l:;
    ;
    format_person_name(manager, frame.arguments, 400, 1);
    if (get_current_language() == 2) {
        value_15 = *(s8 *)(u8 (*)[400])(s32)frame.arguments - 65;
        switch ((s32)value_15) {
        case 0:
        case 4:
        case 8:
        case 14:
        case 20:
        case 24:
        case 32:
        case 36:
        case 40:
        case 46:
        case 52:
        case 56:
            print_to_text(text_buffer, g_00a69598, frame.arguments);
            break;
        default:
            print_to_text(text_buffer, g_00a6958c, frame.arguments);
            break;
        }
    } else {
        format_text(text_buffer, g_00a69560, frame.arguments);
    }
    ((CompText *)&headline)->set_text(text_buffer);
    ((CompText *)&headline)->add_replacement(frame.arguments, 2007, (s32)manager);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, frame.colour, -1);
    display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
    frame.row = 0;
    result_3 = ((T *)display)->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, frame.colour, -1);
    ((T *)&headline)->draw_wrapped_text(result_3, 100, 790, (u32)&frame.row, 7, frame.colour_2, 3, 0);
    screens.draw_title_bar(frame.colour, frame.colour_2, text_buffer);
    format_text((char *)(u32)((u8 *)&o_frame_1f8 + 4), g_00a69538, empty_text);
    *(s32 *)((u8 *)&o_frame_1f8 + 204) = 1;
    *(s32 *)((u8 *)&o_frame_1f8 + 208) = 0;
    format_text((char *)(u32)((u8 *)&o_frame_1f8 + 216), g_00a6952c);
    *(s32 *)((u8 *)&o_frame_1f8 + 416) = 1;
    *(s32 *)((u8 *)&o_frame_1f8 + 420) = 1;
    format_text((char *)(u32)((u8 *)&o_frame_1f8 + 428), g_0098ed18);
    *(s32 *)((u8 *)&o_frame_1f8 + 628) = 1;
    *(s32 *)((u8 *)&o_frame_1f8 + 632) = 2;
    format_text((char *)(u32)((u8 *)&o_frame_1f8 + 640), g_00a69518);
    *(s32 *)((u8 *)&o_frame_1f8 + 840) = 1;
    *(s32 *)((u8 *)&o_frame_1f8 + 844) = 3;
    format_text((char *)(u32)((u8 *)&o_frame_1f8 + 852), g_00a69504);
    *(s32 *)((u8 *)&o_frame_1f8 + 1052) = 1;
    *(s32 *)((u8 *)&o_frame_1f8 + 1056) = 4;
    format_text((char *)(u32)((u8 *)&o_frame_1f8 + 1064), g_0098e880);
    *(s32 *)((u8 *)&o_frame_1f8 + 1264) = 1;
    *(s32 *)((u8 *)&o_frame_1f8 + 1268) = 5;
    format_text((char *)(u32)((u8 *)&o_frame_1f8 + 1276), g_00a694fc);
    *(s32 *)((u8 *)&o_frame_1f8 + 1476) = 1;
    *(s32 *)((u8 *)&o_frame_1f8 + 1480) = 6;
    format_text((char *)(u32)((u8 *)&o_frame_1f8 + 1488), g_00990ab4);
    *(s32 *)((u8 *)&o_frame_1f8 + 1688) = 1;
    *(s32 *)((u8 *)&o_frame_1f8 + 1692) = 7;
    *(s32 *)frame.text = 80;
    frame.value_3 = 545;
    here::fn_005ed780((u32)(u8 *)&o_frame_1f8, 8, value_4, (u32)frame.text, (u32)&frame.value_3, 1);
    columns = 90 / here::fn_005e5cd0(2);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)frame.text, 780, *(s32 *)frame.text + 90, 2, (u32)&frame.value_2, columns, 0, 1, 0, -1);
    frame.row = 0;
    *(s32 *)&frame.found_count[8] = -1;
    shown_item = 0;
    screens.set_page_value(5, 0, 0);
    if (news_item != 0) {
        if (news_id == 0) {
            value_12 = 0;
            *(s32 *)&frame.found_count[8] = 0;
            count = 0;
            if (*(s32 *)frame.found_count > 0) {
                do {
                    value_13 = 255;
                    switch (strlen((char *)(s8 *)*(s32 *)&frame.found_count[4]) + 1) {
                    default:
                        news_item->format_news_text(manager, (CompText *)&headline, 0, 0);
                        if (contains_text((char *)*(s32 *)&headline, (char *)*(s32 *)&frame.found_count[4], 0) == 0) {
                            ((CompUtil *)&headline)->clear_comp_text();
                            news_item->format_news_text(manager, (CompText *)&headline, 1, 1);
                            if (contains_text((char *)*(s32 *)&headline, (char *)*(s32 *)&frame.found_count[4], 0) == 0) {
                                ((CompUtil *)&headline)->clear_comp_text();
                                goto L42_l;
                            }
                        }
                        break;
                    case 1:
                        break;
                    }
                    if (news_id_2 == -1) {
                        news_id_2 = news_item->news_id;
                    }
                    if (news_item->is_read == 0) {
                        if (((T *)&screens)->get_page_value(8) == 0) {
                            value_14 = *(u8 *)&news_item->field_4;
                            value_13 = value_14;
                            if (value_14 != 0 || news_item->get_news_action(manager, text_buffer, 2000, (u32)&frame.param_c) != 2) {
                                goto L38_l;
                            }
                        }
                        value_13 = 1;
                    }
                L38_l:;
                    ;
                    if (news_item->get_news_action(manager, text_buffer, 2000, (u32)&frame.param_c) == 2) {
                        value_13 = 1;
                    }
                    if ((s8)value_13 >= value_12) {
                        news_id = news_item->news_id;
                        screens.set_page_value(row_widget, news_id, 0);
                        value_12 = value_13;
                        *(s32 *)&frame.found_count[8] = count;
                    }
                L42_l:;
                    ;
                    count++;
                    news_item = (NewsObject2 *)((s32)news_item + 223);
                } while (count < *(s32 *)frame.found_count);
                if (news_id == 0) {
                    news_item = (NewsObject2 *)*(s32 *)&frame.found_count[12];
                    kind = 0;
                } else {
                    news_item = (NewsObject2 *)*(s32 *)&frame.found_count[12];
                    kind = 0;
                    goto L47_l;
                }
            }
            screens.set_page_value(row_widget, news_id_2, kind);
            news_id = news_id_2;
        }
    L47_l:;
        ;
        shown_item = 0;
        if (*(s32 *)frame.found_count > kind) {
            shown_item = 0;
            do {
                news_item->format_news_text(manager, (CompText *)&headline, 0, 0);
                switch (strlen((char *)(s8 *)*(s32 *)&frame.found_count[4]) + 1) {
                default:
                    pattern = (char *)*(s32 *)&frame.found_count[4];
                    if (contains_text((char *)*(s32 *)&headline, pattern, 0) == 0) {
                        news_item->format_news_text(manager, (CompText *)&text_3, 1, 1);
                        if (contains_text((char *)*(s32 *)&text_3, pattern, 0) == 0) {
                            ((CompUtil *)&text_3)->clear_comp_text();
                            ((CompUtil *)&headline)->clear_comp_text();
                            goto L71_l;
                        }
                    }
                    break;
                case 1:
                    break;
                }
                if (*(s16 *)(((T *)news_item)->get_match_date((u32)frame.text_2) + 2) == game_year) {
                    frame.found_count[12] = news_item->field_d5;
                    match_date_2 = (Date *)((T *)news_item)->get_match_date((u32)((u8 *)&frame__50 + 16));
                    match_date_2->format_short_day_month(text_buffer, 2000, *(s32 *)&frame.found_count[12]);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                } else {
                    match_date = (Date *)((T *)news_item)->get_match_date((u32)((u8 *)&frame__50 + 8));
                    match_date->format_short_numeric_date(text_buffer, 2000, 255);
                    ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                }
                if (news_item->is_read != 0) {
                    silver_colour_2 = silver_colour;
                } else {
                    silver_colour_2 = light_grey_colour;
                }
                if (news_item->news_id == news_id) {
                    news_item->format_news_text(manager, (CompText *)&headline, 0, 0);
                    print_to_text(text_buffer, g_00a694f4, *(s32 *)&headline);
                    ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 528, dark_red_colour, 1, 2, silver_colour_2, text_buffer);
                    if (news_item->is_read == 0) {
                        ((NewsObject *)(T *)g_00b7431c)->mark_news_read(manager, news_item->news_id, 1);
                        screens.set_page_value(4, 1, 0);
                    }
                    screens.set_page_value(5, (s32)news_item, 0);
                    value_11 = row_widget + 1;
                    if (((T *)&screens)->get_page_value(value_11) > frame.row) {
                        do {
                            screens.set_page_value(value_11, ((T *)&screens)->get_page_value(value_11) - 1, 0);
                        } while (((T *)&screens)->get_page_value(value_11) > frame.row);
                    }
                    value_10 = columns;
                    shown_item = news_item;
                    if (((T *)&screens)->get_page_value(value_11) + value_10 - 1 < frame.row) {
                        do {
                            screens.set_page_value(value_11, ((T *)&screens)->get_page_value(value_11) + 1, 0);
                        } while (((T *)&screens)->get_page_value(value_11) + value_10 - 1 < frame.row);
                        shown_item = news_item;
                    }
                } else {
                    print_to_text(text_buffer, g_00a694f4, *(s32 *)&headline);
                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 2, 0, 1, 2, silver_colour_2, text_buffer, 2, news_item->news_id);
                }
                frame.row++;
            L71_l:;
                ;
                kind++;
                news_item = (NewsObject2 *)((s32)news_item + 223);
            } while (kind < *(s32 *)frame.found_count);
        }
    }
    value_7 = columns;
    if (frame.row < value_7) {
        do {
            ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 2, light_grey_colour, 0);
            value_9 = frame.row += 1;
        } while (value_9 < value_7);
    }
    value_6 = *(s32 *)&frame.found_count[8];
    if (value_6 > -1) {
        value_8 = row_widget + 1;
        page_value_2 = value_6 - value_7 + 1;
        if (((T *)&screens)->get_page_value(value_8) > page_value_2) {
            page_value_3 = ((T *)&screens)->get_page_value(value_8);
        } else {
            page_value_3 = page_value_2;
        }
        if (page_value_3 < value_6) {
            if (((T *)&screens)->get_page_value(value_8) > page_value_2) {
                page_value_2 = ((T *)&screens)->get_page_value(value_8);
            }
        } else {
            page_value_2 = value_6;
        }
        screens.set_page_value(value_8, page_value_2, 0);
    }
    page_value = ((T *)&screens)->get_page_value(row_widget + 1);
    value_5 = (u32)page_displays + current_page * 768;
    if (table != -1) {
        ((Area *)(table * 3057 + *(s32 *)value_5 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(row_widget + 2, table, 0);
    top = *(s32 *)frame.text + 95;
    bottom = top + 20;
    *(s32 *)frame.text = top;
    result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(405, top, 655, bottom, 2, (u32)&frame.value, 1, 0, 2, 0, -1);
    format_text(text_buffer, g_00a694e8);
    ((SearchEditSession *)&screens)->add_label(result_2, 0, 0, 1, 0, 12, 1, light_grey_colour, text_buffer);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x80008, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 1, pale_cyan_colour, (char *)*(s32 *)&frame.found_count[4], 25, 9, 0, result_2);
    format_text(text_buffer, g_00a694dc);
    if (((NewsObject *)(T *)g_00b7431c)->count_unread_news(manager, 0) != 0) {
        screens.draw_button(655, *(s32 *)frame.text, 780, *(s32 *)frame.text + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 5, 0);
    } else {
        screens.draw_label(655, *(s32 *)frame.text, 780, *(s32 *)frame.text + 20, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
    }
    top_2 = *(s32 *)frame.text + 25;
    bottom_3 = top_2 + 35;
    *(s32 *)frame.text = top_2;
    result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom_3, 1, 0, 1, 0, 2, 0, -1);
    frame.row = 0;
    if (shown_item != 0) {
        shown_item->format_news_text(manager, (CompText *)&headline, 0, 0);
        ((T *)&headline)->draw_wrapped_text(result, 120, 770, (u32)&frame.row, 3, yellow_colour, 3, 0);
    }
    *(s32 *)frame.text += 40;
    line_height = here::fn_005e5cd0(3);
    bottom_2 = frame.value_3;
    line_count = (bottom_2 - *(s32 *)frame.text - 16) / line_height;
    text_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)frame.text, 780, bottom_2, 1, 0, (s8)line_count, 0, 2, 0, -1);
    frame.row = 0;
    if (shown_item != 0) {
        shown_item->format_news_text(manager, (CompText *)&headline, 1, 0);
        ((T *)&headline)->draw_wrapped_text(text_area, 120, 770, (u32)&frame.row, 3, light_grey_colour, 0, 0);
    }
    has_scroll = 0;
    if (shown_item != 0) {
        body_kind = shown_item->get_news_action(manager, text_buffer, 2000, (u32)&frame.param_c);
        has_scroll = 0;
        if (body_kind != 0) {
            if (body_kind == 2) {
                page = current_page;
                if (*(s16 *)((u32)g_00b74c36 + page * 768) == 0) {
                    if ((game_settings->options & 0x20000) != 0) {
                        ((Display *)*(s32 *)((u32)page_displays + page * 768))->draw_text_box(2050, 110, top, 235, bottom, 0, 0, 48, grey_colour, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 3, frame.param_c, -1);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + page * 768))->draw_text_box(2, 110, top, 235, bottom, 0, 0, 48, grey_colour, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 3, frame.param_c, -1);
                    }
                    has_scroll = 1;
                } else {
                    screens.set_page_value(59, 1, 0);
                    screens.draw_label(110, top, 235, bottom, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
                    has_scroll = 0;
                }
            } else {
                screens.draw_button(110, top, 235, bottom, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, frame.param_c);
                has_scroll = 0;
            }
        }
    }
    draw_menubar(4, (char *)has_scroll);
    back_state = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, back_state == 0);
    screens.set_page_value(6, ((NewsObject *)(T *)g_00b7431c)->count_unread_news(manager, 0), 0);
}
