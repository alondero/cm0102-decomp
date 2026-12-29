#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
    void draw_title_bar(u16, u16, s32);  // fn_00803f30
    s16 add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};

s16 draw_file_dialog()
{
    s16 row_data;
    s16 row_data_2;
    u8 row_data_3[3];
    char pattern[260];
    char search[276];
    s16 table;
    s16 table_2;
    s32 page_value;
    s32 value;
    s32 filter;
    char *directory;
    s32 page_value_2;
    s16 table_3;
    s32 page_value_3;
    s32 row;
    s32 folders_only;
    s32 search_status;
    char *extension;
    s16 result;
    char *file_name;
    s16 result_2;
    s32 directory_locked;
    char *page_value_4;
    char *title;
    s16 page_value_5;
    s16 page_value_6;
    *(s8 *)&row_data = 2;
    *(s8 *)((u8 *)&row_data + 1) = 7;
    *(s8 *)&row_data_2 = 3;
    *(s8 *)((u8 *)&row_data_2 + 1) = 1;
    *(s8 *)row_data_3 = 2;
    *(s8 *)&row_data_3[1] = 1;
    *(s8 *)&row_data_3[2] = 1;
    title = (char *)screens.get_page_value(0);
    page_value_4 = (char *)screens.get_page_value(1);
    screens.get_page_value(2);
    directory = (char *)screens.get_page_value(3);
    extension = (char *)screens.get_page_value(4);
    filter = screens.get_page_value(5);
    file_name = (char *)screens.get_page_value(7);
    page_value_5 = screens.get_page_value(10);
    page_value_6 = screens.get_page_value(11);
    folders_only = screens.get_page_value(13);
    directory_locked = screens.get_page_value(16);
    page_value = screens.get_page_value(17);
    page_value_2 = screens.get_page_value(18);
    show_random_background();
    ((T *)&screens)->draw_title_bar(page_value_6, page_value_5, (s32)title);
    draw_menubar(4, 0);
    screens.draw_heading(page_value_4, 0);
    result_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 780, 165, 2, (char *)&row_data, 1, 0, 2, 0, -1);
    format_text(text_buffer, g_009c7a90);
    ((T *)&screens)->add_label(result_2, 0, 0, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
    if (directory_locked == 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x8008, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 1, pale_cyan_colour, (s32)directory, 259, 1, 0, result_2);
    } else {
        ((T *)&screens)->add_label(result_2, 1, 0, 1, 0, 1, 1, pale_cyan_colour, (s32)directory);
    }
    result = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(190, 195, 700, 231, 2, (char *)&row_data, 1, 0, 2, 0, -1);
    format_text(text_buffer, g_009c7a88);
    ((T *)&screens)->add_label(result, 0, 0, 1, 0, 12, 3, light_grey_colour, (u32)text_buffer);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(24, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 3, pale_cyan_colour, (s32)file_name, 255, 0, 0, result);
    table_3 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(190, 234, 700, 510, 1, 0, 6, 0, 1, 0, -1);
    if (folders_only != 0) {
        fn_00945b13(pattern, 0, directory, g_00989ad8, extension);
        search_status = find_first_matching_file(pattern, (u32)search, 16);
    } else {
        fn_00945b13(pattern, 0, directory, g_00989ad8, extension);
        search_status = find_first_matching_file(pattern, (u32)search, 0);
    }
    if (search_status == 0) {
        row = 0;
        do {
            if (folders_only != 0) {
                if ((s8)(search[8] & 16) != 0) {
                    if (strcmp(&search[16], g_009c7a84) != 0) {
                        if (strcmp(&search[16], g_009c7a80) != 0) {
                            split_path(&search[16], 0, 0, pattern, 0);
                        } else {
                            continue;
                        }
                    } else {
                        continue;
                    }
                } else {
                    continue;
                }
            } else {
                fn_00945b13(pattern, 0, directory, &search[16], 0);
                if (filter != 0) {
                    value = ((s32 (*)(s32))filter)((u32)pattern);
                } else {
                    value = 1;
                }
                if ((s8)(value & 1) == 0) {
                    continue;
                }
                split_path(&search[16], 0, 0, pattern, 0);
                if ((s8)(value & 4) != 0) {
                    ((T *)&screens)->add_button(table_3, 0, row, 34, navy_colour, 12, 4, grey_colour, (u32)pattern, 2, 0);
                    goto L22_l;
                }
                if ((s8)(value & 8) != 0) {
                    ((T *)&screens)->add_button(table_3, 0, row, 34, navy_colour, 12, 4, yellow_colour, (u32)pattern, 2, 0);
                    goto L22_l;
                }
            }
            ((T *)&screens)->add_button(table_3, 0, row, 34, navy_colour, 12, 4, light_grey_colour, (u32)pattern, 2, 0);
        L22_l:;
            ;
            row++;
        } while (find_next_matching_file((u32)search) == 0);
    } else {
        row = 0;
    }
    close_file_search((u32)search);
    if (row < 6) {
        do {
            ((T *)&screens)->add_label(table_3, 0, row, 34, navy_colour, 12, 4, light_grey_colour, 0);
            row++;
        } while (row < 6);
    }
    page_value_3 = screens.get_page_value(14);
    if (table_3 != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + table_3 * 3057 + 4))->set_scroll_line(page_value_3);
    }
    screens.set_page_value(15, table_3, 0);
    if (page_value_2 != 0) {
        table_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (char *)row_data_3, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_0098a1a0);
        if (page_value == 0) {
            ((T *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
        } else {
            ((T *)&screens)->add_label(table_2, 0, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
        }
        format_text(text_buffer, g_009c7a78);
        ((T *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 5, 0);
        format_text(text_buffer, g_00990f7c);
        return ((T *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
    }
    table = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&row_data_2, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    if (page_value == 0) {
        ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    } else {
        ((T *)&screens)->add_label(table, 0, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
    format_text(text_buffer, g_00990f7c);
    return ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
}
