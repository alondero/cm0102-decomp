// file_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0058f500 exact
void open_file_dialog(s32 title, s32 colour_text, s32 mode, s32 directory, s32 extension, s32 file_name, s32 filter, s16 param_a, s16 param_b, s32 param_c, s32 param_d, s32 param_e, s32 param_f, s32 param_g)
{
    char file_type[256];
    char file_name_2[256];
    char *result_buffer;
    char *name_buffer;
    char *directory_buffer;
    if (title != 0 && colour_text != 0 && directory != 0) {
        if (screens.open_page((u32)draw_file_dialog, (char *)(u32)handle_file_dialog, 1, 0, 0) != 0) {
            directory_buffer = allocate_object(260);
            copy_text_padded(directory_buffer, (char *)directory, 260);
            directory_buffer[259] = 0;
            name_buffer = allocate_object(256);
            if (mode == 1 && file_name != 0) {
                copy_text_padded(name_buffer, (char *)file_name, 256);
                name_buffer[255] = 0;
            } else {
                *name_buffer = 0;
            }
            result_buffer = allocate_object(260);
            *result_buffer = 0;
            screens.set_page_value(0, title, 1);
            screens.set_page_value(1, colour_text, 1);
            screens.set_page_value(2, mode, 0);
            screens.set_page_value(3, directory, 0);
            screens.set_page_value(4, extension, extension != 0);
            screens.set_page_value(5, filter, 0);
            screens.set_page_value(6, (s32)directory_buffer, 0);
            screens.set_page_value(7, (s32)name_buffer, 0);
            screens.set_page_value(8, (s32)result_buffer, 0);
            screens.set_page_value(9, 0, 0);
            screens.set_page_value(10, param_a, 0);
            screens.set_page_value(11, param_b, 0);
            screens.set_page_value(12, param_c, 0);
            screens.set_page_value(13, param_d, 0);
            screens.set_page_value(14, 0, 0);
            screens.set_page_value(15, 0, 0);
            screens.set_page_value(16, param_e, 0);
            screens.set_page_value(17, param_f, 0);
            screens.set_page_value(18, param_g, 0);
            return;
        }
    } else {
        split_path(source_file_path, 0, 0, file_name_2, file_type);
        print_to_text(message_text, error_format, version_text(), file_name_2, file_type, 131);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_0058f7c0 plays alone
#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
    s16 add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s16, u16, s32);  // fn_00804100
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
    s32 match_flags;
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
    screens.draw_title_bar(page_value_6, page_value_5, title);
    draw_menubar(4, 0);
    screens.draw_heading(page_value_4, 0);
    result_2 = ((Display *)page_displays[current_page].display)->create_area(110, 145, 780, 165, 2, (char *)&row_data, 1, 0, 2, 0, -1);
    format_text(text_buffer, file_dialog_text_1);
    ((T *)&screens)->add_label(result_2, 0, 0, 1, 0, 12, 2, light_grey_colour, (u32)text_buffer);
    if (directory_locked == 0) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x8008, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 1, pale_cyan_colour, (s32)directory, 259, 1, 0, result_2);
    } else {
        ((T *)&screens)->add_label(result_2, 1, 0, 1, 0, 1, 1, pale_cyan_colour, (s32)directory);
    }
    result = ((Display *)page_displays[current_page].display)->create_area(190, 195, 700, 231, 2, (char *)&row_data, 1, 0, 2, 0, -1);
    format_text(text_buffer, file_dialog_text_2);
    ((T *)&screens)->add_label(result, 0, 0, 1, 0, 12, 3, light_grey_colour, (u32)text_buffer);
    ((T *)page_displays[current_page].display)->draw_text_box(24, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 3, pale_cyan_colour, (s32)file_name, 255, 0, 0, result);
    table_3 = ((Display *)page_displays[current_page].display)->create_area(190, 234, 700, 510, 1, 0, 6, 0, 1, 0, -1);
    if (folders_only != 0) {
        join_path_parts(pattern, 0, directory, asterisk_text, extension);
        search_status = find_first_matching_file(pattern, (FileSearch *)search, 16);
    } else {
        join_path_parts(pattern, 0, directory, asterisk_text, extension);
        search_status = find_first_matching_file(pattern, (FileSearch *)search, 0);
    }
    if (search_status == 0) {
        row = 0;
        do {
            if (folders_only != 0) {
                if ((s8)(search[8] & 16) != 0) {
                    if (strcmp(&search[16], file_dialog_text_3) != 0) {
                        if (strcmp(&search[16], file_dialog_text_4) != 0) {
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
                join_path_parts(pattern, 0, directory, &search[16], 0);
                if (filter != 0) {
                    match_flags = ((s32 (*)(s32))filter)((u32)pattern);
                } else {
                    match_flags = 1;
                }
                if ((s8)(match_flags & 1) == 0) {
                    continue;
                }
                split_path(&search[16], 0, 0, pattern, 0);
                if ((s8)(match_flags & 4) != 0) {
                    ((T *)&screens)->add_button(table_3, 0, row, 34, navy_colour, 12, 4, grey_colour, (u32)pattern, 2, 0);
                    row++;
                    continue;
                }
                if ((s8)(match_flags & 8) != 0) {
                    ((T *)&screens)->add_button(table_3, 0, row, 34, navy_colour, 12, 4, yellow_colour, (u32)pattern, 2, 0);
                    row++;
                    continue;
                }
            }
            ((T *)&screens)->add_button(table_3, 0, row, 34, navy_colour, 12, 4, light_grey_colour, (u32)pattern, 2, 0);
            row++;
        } while (find_next_matching_file((FileSearch *)search) == 0);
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
        ((Area *)(page_displays[current_page].display + table_3 * 3057 + 4))->set_scroll_line(page_value_3);
    }
    screens.set_page_value(15, table_3, 0);
    if (page_value_2 != 0) {
        table_2 = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 3, (char *)row_data_3, 1, 0, 1, 0, -1);
        format_text(text_buffer, cancel_label);
        if (page_value == 0) {
            ((T *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
        } else {
            ((T *)&screens)->add_label(table_2, 0, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
        }
        format_text(text_buffer, file_dialog_text_5);
        ((T *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 5, 0);
        format_text(text_buffer, ok_label);
        return ((T *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
    }
    table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&row_data_2, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    if (page_value == 0) {
        ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    } else {
        ((T *)&screens)->add_label(table, 0, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
    format_text(text_buffer, ok_label);
    return ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
}

// fn_0058ff80 plays alone
#include "game.h"
extern "C" s32 abs(s32);
#pragma pack(1)

s32 handle_file_dialog(s32 button)
{
    struct Frame {
        s32 page_value;
        u8 unused[16];
        s32 page_value_2;
        u8 unused_2[4];
        char out[200];
        char arguments[260];
        char file_type[256];
    } frame;
    s32 result;
    char *page_value_3;
    s32 page_value_4;
    char *text;
    char *path;
    char *page_value_5;
    s32 page_value_6;
    char *text_2;
    s32 page_value_7;
    char *text_3;
    s16 action;
    s32 button_value;
    char *page_value_8;
    char *page_value_9;
    char *page_value_10;
    char *page_value_11;
    s16 param_b;
    s16 param_a;
    char *message_5;
    char *colour_text;
    char *message_6;
    char *message_7;
    char *message_8;
    char *message_9;
    char *message_10;
    s16 param_b_2;
    s16 param_a_2;
    char *message_11;
    char *colour_text_2;
    char *message_12;
    char *message;
    char *page_value_12;
    char *page_value_13;
    char *page_value_14;
    char *page_value_15;
    char *button_text;
    char *page_value_16;
    char *directory;
    s32 param_b_3;
    s16 page_value_17;
    char *message_2;
    char *page_value_18;
    s32 param_b_4;
    char *message_3;
    u32 hotkey_index;
    s32 command_argument_2;
    s32 command_argument_3;
    s32 page_value_19;
    char *page_value_20;
    char *page_value_21;
    s32 page_value_22;
    s32 command_argument_4;
    s32 page_value_23;
    s32 command_argument_5;
    s16 page_value_24;
    s32 param_a_3;
    char *message_4;
    char *page_value_25;
    if (is_resuming_page != 0) {
        page_value_25 = (char *)screens.get_page_value(0);
        directory = (char *)screens.get_page_value(3);
        page_value_21 = (char *)screens.get_page_value(6);
        page_value_20 = (char *)screens.get_page_value(7);
        frame.page_value = screens.get_page_value(8);
        page_value_22 = screens.get_page_value(9);
        frame.page_value_2 = screens.get_page_value(10);
        page_value_24 = screens.get_page_value(11);
        if (page_value_22 == 1) {
            screens.set_page_value(9, 0, 0);
            command_argument_5 = command_argument;
            if (command_argument_5 == 2) {
                command_argument = 0;
                if (make_directory(directory) != 0) {
                    param_a_3 = frame.page_value_2;
                    message_4 = format_text(text_buffer, handle_file_dialog_text_1, directory);
                    {
                        open_message_box(page_value_25, format_text(frame.out, handle_file_dialog_text_2), message_4, 0, param_a_3, page_value_24, 0);
                    }
                    copy_text_padded(directory, page_value_21, 260);
                    directory[259] = 0;
                    return -4;
                }
            } else if (command_argument_5 == 1) {
                command_argument = 0;
                copy_text_padded(directory, page_value_21, 260);
                directory[259] = 0;
            }
        } else if (page_value_22 == 2) {
            command_argument_2 = 0;
            screens.set_page_value(9, 0, 0);
            if (command_argument == page_value_22) {
                command_argument = 0;
                delete_object((s32)page_value_21);
                delete_object((s32)page_value_20);
                page_value_23 = screens.get_page_value(12);
                command_argument_4 = frame.page_value;
                pending_command = page_value_23;
                command_argument = command_argument_4;
                return -9;
            }
            if (command_argument == 1) {
                command_argument = command_argument_2;
            }
        } else if (page_value_22 == 3) {
            command_argument_2 = 0;
            screens.set_page_value(9, 0, 0);
            if (command_argument == 2) {
                command_argument = 0;
                delete_object((s32)page_value_21);
                delete_object((s32)page_value_20);
                page_value_19 = screens.get_page_value(12);
                command_argument_3 = frame.page_value;
                pending_command = page_value_19;
                command_argument = command_argument_3;
                return -9;
            }
            if (command_argument == 1) {
                command_argument = command_argument_2;
            }
        } else {
            command_argument = 0;
        }
    } else if ((s16)button != -1) {
        screens.set_page_value(14, screens.get_list_first_line(screens.get_page_value(15)), 0);
    }
    button_value = (s16)button != -1 ? *(s32 *)(page_displays[current_page].display + (s16)button * 396 + 0xba966) : 0;
    action = button_value;
    if ((s16)button_value == 0) {
        action = fallback_widget_id;
    }
    if (action == 0) {
        hotkey_index = pressed_hotkey - 10;
        switch ((s32)hotkey_index) {
        case 17:
        case 68:
        case 100:
            pressed_hotkey = 0;
            break;
        case 0:
        case 3:
        case 79:
        case 111:
            pressed_hotkey = 0;
            goto otherwise_2;
        default:
            result = run_menubar_action(button);
            if (result == 0) {
                return follow_screen_link(button);
            }
            return result;
        }
    } else {
        if (action == 1) {
            page_value_18 = (char *)screens.get_page_value(0);
            frame.page_value_2 = screens.get_page_value(2);
            directory = (char *)screens.get_page_value(3);
            page_value_16 = (char *)screens.get_page_value(6);
            page_value_17 = screens.get_page_value(10);
            frame.page_value = screens.get_page_value(11);
            switch (strlen(directory) + 1) {
            default:
                if (does_folder_exist(directory) == 0) {
                    if (frame.page_value_2 == 1) {
                        screens.set_page_value(9, 1, 0);
                        param_b_4 = frame.page_value;
                        message_3 = format_text(text_buffer, handle_file_dialog_text_3, directory);
                        {
                            char out_2[200];
                            open_message_box(page_value_18, format_text(out_2, handle_file_dialog_text_4), message_3, 1, page_value_17, param_b_4, 0);
                        }
                        return -4;
                    }
                    param_b_3 = frame.page_value;
                    message_2 = format_text(text_buffer, handle_file_dialog_text_5, directory);
                    {
                        char out_3[200];
                        open_message_box(page_value_18, format_text(out_3, handle_file_dialog_text_4), message_2, 0, page_value_17, param_b_3, 0);
                    }
                    copy_text_padded(directory, page_value_16, 260);
                    directory[259] = 0;
                    return -4;
                }
                break;
            case 1:
                break;
            }
            copy_text_padded(page_value_16, directory, 260);
            page_value_16[259] = 0;
            return -11;
        }
        if (action == 2) {
            page_value_15 = (char *)screens.get_page_value(7);
            if ((s16)button != -1) {
                button_text = (char *)(page_displays[current_page].display + (s16)button * 396 + 0xba9de);
            } else {
                button_text = 0;
            }
            copy_text_padded(page_value_15, button_text, 256);
            page_value_15[255] = 0;
            return -11;
        }
        if (action != 3) {
            if (action == 5) {
                colour_text_2 = (char *)screens.get_page_value(0);
                screens.get_page_value(2);
                page_value_11 = (char *)screens.get_page_value(3);
                page_value_9 = (char *)screens.get_page_value(4);
                screens.get_page_value(6);
                page_value_10 = (char *)screens.get_page_value(7);
                page_value_8 = (char *)screens.get_page_value(8);
                param_a_2 = screens.get_page_value(10);
                param_b_2 = screens.get_page_value(11);
                screens.get_page_value(13);
                switch (strlen(page_value_10) + 1) {
                case 1:
                    message = format_text(text_buffer, handle_file_dialog_text_6);
                    {
                        char out_4[200];
                        open_message_box(colour_text_2, format_text(out_4, handle_file_dialog_text_7), message, 0, param_a_2, param_b_2, 0);
                        return -4;
                        default:
                            {
                                split_path(page_value_10, 0, 0, 0, frame.file_type);
                                if (page_value_9 == 0 || string_length_checked(frame.file_type, page_value_9) == 0) {
                                    page_value_9 = 0;
                                }
                            }
                            join_path_parts(page_value_8, 0, page_value_11, page_value_10, page_value_9);
                            if (does_file_exist(page_value_8) == 0) {
                                strcpy(frame.arguments, page_value_8);
                                message_12 = format_text(text_buffer, file_missing_message_format, frame.arguments);
                                open_message_box(colour_text_2, format_text(out_4, file_missing_title), message_12, 0, param_a_2, param_b_2, 0);
                                return -4;
                            }
                            frame.page_value = (s32)open_zip_entry(page_value_8, save_entry_name, 0, 21, 4);
                            if (frame.page_value != 0) {
                                if (read_buffered((char *)&frame.page_value_2, 4, 1, (ZipArchive *)(char *)frame.page_value) == 1) {
                                    close_buffered_file((u32)&frame.page_value);
                                    if (abs(frame.page_value_2) >= 0x3e023) {
                                        if (screens.open_page((u32)draw_save_game_info, (char *)(u32)handle_single_button_screen, 1, 0, 0) != 0) {
                                            screens.set_page_value(0, (s32)page_value_8, 1);
                                            return -4;
                                        }
                                        return -4;
                                    }
                                }
                                close_buffered_file((u32)&frame.page_value);
                            }
                            message_11 = format_text(text_buffer, handle_file_dialog_text_8);
                            open_message_box(colour_text_2, format_text(out_4, handle_file_dialog_text_9), message_11, 0, param_a_2, param_b_2, 0);
                    }
                    return -4;
                }
            } else {
                if (action == 4) {
                    goto otherwise_2;
                }
                result = run_menubar_action(button);
                if (result == 0) {
                    return follow_screen_link(button);
                }
                return result;
            }
        }
    }
    page_value_14 = (char *)screens.get_page_value(6);
    page_value_13 = (char *)screens.get_page_value(7);
    page_value_12 = (char *)screens.get_page_value(8);
    delete_object((s32)page_value_14);
    delete_object((s32)page_value_13);
    delete_object((s32)page_value_12);
    pending_command = screens.get_page_value(12);
    command_argument = 0;
    return -9;
    otherwise_2:;
    colour_text = (char *)screens.get_page_value(0);
    page_value_6 = screens.get_page_value(2);
    page_value_5 = (char *)screens.get_page_value(3);
    frame.page_value_2 = screens.get_page_value(4);
    frame.page_value = screens.get_page_value(6);
    path = (char *)screens.get_page_value(7);
    page_value_3 = (char *)screens.get_page_value(8);
    param_a = screens.get_page_value(10);
    param_b = screens.get_page_value(11);
    page_value_4 = screens.get_page_value(13);
    switch (strlen(path) + 1) {
    case 1:
        if (page_value_4 != 0) {
            message_10 = format_text(text_buffer, handle_file_dialog_text_10);
            {
                char out_5[200];
                open_message_box(colour_text, format_text(out_5, handle_file_dialog_text_11), message_10, 0, param_a, param_b, 0);
            }
            return -4;
        }
        message_9 = format_text(text_buffer, handle_file_dialog_text_6);
        {
            char out_6[200];
            open_message_box(colour_text, format_text(out_6, handle_file_dialog_text_7), message_9, 0, param_a, param_b, 0);
        }
        return -4;
    default:
        if (page_value_6 == 0) {
            {
                char file_type_2[256];
                split_path(path, (char *)page_value_6, (char *)page_value_6, (char *)page_value_6, file_type_2);
                text_3 = (char *)frame.page_value_2;
                if (text_3 == 0 || string_length_checked(file_type_2, text_3) == 0) {
                    text_3 = 0;
                }
            }
            join_path_parts(page_value_3, 0, page_value_5, path, text_3);
            if (page_value_4 == 0 && does_file_exist(page_value_3) == 0) {
                strcpy(frame.arguments, page_value_3);
                message_8 = format_text(text_buffer, file_missing_message_format, frame.arguments);
                {
                    char out_7[200];
                    open_message_box(colour_text, format_text(out_7, file_missing_title), message_8, 0, param_a, param_b, 0);
                }
                return -4;
            }
        } else if (page_value_6 == 1) {
            {
                char file_type_3[256];
                split_path(path, 0, 0, 0, file_type_3);
                text_2 = (char *)frame.page_value_2;
                if (text_2 == 0 || string_length_checked(file_type_3, text_2) == 0) {
                    text_2 = 0;
                }
            }
            join_path_parts(page_value_3, 0, page_value_5, path, text_2);
            if (page_value_4 == 0 && does_file_exist(page_value_3) != 0) {
                screens.set_page_value(9, 3, 0);
                strcpy(frame.arguments, page_value_3);
                message_7 = format_text(text_buffer, handle_file_dialog_text_12, frame.arguments);
                {
                    char out_8[200];
                    open_message_box(colour_text, format_text(out_8, handle_file_dialog_text_13), message_7, 1, param_a, param_b, 0);
                }
                return -4;
            }
        } else if (page_value_6 == 2) {
            {
                char file_type_4[256];
                split_path(path, 0, 0, 0, file_type_4);
                text = (char *)frame.page_value_2;
                if (text == 0 || string_length_checked(file_type_4, text) == 0) {
                    text = 0;
                }
            }
            join_path_parts(page_value_3, 0, page_value_5, path, text);
            if (page_value_4 == 0) {
                if (does_file_exist(page_value_3) == 0) {
                    strcpy(frame.arguments, page_value_3);
                    message_6 = format_text(text_buffer, file_missing_message_format, frame.arguments);
                    {
                        char out_9[200];
                        open_message_box(colour_text, format_text(out_9, file_missing_title), message_6, 0, param_a, param_b, 0);
                    }
                    return -4;
                }
                screens.set_page_value(9, 2, 0);
                strcpy(frame.arguments, page_value_3);
                message_5 = format_text(text_buffer, handle_file_dialog_text_14, frame.arguments);
                {
                    char out_10[200];
                    open_message_box(colour_text, format_text(out_10, please_confirm_title), message_5, 1, param_a, param_b, 0);
                }
                return -4;
            }
        } else {
            break;
        }
        delete_object(frame.page_value);
        delete_object((s32)path);
        page_value_7 = screens.get_page_value(12);
        command_argument = (s32)page_value_3;
        pending_command = page_value_7;
        return -9;
    }
    result = run_menubar_action(button);
    if (result == 0) {
        return follow_screen_link(button);
    }
    return result;
}

// fn_00590c00 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);  // fn_0055fba0
};
extern "C" const float save_info_column_origin;  // g_0096a358
extern "C" const float save_info_column_span;  // g_0096a35c
extern "C" s32 abs(s32);
struct Save {
    char name[1000];
    char leagues[1000];
    char manager[20];
    char list[16][120];
    Date date;
    s32 played;
    s32 time;
};
void before() {}

void draw_save_game_info()
{
    u8 local_119c__0[5];
    char *local_11b0__0;
    s32 size;
    s32 local_1190;
    s32 local_118c;
    s32 local_1188;
    s32 local_1184;
    s32 v1;
    char *list_2;
    char *page_value;
    s32 v9 = 0;
    // guard 0x00ae2a36
    static s16 save_info_green_colour = make_pixel_colour(0, 192, 0, 0);  // g_00ae2a34
    *(s8 *)&local_119c__0 = 2;
    *(s8 *)((u8 *)&local_119c__0 + 1) = 5;
    Save save;
    Text o_frame_0(v9);
    page_value = (char *)screens.get_page_value(v9);
    Person *local_11a8 = (Person *)open_zip_entry(page_value, save_entry_name, v9, 21, 4);
    if ((s32)local_11a8 == v9) {
        {
            char file[256]; char type[256];
            split_path(source_file_path, (char *)v9, (char *)v9, file, type);
            print_to_text(message_text, error_format_2, version_text(), file, type, 1171, save_game_info_text_1);
            format_text(message_title, load_error_title);
            format_text(message_body, load_error_format, message_text);
            show_message(message_title, message_body, v9);
        }
        return;
    }
    if (read_buffered((char *)&size, 4, 1, (ZipArchive *)local_11a8) != 1) {
        {
            char file[256]; char type[256];
            split_path(source_file_path, (char *)v9, (char *)v9, file, type);
            print_to_text(message_text, error_format_2, version_text(), file, type, 1178, save_game_info_text_2);
            format_text(message_title, load_error_title);
            format_text(message_body, load_error_format, message_text);
            show_message(message_title, message_body, v9);
        }
        close_buffered_file((u32)&local_11a8);
        return;
    }
    if (abs(size) < 0x3e027) {
        if (read_buffered((char *)&save, 3952, 1, (ZipArchive *)local_11a8) != 1) {
            {
                char file[256]; char type[256];
                split_path(source_file_path, (char *)v9, (char *)v9, file, type);
                print_to_text(message_text, error_format_2, version_text(), file, type, 1189, save_game_info_text_3);
                format_text(message_title, load_error_title);
                format_text(message_body, load_error_format, message_text);
                show_message(message_title, message_body, v9);
            }
            close_buffered_file((u32)&local_11a8);
            return;
        }
        save.time = 0;
    } else {
        if (read_buffered((char *)&save, 3956, 1, (ZipArchive *)local_11a8) != 1) {
            {
                char file[256]; char type[256];
                split_path(source_file_path, (char *)v9, (char *)v9, file, type);
                print_to_text(message_text, error_format_2, version_text(), file, type, 1202, save_game_info_text_3);
                format_text(message_title, load_error_title);
                format_text(message_body, load_error_format, message_text);
                show_message(message_title, message_body, v9);
            }
            close_buffered_file((u32)&local_11a8);
            return;
        }
    }
    close_buffered_file((u32)&local_11a8);
    set_background((char *)v9);
    ((Display *)page_displays[current_page].display)->create_area(v9, v9, 799, 599, 1, (char *)v9, 1, (char *)v9, 2, v9, -1);
    s16 back = make_pixel_colour(0, 56, 0, 0);
    ((Display *)page_displays[current_page].display)->create_area(120, 100, 769, 499, 1, (char *)v9, 1, (char *)v9, 48, back, -1);
    format_text(text_buffer, save_game_info_text_4);
    screens.draw_label(130, 110, 754, 155, 48, black_colour, 12, 4, light_grey_colour, text_buffer, 1);
    s32 v20 = ((T *)page_displays[current_page].display)->create_area(130, 459, 754, 489, 1, v9, 1, v9, 1, v9, -1);
    format_text(text_buffer, ok_label);
    ((SearchEditSession *)&screens)->add_button(v20, v9, v9, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, v9);
    draw_pitch(140, 175, 744, 439, (u32)&local_1184, (u32)&local_1190, (u32)&local_1188, (u32)&local_118c, 1, v20, 0x40800000);
    s32 v2 = ((T *)page_displays[current_page].display)->create_area(145, 185, 739, 434, 2, (u32)&local_119c__0, 12, v9, 1, v9, -1);
    s32 v19 = (u8)*(s32 *)&local_119c__0;
    local_11b0__0 = (char *)v19;
    s32 local_11b0__4 = (u8)*(s32 *)((u8 *)&local_119c__0 + 1) + v19;
    float ratio = (float)local_11b0__4 / (float)(s32)local_11b0__0;
    local_11b0__4 = (s32)(save_info_column_span / ratio + save_info_column_origin);
    local_11b0__0 = (char *)v9;
    format_text(text_buffer, save_game_info_text_5);
    ((SearchEditSession *)&screens)->add_label(v2, v9, (s32)local_11b0__0, 1, v9, 1, 2, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, v9, 1, 2, yellow_colour, page_value);
    local_11b0__0++;
    format_text(text_buffer, save_game_info_text_6);
    ((SearchEditSession *)&screens)->add_label(v2, v9, (s32)local_11b0__0, 1, v9, 1, 2, light_grey_colour, text_buffer);
    s32 save_date = convert_to_local_time((u32)&save.time);
    s8 weekday_index = *(s8 *)(save_date + 24);
    weekday_index--;
    if (weekday_index < 0) {
        weekday_index += 7;
    }
    format_text(text_buffer, save_game_info_text_7, 100, 100, *(s32 *)(save_date + 8), *(s32 *)(save_date + 4), get_weekday_name(weekday_index), *(s32 *)(save_date + 12), get_month_name(*(s8 *)(save_date + 16)), *(s32 *)(save_date + 20) + 1900);
    ((SearchEditSession *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, v9, 1, 2, yellow_colour, text_buffer);
    local_11b0__0++;
    format_text(text_buffer, save_game_info_text_8);
    ((SearchEditSession *)&screens)->add_label(v2, v9, (s32)local_11b0__0, 1, v9, 1, 2, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, v9, 1, 2, yellow_colour, (char *)save.manager);
    local_11b0__0++;
    format_text(text_buffer, date_label);
    ((SearchEditSession *)&screens)->add_label(v2, v9, (s32)local_11b0__0, 1, v9, 1, 2, light_grey_colour, text_buffer);
    ((Date *)(T *)&save.date)->format_long_weekday_date(text_buffer, 2000, 255);
    ((SearchEditSession *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, v9, 1, 2, yellow_colour, text_buffer);
    local_11b0__0++;
    format_text(text_buffer, save_game_info_text_9);
    s32 played_2 = save.played;
    s32 days = played_2 / 0x15180;
    s32 day_seconds = played_2 % 0x15180;
    s32 hours = day_seconds / 3600;
    s32 hour_seconds = day_seconds % 3600;
    s32 minutes = hour_seconds / 60;
    save.played = hour_seconds % 60;
    ((SearchEditSession *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, text_buffer);
    format_text(text_buffer, save_game_info_text_10, days, hours, minutes, save.played);
    ((SearchEditSession *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, 0, 1, 2, yellow_colour, text_buffer);
    local_11b0__0++;
    if (get_current_language() == 0 && days > 0) {
        print_to_text(text_buffer, save_game_info_text_11);
        ((SearchEditSession *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, text_buffer);
        if (days > 10) {
            print_to_text(text_buffer, save_game_info_text_12);
        } else {
            if (days > 8) {
                print_to_text(text_buffer, save_game_info_text_13);
            } else {
                if (days > 7) {
                    print_to_text(text_buffer, save_game_info_text_14);
                } else {
                    if (days > 6) {
                        print_to_text(text_buffer, save_game_info_text_15);
                    } else {
                        if (days > 5) {
                            print_to_text(text_buffer, save_game_info_text_16);
                        } else {
                            if (days > 4) {
                                print_to_text(text_buffer, save_game_info_text_17);
                            } else {
                                if (days > 3) {
                                    print_to_text(text_buffer, save_game_info_text_18);
                                } else {
                                    if (days > 2) {
                                        print_to_text(text_buffer, save_game_info_text_19);
                                    } else {
                                        if (days > 1) {
                                            print_to_text(text_buffer, save_game_info_text_20);
                                        } else {
                                            if (hours > 12) {
                                                print_to_text(text_buffer, save_game_info_text_21);
                                            } else {
                                                print_to_text(text_buffer, save_game_info_text_22);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        ((SearchEditSession *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, 0, 1, 2, yellow_colour, text_buffer);
        local_11b0__0++;
    }
    format_text(text_buffer, save_game_info_text_23);
    ((SearchEditSession *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, text_buffer);
    format_text(text_buffer, (char *)&save);
    ((CompText *)(u8 *)&o_frame_0)->set_text(text_buffer);
    s32 v4 = local_11b0__4;
    ((CompText *)(u8 *)&o_frame_0)->draw_wrapped_text(v2, v4, 739, (u32)&local_11b0__0, 2, yellow_colour, 0, 0);
    local_11b0__0++;
    if (save.leagues[0] != 0) {
        format_text(text_buffer, save_game_info_text_24);
        ((SearchEditSession *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, text_buffer);
        format_text(text_buffer, (char *)(u32)save.leagues);
        ((CompText *)(u8 *)&o_frame_0)->set_text(text_buffer);
        ((CompText *)(u8 *)&o_frame_0)->draw_wrapped_text(v2, v4, 739, (u32)&local_11b0__0, 2, yellow_colour, 0, 0);
        local_11b0__0++;
    }
    format_text(text_buffer, save_game_info_text_25);
    ((SearchEditSession *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, text_buffer);
    local_11b0__4 = 16;
    list_2 = (char *)(u32)save.list;
    do {
        if (*list_2 != 0) {
            if (list_2[60] != 0) {
                format_text(text_buffer, save_game_info_text_26, list_2, list_2 + 60);
            } else {
                strcpy(text_buffer, list_2);
            }
            ((SearchEditSession *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, 0, 1, 2, yellow_colour, text_buffer);
            local_11b0__0++;
        }
        list_2 += 120;
        v1 = local_11b0__4 -= 1;
    } while (v1 != 0);
}

// fn_005917f0 exact
s32 handle_single_button_screen(s16 button)
{
    s32 button_action = row_first_or_usual((u32)&screens, button);
    if ((s16)(button_action - 1)) return 0; return -9;
}

// fn_00591840 exact
void open_message_box(s32 colour_text, s32 title, s32 message, s32 buttons, s16 param_a, s16 param_b, s32 result_tag)
{
    char file_type[256];
    char file_name[256];
    if (colour_text != 0 && title != 0 && message != 0) {
        if (screens.open_page((u32)draw_message_box, (char *)(u32)handle_message_box, 1, 0, 0) != 0) {
            screens.set_page_value(0, colour_text, 1);
            screens.set_page_value(1, title, 1);
            screens.set_page_value(2, message, 1);
            screens.set_page_value(3, buttons, 0);
            screens.set_page_value(4, param_a, 0);
            screens.set_page_value(5, param_b, 0);
            screens.set_page_value(6, 0, 0);
            screens.set_page_value(7, result_tag, 0);
            return;
        }
    } else {
        split_path(source_file_path, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1506);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_005919b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_004ae5c0 { u8 body[0x8]; fn_004ae5c0(u32); };
void before() {}

u32 open_message_box_copy(char *first, char *second, s32 third, s32 fourth, s32 fifth, s32 sixth, s32 seventh)
{
    char scratch__104[256];
    char scratch__4[256];
    u32 result;
    if (first == 0 || second == 0 || third == 0) {
        split_path(source_file_path, 0, 0, (char *)&scratch__104, (char *)&scratch__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__104, (u8 *)&scratch__4, 0x611);
        result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    CompText *object = (CompText *)new fn_004ae5c0(third);
    result = screens.open_page((u32)draw_message_box, (char *)(u32)handle_message_box, 1, 0, 0);
    if (result != 0) {
        screens.set_page_value(0, (s32)first, 1);
        screens.set_page_value(1, (s32)second, 1);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, fourth, 0);
        screens.set_page_value(4, (u32)(s32)(s16)fifth, 0);
        screens.set_page_value(5, (u32)(s32)(s16)sixth, 0);
        screens.set_page_value(6, (s32)object, 0);
        result = screens.set_page_value(7, seventh, 0);
    }
    return result;
}

// fn_00591b70 plays
namespace here {
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
    void draw_text_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ed200
}

s16 draw_message_box()
{
    s16 style;
    s16 result;
    char *message;
    char *page_value;
    char *page_value_2;
    *(s8 *)&style = 3;
    *(s8 *)((u8 *)&style + 1) = 1;
    page_value_2 = (char *)screens.get_page_value(0);
    page_value = (char *)screens.get_page_value(1);
    message = (char *)screens.get_page_value(2);
    s32 buttons = screens.get_page_value(3);
    s16 page_value_3 = screens.get_page_value(4);
    s16 page_value_4 = screens.get_page_value(5);
    s32 page_value_5 = screens.get_page_value(6);
    show_random_background();
    draw_menubar(4, 0);
    screens.draw_title_bar(page_value_4, page_value_3, page_value_2);
    screens.draw_heading(page_value, 0);
    if (message != 0) {
        here::draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (s32)message, 0);
    } else {
        here::draw_text_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, page_value_5);
    }
    if (buttons == 0) {
        format_text(text_buffer, ok_label);
        return ((Display *)page_displays[current_page].display)->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 3, 0, -1);
    }
    if (buttons == 1) {
        result = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&style, 1, 0, 1, 0, -1);
    } else {
        result = ((Display *)page_displays[current_page].display)->create_area(0, 0, 3, 1, 2, (char *)&style, 1, 0, 1, 0, -1);
    }
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    return ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}

// fn_00591dc0 exact
s32 handle_message_box(s32 button)
{
    s32 result;
    s32 choice;
    s32 page_value;
    s32 button_action;
    CompText *page_value_2;
    u32 hotkey_case;
    button_action = row_first_or_usual((u32)&screens, (s16)button);
    choice = button_action;
    if (button_action == 0) {
        hotkey_case = pressed_hotkey - 10;
        switch ((s32)hotkey_case) {
        case 17:
        case 68:
        case 100:
            choice = 1;
            pressed_hotkey = 0;
            break;
        case 0:
        case 3:
        case 79:
        case 111:
            page_value = screens.get_page_value(3);
            choice = page_value != 0 ? 2 : 3;
            pressed_hotkey = 0;
            break;
        default:
            goto go_on;
        }
    }
    if (choice == 3 || choice == 1 || choice == 2 || choice == 4 || choice == 5) {
        if (screens.get_page_value(6) != 0) {
            page_value_2 = (CompText *)screens.get_page_value(6);
            if (page_value_2 != 0) {
                page_value_2->destroy_comp_text();
                delete_object((s32)page_value_2);
            }
            screens.set_page_value(6, 0, 0);
        }
        pending_command = screens.get_page_value(7);
        command_argument = choice;
        return -9;
    }
go_on:;
    result = run_menubar_action(button);
    if (result == 0) {
        return follow_screen_link(button);
    }
    return result;
}
