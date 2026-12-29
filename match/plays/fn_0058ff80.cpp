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
    s32 value;
    char *page_value_8;
    char *page_value_9;
    char *page_value_10;
    char *page_value_11;
    s16 param_b;
    s16 param_a;
    char *result_2;
    char *colour_text;
    char *result_3;
    char *result_4;
    char *result_5;
    char *result_6;
    char *result_7;
    s16 param_b_2;
    s16 param_a_2;
    char *result_8;
    char *colour_text_2;
    char *result_9;
    char *result_10;
    char *page_value_12;
    char *page_value_13;
    char *page_value_14;
    char *page_value_15;
    char *text_4;
    char *page_value_16;
    char *directory;
    s32 param_b_3;
    s16 page_value_17;
    char *result_11;
    char *page_value_18;
    s32 param_b_4;
    char *result_12;
    u32 value_2;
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
    char *result_13;
    char *page_value_25;
    if (g_00b77c84 != 0) {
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
                if (fn_00945bd2(directory) != 0) {
                    param_a_3 = frame.page_value_2;
                    result_13 = format_text(text_buffer, g_009c7cac, directory);
                    {
                        open_message_box(page_value_25, format_text(frame.out, g_009c7c98), result_13, 0, param_a_3, page_value_24, 0);
                    }
                    fn_009466d0(directory, page_value_21, 260);
                } else {
                    goto L22_l;
                }
            } else {
                if (command_argument_5 == 1) {
                    command_argument = 0;
                    fn_009466d0(directory, page_value_21, 260);
                    directory[259] = 0;
                }
                goto L22_l;
            }
        } else {
            if (page_value_22 == 2) {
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
            } else {
                command_argument = 0;
                goto L22_l;
            }
            if (command_argument == 1) {
                command_argument = command_argument_2;
            }
            goto L22_l;
        }
    } else {
        if ((s16)button != -1) {
            screens.set_page_value(14, screens.get_selected_row(screens.get_page_value(15)), 0);
            goto L22_l;
        }
        goto L24_l;
    }
L7_l:;
    ;
    directory[259] = 0;
    return -4;
L22_l:;
    ;
    if ((s16)button != -1) {
        value = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)button * 396 + 0xba966);
        goto L25_l;
    }
L24_l:;
    ;
    value = 0;
L25_l:;
    ;
    action = value;
    if ((s16)value == 0) {
        action = g_00dd6bde;
    }
    if (action == 0) {
        value_2 = g_00b67a24 - 10;
        switch ((s32)value_2) {
        case 17:
        case 68:
        case 100:
            g_00b67a24 = 0;
            break;
        case 0:
        case 3:
        case 79:
        case 111:
            g_00b67a24 = 0;
            goto L74_l;
        default:
            goto L109_l;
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
                        result_12 = format_text(text_buffer, g_009c7c48, directory);
                        {
                            char out_2[200];
                            open_message_box(page_value_18, format_text(out_2, g_009c7c34), result_12, 1, page_value_17, param_b_4, 0);
                        }
                        return -4;
                    }
                    param_b_3 = frame.page_value;
                    result_11 = format_text(text_buffer, g_009c7bfc, directory);
                    {
                        char out_3[200];
                        open_message_box(page_value_18, format_text(out_3, g_009c7c34), result_11, 0, page_value_17, param_b_3, 0);
                    }
                    fn_009466d0(directory, page_value_16, 260);
                    goto L7_l;
                }
                break;
            case 1:
                break;
            }
            fn_009466d0(page_value_16, directory, 260);
            page_value_16[259] = 0;
            return -11;
        }
        if (action == 2) {
            page_value_15 = (char *)screens.get_page_value(7);
            if ((s16)button != -1) {
                text_4 = (char *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)button * 396 + 0xba9de);
            } else {
                text_4 = 0;
            }
            fn_009466d0(page_value_15, text_4, 256);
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
                    result_10 = format_text(text_buffer, g_009c7bdc);
                    {
                        char out_4[200];
                        open_message_box(colour_text_2, format_text(out_4, g_009c7bcc), result_10, 0, param_a_2, param_b_2, 0);
                        return -4;
                        default:
                            {
                                split_path(page_value_10, 0, 0, 0, frame.file_type);
                                if (page_value_9 == 0 || string_length_checked(frame.file_type, page_value_9) == 0) {
                                    page_value_9 = 0;
                                }
                            }
                        fn_00945b13(page_value_8, 0, page_value_11, page_value_10, page_value_9);
                        if (does_file_exist(page_value_8) == 0) {
                            strcpy(frame.arguments, page_value_8);
                            result_9 = format_text(text_buffer, g_009c7ba4, frame.arguments);
                            open_message_box(colour_text_2, format_text(out_4, g_009c7b90), result_9, 0, param_a_2, param_b_2, 0);
                            return -4;
                        }
                        frame.page_value = (s32)open_zip_entry(page_value_8, save_entry_name, 0, 21, 4);
                        if (frame.page_value != 0) {
                            if (read_buffered((char *)&frame.page_value_2, 4, 1, (char *)frame.page_value) == 1) {
                                flush_buffered((u32)&frame.page_value);
                                if (abs(frame.page_value_2) >= 0x3e023) {
                                    if (screens.open_page((u32)draw_save_game_info, (char *)(u32)handle_single_button_screen, 1, 0, 0) != 0) {
                                        screens.set_page_value(0, (s32)page_value_8, 1);
                                        return -4;
                                    }
                                    return -4;
                                }
                            }
                            flush_buffered((u32)&frame.page_value);
                        }
                        result_8 = format_text(text_buffer, g_009c7b58);
                        open_message_box(colour_text_2, format_text(out_4, g_009c7b40), result_8, 0, param_a_2, param_b_2, 0);
                    }
                    return -4;
                }
            } else {
                if (action == 4) {
                    goto L74_l;
                }
                goto L109_l;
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
L74_l:;
    ;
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
            result_7 = format_text(text_buffer, g_009c7b18);
            {
                char out_5[200];
                open_message_box(colour_text, format_text(out_5, g_009c7b04), result_7, 0, param_a, param_b, 0);
            }
            return -4;
        }
        result_6 = format_text(text_buffer, g_009c7bdc);
        {
            char out_6[200];
            open_message_box(colour_text, format_text(out_6, g_009c7bcc), result_6, 0, param_a, param_b, 0);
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
            fn_00945b13(page_value_3, 0, page_value_5, path, text_3);
            if (page_value_4 == 0 && does_file_exist(page_value_3) == 0) {
                strcpy(frame.arguments, page_value_3);
                result_5 = format_text(text_buffer, g_009c7ba4, frame.arguments);
                {
                    char out_7[200];
                    open_message_box(colour_text, format_text(out_7, g_009c7b90), result_5, 0, param_a, param_b, 0);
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
            fn_00945b13(page_value_3, 0, page_value_5, path, text_2);
            if (page_value_4 == 0 && does_file_exist(page_value_3) != 0) {
                screens.set_page_value(9, 3, 0);
                strcpy(frame.arguments, page_value_3);
                result_4 = format_text(text_buffer, g_009c7ac8, frame.arguments);
                {
                    char out_8[200];
                    open_message_box(colour_text, format_text(out_8, g_009c7abc), result_4, 1, param_a, param_b, 0);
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
            fn_00945b13(page_value_3, 0, page_value_5, path, text);
            if (page_value_4 == 0) {
                if (does_file_exist(page_value_3) == 0) {
                    strcpy(frame.arguments, page_value_3);
                    result_3 = format_text(text_buffer, g_009c7ba4, frame.arguments);
                    {
                        char out_9[200];
                        open_message_box(colour_text, format_text(out_9, g_009c7b90), result_3, 0, param_a, param_b, 0);
                    }
                    return -4;
                }
                screens.set_page_value(9, 2, 0);
                strcpy(frame.arguments, page_value_3);
                result_2 = format_text(text_buffer, g_009c7a9c, frame.arguments);
                {
                    char out_10[200];
                    open_message_box(colour_text, format_text(out_10, g_009909b8), result_2, 1, param_a, param_b, 0);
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
L109_l:;
    ;
    result = run_menubar_action(button);
    if (result == 0) {
        return follow_screen_link(button);
    }
    return result;
}
