// news_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00788010 plays
struct T {
    s32 set_value_on_pages(s32, s32, s32, s32);  // fn_007ff130
};

u32 open_news_page(Person *manager, s32 news_index)
{
    char unused[512];
    char *page_text;
    s32 answer;
    s32 result = screens.open_page_on_seats(manager, (u32)draw_news_page, (char *)(u32)on_news_page_click, 0, (char *)(u32)free_history_records_nir_charity, 0);
    if (result != 0) {
        page_text = allocate_object(30);
        if (page_text == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(open_news_page_text_1, page_text, page_text, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 102);
                answer = show_message(error_title, message_text, (s32)page_text);
                left_button_down = (s32)page_text;
            }
            return answer;
        }
        for (s32 i = 0; i < 30; i++) {
            if (i == 29) {
                page_text[29] = 0;
            } else {
                *(s8 *)(i + (s32)page_text) = 32;
            }
        }
        print_to_text(page_text, open_news_page_text_2);
        ((T *)&screens)->set_value_on_pages((s32)manager, 0, news_index, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 1, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 2, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 3, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 4, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 5, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 6, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 7, 0, 0);
        ((T *)&screens)->set_value_on_pages((s32)manager, 8, (s32)page_text, 1);
        for (s32 row = 11; row <= 32; row += 3) {
            ((T *)&screens)->set_value_on_pages((s32)manager, row - 2, 0, 0);
            ((T *)&screens)->set_value_on_pages((s32)manager, row - 1, 0, 0);
            ((T *)&screens)->set_value_on_pages((s32)manager, row, 0, 0);
        }
        return ((T *)&screens)->set_value_on_pages((s32)manager, 59, 0, 0);
    }
    return result;
}

// fn_007881e0 plays
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_match_date(s32);  // fn_00789280
    s32 get_page_value(s32);  // fn_007ff010
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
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
    s32 newest_page_flag;
    s32 menubar_flag;
    s32 action_bottom;
    s32 action_top;
    s16 modal_page;
    s8 news_action;
    NewsObject2 *selected_news;
    NewsObject2 *news_item;
    s32 body_widget;
    s32 body_line_count;
    s32 line_height;
    s32 body_bottom;
    s32 subject_widget;
    s32 subject_bottom;
    s32 subject_top;
    s16 action_widget;
    s16 news_table;
    s32 selected_news_slot;
    s32 news_folder;
    s32 display_entry_address;
    s32 scroll_line;
    s32 new_scroll_line;
    s32 selected_row;
    s32 visible_row_count;
    u8 visible_rows;
    s32 scroll_value_slot;
    s32 lowest_scroll_line;
    s32 filled_rows;
    s32 item_index;
    s16 item_colour;
    s32 visible_rows_for_scroll;
    s32 first_row_slot;
    s32 selected_news_id;
    s32 first_matching_id;
    Date *date_other_year;
    Date *date_this_year;
    char *search_word;
    s32 scan_index;
    s8 best_priority;
    s32 item_priority;
    u8 urgent_flag;
    s32 title_widget;
    Display *display;
    u32 letter_index;
    s32 club_or_nation;
    s32 reload_wanted;
    s32 close_wanted;
    first_matching_id = -1;
    fn_004568f0_005a53c0 folder_tabs[25];
    item_index = 0;
    *(s8 *)&frame.value_2 = 1;
    *(s8 *)((u8 *)&frame.value_2 + 1) = 4;
    *(s8 *)&frame.value = 1;
    *(s8 *)((u8 *)&frame.value + 1) = 3;
    Text headline(0);
    Text search_headline(0);
    manager = (Person *)page_managers[current_page].field_0;
    close_wanted = ((T *)&screens)->get_page_value(0);
    frame.found_count[8] = ((T *)&screens)->get_page_value(1);
    news_item = (NewsObject2 *)((T *)&screens)->get_page_value(2);
    *(s32 *)&frame.found_count[12] = (s32)news_item;
    *(s32 *)frame.found_count = ((T *)&screens)->get_page_value(3);
    reload_wanted = ((T *)&screens)->get_page_value(4);
    *(s32 *)&frame.found_count[4] = ((T *)&screens)->get_page_value(8);
    if (here::fn_00945a60(*(s32 *)&frame.found_count[4], (u32)open_news_page_text_2) != 0) {
        print_to_text((char *)*(s32 *)&frame.found_count[4], empty_text);
    }
    news_folder = frame.found_count[8];
    selected_news_slot = news_folder * 3 + 9;
    selected_news_id = ((T *)&screens)->get_page_value(selected_news_slot);
    if (close_wanted != 0) {
        if (news_manager->has_waiting_news(manager, 1) == 0 && screens.get_person_ready_flag(manager) == 0) {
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
        news_item = news_manager->collect_person_news(manager, (u32)frame.found_count, *(s32 *)&frame.found_count[8]);
        *(s32 *)&frame.found_count[12] = (s32)news_item;
        screens.set_page_value(2, (s32)news_item, 0);
        screens.set_page_value(3, *(s32 *)frame.found_count, 0);
    }
    show_random_background();
    club_or_nation = (s32)manager->club;
    if (club_or_nation == 0) {
        club_or_nation = (s32)manager->national_job_nation;
    }
    if (club_or_nation == 0) {
        frame.colour_2 = here::fn_00839590(1);
        frame.colour = here::fn_00839590(0);
    } else {
        get_club_colours((Club *)club_or_nation, 1, (u32)&frame.colour_2, (u32)&frame.colour);
    }
    format_person_name(manager, frame.arguments, 400, 1);
    if (get_current_language() == 2) {
        letter_index = *(s8 *)(u8 (*)[400])(s32)frame.arguments - 65;
        switch ((s32)letter_index) {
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
            print_to_text(text_buffer, news_page_text_1, frame.arguments);
            break;
        default:
            print_to_text(text_buffer, news_page_text_2, frame.arguments);
            break;
        }
    } else {
        format_text(text_buffer, news_page_text_3, frame.arguments);
    }
    ((CompText *)&headline)->set_text(text_buffer);
    ((CompText *)&headline)->add_replacement(frame.arguments, 2007, (s32)manager);
    ((T *)page_displays[current_page].display)->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, frame.colour, -1);
    display = (Display *)page_displays[current_page].display;
    frame.row = 0;
    title_widget = ((T *)display)->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, frame.colour, -1);
    ((T *)&headline)->draw_wrapped_text(title_widget, 100, 790, (u32)&frame.row, 7, frame.colour_2, 3, 0);
    screens.draw_title_bar(frame.colour, frame.colour_2, text_buffer);
    format_text((char *)((u8 *)&folder_tabs + 4), news_page_text_4, empty_text);
    *(s32 *)((u8 *)&folder_tabs + 204) = 1;
    *(s32 *)((u8 *)&folder_tabs + 208) = 0;
    format_text((char *)((u8 *)&folder_tabs + 216), news_page_text_5);
    *(s32 *)((u8 *)&folder_tabs + 416) = 1;
    *(s32 *)((u8 *)&folder_tabs + 420) = 1;
    format_text((char *)((u8 *)&folder_tabs + 428), competitions_label);
    *(s32 *)((u8 *)&folder_tabs + 628) = 1;
    *(s32 *)((u8 *)&folder_tabs + 632) = 2;
    format_text((char *)((u8 *)&folder_tabs + 640), news_page_text_6);
    *(s32 *)((u8 *)&folder_tabs + 840) = 1;
    *(s32 *)((u8 *)&folder_tabs + 844) = 3;
    format_text((char *)((u8 *)&folder_tabs + 852), news_page_text_7);
    *(s32 *)((u8 *)&folder_tabs + 1052) = 1;
    *(s32 *)((u8 *)&folder_tabs + 1056) = 4;
    format_text((char *)((u8 *)&folder_tabs + 1064), transfers_label);
    *(s32 *)((u8 *)&folder_tabs + 1264) = 1;
    *(s32 *)((u8 *)&folder_tabs + 1268) = 5;
    format_text((char *)((u8 *)&folder_tabs + 1276), news_page_text_8);
    *(s32 *)((u8 *)&folder_tabs + 1476) = 1;
    *(s32 *)((u8 *)&folder_tabs + 1480) = 6;
    format_text((char *)((u8 *)&folder_tabs + 1488), records_tab_label);
    *(s32 *)((u8 *)&folder_tabs + 1688) = 1;
    *(s32 *)((u8 *)&folder_tabs + 1692) = 7;
    *(s32 *)frame.text = 80;
    frame.value_3 = 545;
    here::fn_005ed780((u32)&folder_tabs, 8, news_folder, (u32)frame.text, (u32)&frame.value_3, 1);
    visible_rows = 90 / here::fn_005e5cd0(2);
    news_table = ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)frame.text, 780, *(s32 *)frame.text + 90, 2, (u32)&frame.value_2, visible_rows, 0, 1, 0, -1);
    frame.row = 0;
    *(s32 *)&frame.found_count[8] = -1;
    selected_news = 0;
    screens.set_page_value(5, 0, 0);
    if (news_item != 0) {
        if (selected_news_id == 0) {
            best_priority = 0;
            *(s32 *)&frame.found_count[8] = 0;
            scan_index = 0;
            if (*(s32 *)frame.found_count > 0) {
                do {
                    item_priority = 255;
                    switch (strlen((char *)*(s32 *)&frame.found_count[4]) + 1) {
                    default:
                        news_item->format_news_text(manager, (CompText *)&headline, 0, 0);
                        if (contains_text((char *)*(s32 *)&headline, (char *)*(s32 *)&frame.found_count[4], 0) == 0) {
                            ((CompUtil *)&headline)->clear_comp_text();
                            news_item->format_news_text(manager, (CompText *)&headline, 1, 1);
                            if (contains_text((char *)*(s32 *)&headline, (char *)*(s32 *)&frame.found_count[4], 0) == 0) {
                                ((CompUtil *)&headline)->clear_comp_text();
                                goto next_round;
                            }
                        }
                        break;
                    case 1:
                        break;
                    }
                    if (first_matching_id == -1) {
                        first_matching_id = news_item->news_id;
                    }
                    if (news_item->is_read == 0) {
                        if (((T *)&screens)->get_page_value(8) == 0) {
                            urgent_flag = news_item->is_urgent;
                            item_priority = urgent_flag;
                            if (urgent_flag == 0 && news_item->get_news_action(manager, text_buffer, 2000, (u32)&frame.param_c) == 2) {
                                item_priority = 1;
                            }
                        } else {
                            item_priority = 1;
                        }
                    }
                    if (news_item->get_news_action(manager, text_buffer, 2000, (u32)&frame.param_c) == 2) {
                        item_priority = 1;
                    }
                    if ((s8)item_priority >= best_priority) {
                        selected_news_id = news_item->news_id;
                        screens.set_page_value(selected_news_slot, selected_news_id, 0);
                        best_priority = item_priority;
                        *(s32 *)&frame.found_count[8] = scan_index;
                    }
                next_round:;
                    scan_index++;
                    news_item++;
                } while (scan_index < *(s32 *)frame.found_count);
                if (selected_news_id == 0) {
                    news_item = (NewsObject2 *)*(s32 *)&frame.found_count[12];
                    item_index = 0;
                    screens.set_page_value(selected_news_slot, first_matching_id, item_index);
                    selected_news_id = first_matching_id;
                } else {
                    news_item = (NewsObject2 *)*(s32 *)&frame.found_count[12];
                    item_index = 0;
                }
            } else {
                screens.set_page_value(selected_news_slot, first_matching_id, item_index);
                selected_news_id = first_matching_id;
            }
        }
        selected_news = 0;
        if (*(s32 *)frame.found_count > item_index) {
            selected_news = 0;
            do {
                news_item->format_news_text(manager, (CompText *)&headline, 0, 0);
                switch (strlen((char *)*(s32 *)&frame.found_count[4]) + 1) {
                default:
                    search_word = (char *)*(s32 *)&frame.found_count[4];
                    if (contains_text((char *)*(s32 *)&headline, search_word, 0) == 0) {
                        news_item->format_news_text(manager, (CompText *)&search_headline, 1, 1);
                        if (contains_text((char *)*(s32 *)&search_headline, search_word, 0) == 0) {
                            ((CompUtil *)&search_headline)->clear_comp_text();
                            ((CompUtil *)&headline)->clear_comp_text();
                            goto next_round_2;
                        }
                    }
                    break;
                case 1:
                    break;
                }
                if (*(s16 *)(((T *)news_item)->get_match_date((u32)frame.text_2) + 2) == game_year) {
                    frame.found_count[12] = news_item->time_of_day;
                    date_this_year = (Date *)((T *)news_item)->get_match_date((u32)((u8 *)&frame__50 + 16));
                    date_this_year->format_short_day_month(text_buffer, 2000, *(s32 *)&frame.found_count[12]);
                    ((SearchEditSession *)&screens)->add_label(news_table, 0, frame.row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                } else {
                    date_other_year = (Date *)((T *)news_item)->get_match_date((u32)((u8 *)&frame__50 + 8));
                    date_other_year->format_short_numeric_date(text_buffer, 2000, 255);
                    ((SearchEditSession *)&screens)->add_label(news_table, 0, frame.row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                }
                if (news_item->is_read != 0) {
                    item_colour = silver_colour;
                } else {
                    item_colour = light_grey_colour;
                }
                if (news_item->news_id == selected_news_id) {
                    news_item->format_news_text(manager, (CompText *)&headline, 0, 0);
                    print_to_text(text_buffer, news_headline_format, *(s32 *)&headline);
                    ((SearchEditSession *)&screens)->add_label(news_table, 1, frame.row, 528, dark_red_colour, 1, 2, item_colour, text_buffer);
                    if (news_item->is_read == 0) {
                        news_manager->mark_news_read(manager, news_item->news_id, 1);
                        screens.set_page_value(4, 1, 0);
                    }
                    screens.set_page_value(5, (s32)news_item, 0);
                    first_row_slot = selected_news_slot + 1;
                    if (((T *)&screens)->get_page_value(first_row_slot) > frame.row) {
                        do {
                            screens.set_page_value(first_row_slot, ((T *)&screens)->get_page_value(first_row_slot) - 1, 0);
                        } while (((T *)&screens)->get_page_value(first_row_slot) > frame.row);
                    }
                    visible_rows_for_scroll = visible_rows;
                    selected_news = news_item;
                    if (((T *)&screens)->get_page_value(first_row_slot) + visible_rows_for_scroll - 1 < frame.row) {
                        do {
                            screens.set_page_value(first_row_slot, ((T *)&screens)->get_page_value(first_row_slot) + 1, 0);
                        } while (((T *)&screens)->get_page_value(first_row_slot) + visible_rows_for_scroll - 1 < frame.row);
                        selected_news = news_item;
                    }
                } else {
                    print_to_text(text_buffer, news_headline_format, *(s32 *)&headline);
                    ((SearchEditSession *)&screens)->add_button(news_table, 1, frame.row, 2, 0, 1, 2, item_colour, text_buffer, 2, news_item->news_id);
                }
                frame.row++;
            next_round_2:;
                item_index++;
                news_item++;
            } while (item_index < *(s32 *)frame.found_count);
        }
    }
    visible_row_count = visible_rows;
    if (frame.row < visible_row_count) {
        do {
            ((SearchEditSession *)&screens)->add_label(news_table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(news_table, 1, frame.row, 2, 0, 1, 2, light_grey_colour, 0);
            filled_rows = frame.row += 1;
        } while (filled_rows < visible_row_count);
    }
    selected_row = *(s32 *)&frame.found_count[8];
    if (selected_row > -1) {
        scroll_value_slot = selected_news_slot + 1;
        new_scroll_line = selected_row - visible_row_count + 1;
        if (((T *)&screens)->get_page_value(scroll_value_slot) > new_scroll_line) {
            lowest_scroll_line = ((T *)&screens)->get_page_value(scroll_value_slot);
        } else {
            lowest_scroll_line = new_scroll_line;
        }
        if (lowest_scroll_line < selected_row) {
            if (((T *)&screens)->get_page_value(scroll_value_slot) > new_scroll_line) {
                new_scroll_line = ((T *)&screens)->get_page_value(scroll_value_slot);
            }
        } else {
            new_scroll_line = selected_row;
        }
        screens.set_page_value(scroll_value_slot, new_scroll_line, 0);
    }
    scroll_line = ((T *)&screens)->get_page_value(selected_news_slot + 1);
    display_entry_address = (s32)&page_displays[current_page];
    if (news_table != -1) {
        ((Area *)(news_table * 3057 + *(s32 *)display_entry_address + 4))->set_scroll_line(scroll_line);
    }
    screens.set_page_value(selected_news_slot + 2, news_table, 0);
    action_top = *(s32 *)frame.text + 95;
    action_bottom = action_top + 20;
    *(s32 *)frame.text = action_top;
    action_widget = ((T *)page_displays[current_page].display)->draw_text(405, action_top, 655, action_bottom, 2, (u32)&frame.value, 1, 0, 2, 0, -1);
    format_text(text_buffer, news_page_text_9);
    ((SearchEditSession *)&screens)->add_label(action_widget, 0, 0, 1, 0, 12, 1, light_grey_colour, text_buffer);
    ((Display *)page_displays[current_page].display)->draw_text_box(0x80008, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 1, pale_cyan_colour, (char *)*(s32 *)&frame.found_count[4], 25, 9, 0, action_widget);
    format_text(text_buffer, news_page_text_10);
    if (news_manager->count_unread_news(manager, 0) != 0) {
        screens.draw_button(655, *(s32 *)frame.text, 780, *(s32 *)frame.text + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 5, 0);
    } else {
        screens.draw_label(655, *(s32 *)frame.text, 780, *(s32 *)frame.text + 20, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
    }
    subject_top = *(s32 *)frame.text + 25;
    subject_bottom = subject_top + 35;
    *(s32 *)frame.text = subject_top;
    subject_widget = ((T *)page_displays[current_page].display)->draw_text(110, subject_top, 780, subject_bottom, 1, 0, 1, 0, 2, 0, -1);
    frame.row = 0;
    if (selected_news != 0) {
        selected_news->format_news_text(manager, (CompText *)&headline, 0, 0);
        ((T *)&headline)->draw_wrapped_text(subject_widget, 120, 770, (u32)&frame.row, 3, yellow_colour, 3, 0);
    }
    *(s32 *)frame.text += 40;
    line_height = here::fn_005e5cd0(3);
    body_bottom = frame.value_3;
    body_line_count = (body_bottom - *(s32 *)frame.text - 16) / line_height;
    body_widget = ((T *)page_displays[current_page].display)->draw_text(110, *(s32 *)frame.text, 780, body_bottom, 1, 0, (s8)body_line_count, 0, 2, 0, -1);
    frame.row = 0;
    if (selected_news != 0) {
        selected_news->format_news_text(manager, (CompText *)&headline, 1, 0);
        ((T *)&headline)->draw_wrapped_text(body_widget, 120, 770, (u32)&frame.row, 3, light_grey_colour, 0, 0);
    }
    menubar_flag = 0;
    if (selected_news != 0) {
        news_action = selected_news->get_news_action(manager, text_buffer, 2000, (u32)&frame.param_c);
        menubar_flag = 0;
        if (news_action != 0) {
            if (news_action == 2) {
                modal_page = current_page;
                if (seat_modal_page_counts[modal_page].field_0 == 0) {
                    if ((game_settings->options & 0x20000) != 0) {
                        ((Display *)page_displays[modal_page].display)->draw_text_box(2050, 110, action_top, 235, action_bottom, 0, 0, 48, grey_colour, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 3, frame.param_c, -1);
                    } else {
                        ((Display *)page_displays[modal_page].display)->draw_text_box(2, 110, action_top, 235, action_bottom, 0, 0, 48, grey_colour, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 3, frame.param_c, -1);
                    }
                    menubar_flag = 1;
                } else {
                    screens.set_page_value(59, 1, 0);
                    screens.draw_label(110, action_top, 235, action_bottom, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 1);
                    menubar_flag = 0;
                }
            } else {
                screens.draw_button(110, action_top, 235, action_bottom, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, frame.param_c);
                menubar_flag = 0;
            }
        }
    }
    draw_menubar(4, (char *)menubar_flag);
    newest_page_flag = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, newest_page_flag == 0);
    screens.set_page_value(6, news_manager->count_unread_news(manager, 0), 0);
}
