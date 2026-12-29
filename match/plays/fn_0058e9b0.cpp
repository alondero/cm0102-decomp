#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_00946aae(s32) throw();
}

void FileLlist::append_file_records(s32 first_offset, s32 last_offset, char *list)
{
    struct Frame {
        s32 value;
        s32 value_2;
        char file_type[256];
        char file_name[256];
    } frame;
    s32 *self = (s32 *)this;
    char *file;
    char *item;
    s32 result;
    s32 value_3;
    s32 value_4;
    s32 result_2;
    s32 value_5;
    char *item_2;
    s32 value_6;
    char *item_3;
    *(s32 *)(list + 10) = *(s32 *)(list + 2);
    if (((LinkedList *)list)->next_item() != 0) {
        *(s32 *)(list + 10) = *(s32 *)(list + 2);
        value_6 = *(s32 *)first_offset;
        if (value_6 == -1 && *(s32 *)last_offset == -1) {
            file = open_file((char *)*self, g_009c79b0);
            if (file == 0) {
                {
                    {
                        split_path(g_009c7540, file, file, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 306, g_009c7980);
                    }
                }
                goto L47_l;
            }
            fn_00946a22((s32)file, 0, 2);
            *(s32 *)first_offset = here::fn_00946aae((s32)file);
            item_3 = (char *)((LinkedList *)list)->next_item();
            if (item_3 != 0) {
                while (1) {
                    *(s32 *)last_offset = here::fn_00946aae((s32)file);
                    if (write_file((s32)item_3, self[1], 1, file) == 1) {
                        item_3 = (char *)((LinkedList *)list)->next_item();
                        if (item_3 != 0) {
                            frame.value = here::fn_00946aae((s32)file) + 4;
                        } else {
                            frame.value = -1;
                        }
                        if (write_file((u32)&frame.value, 4, 1, file) == 1) {
                            if (item_3 == 0) {
                                break;
                            }
                        } else {
                            {
                                char file_name_2[256];
                                {
                                    char file_type_2[256];
                                    split_path(g_009c7540, 0, 0, file_name_2, file_type_2);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 349, g_009c784c);
                                }
                            }
                            goto L69_l;
                        }
                    } else {
                        {
                            char file_name_3[256];
                            {
                                char file_type_3[256];
                                split_path(g_009c7540, 0, 0, file_name_3, file_type_3);
                                print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_3, 326, g_009c7880);
                            }
                        }
                        goto L69_l;
                    }
                }
            }
        } else {
            if (value_6 != -1) {
                if (*(s32 *)last_offset == -1) {
                    file = open_file((char *)*self, file_write_mode);
                    if (file == 0) {
                        {
                            char file_name_4[256];
                            {
                                char file_type_4[256];
                                split_path(g_009c7540, file, file, file_name_4, file_type_4);
                                print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_4, 367, g_009c781c);
                            }
                        }
                        goto L47_l;
                    }
                    if (fn_00946a22((s32)file, *(s32 *)first_offset, 0) != 0) {
                        {
                            char file_name_5[256];
                            {
                                char file_type_5[256];
                                split_path(g_009c7540, 0, 0, file_name_5, file_type_5);
                                print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_5, 374, g_009c77e8);
                            }
                        }
                        goto L69_l;
                    }
                    item_2 = (char *)((LinkedList *)list)->next_item();
                    if (write_file((s32)item_2, self[1], 1, file) != 1) {
                        {
                            char file_name_6[256];
                            {
                                char file_type_6[256];
                                split_path(g_009c7540, 0, 0, file_name_6, file_type_6);
                                print_to_text(message_text, error_format_2, version_text(), file_name_6, file_type_6, 385, g_009c77bc);
                            }
                        }
                        goto L69_l;
                    }
                    *(s32 *)last_offset = *(s32 *)first_offset;
                    close_file((s32)file);
                    ((LinkedList *)list)->remove_matching_item(item_2);
                    ((FileLlist *)self)->append_file_records(first_offset, last_offset, list);
                    return;
                }
            } else if (*(s32 *)last_offset == -1) {
                return;
            }
            file = open_file((char *)*self, file_write_mode);
            if (file == 0) {
                {
                    char file_name_7[256];
                    {
                        char file_type_7[256];
                        split_path(g_009c7540, file, file, file_name_7, file_type_7);
                        print_to_text(message_text, error_format_2, version_text(), file_name_7, file_type_7, 409, g_009c781c);
                    }
                }
                goto L47_l;
            }
            item = (char *)((LinkedList *)list)->next_item();
            if (item != 0) {
                while (1) {
                    if (fn_00946a22((s32)file, *(s32 *)last_offset, 0) == 0) {
                        fn_00946a22((s32)file, self[1], 1);
                        if (read_file((u32)&frame.value, 4, 1, file) == 1) {
                            value_5 = frame.value;
                            if (value_5 != -1) {
                                if (fn_00946a22((s32)file, value_5, 0) == 0) {
                                    result_2 = write_file((s32)item, self[1], 1, file);
                                    if (result_2 == 1) {
                                        *(s32 *)last_offset = frame.value;
                                        frame.value = -1;
                                        if (write_file((u32)&frame.value, 4, result_2, file) != 1) {
                                            {
                                                char file_name_8[256];
                                                {
                                                    char file_type_8[256];
                                                    split_path(g_009c7540, 0, 0, file_name_8, file_type_8);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_8, file_type_8, 459, g_009c75ac);
                                                }
                                            }
                                            goto L69_l;
                                        }
                                    } else {
                                        {
                                            char file_name_9[256];
                                            {
                                                char file_type_9[256];
                                                split_path(g_009c7540, 0, 0, file_name_9, file_type_9);
                                                print_to_text(message_text, error_format_2, version_text(), file_name_9, file_type_9, 447, g_009c75e4);
                                            }
                                        }
                                        goto L69_l;
                                    }
                                } else {
                                    {
                                        char file_name_10[256];
                                        {
                                            char file_type_10[256];
                                            split_path(g_009c7540, 0, 0, file_name_10, file_type_10);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_10, file_type_10, 439, g_009c7614);
                                        }
                                    }
                                    goto L69_l;
                                }
                            } else {
                                fn_00946a22((s32)file, 0, 2);
                                value_4 = here::fn_00946aae((s32)file);
                                value_3 = self[1];
                                frame.value_2 = value_4;
                                frame.value = -1;
                                result = write_file((s32)item, value_3, 1, file);
                                if (result == 1) {
                                    if (write_file((u32)&frame.value, 4, result, file) == 1) {
                                        fn_00946a22((s32)file, *(s32 *)last_offset + self[1], 0);
                                        if (write_file((u32)&frame.value_2, 4, 1, file) == 1) {
                                            *(s32 *)last_offset = frame.value_2;
                                        } else {
                                            {
                                                char file_name_11[256];
                                                {
                                                    char file_type_11[256];
                                                    split_path(g_009c7540, 0, 0, file_name_11, file_type_11);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_11, file_type_11, 493, g_009c756c);
                                                }
                                            }
                                            goto L69_l;
                                        }
                                    } else {
                                        {
                                            char file_name_12[256];
                                            {
                                                char file_type_12[256];
                                                split_path(g_009c7540, 0, 0, file_name_12, file_type_12);
                                                print_to_text(message_text, error_format_2, version_text(), file_name_12, file_type_12, 483, g_009c75ac);
                                            }
                                        }
                                        goto L69_l;
                                    }
                                } else {
                                    {
                                        char file_name_13[256];
                                        {
                                            char file_type_13[256];
                                            split_path(g_009c7540, 0, 0, file_name_13, file_type_13);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_13, file_type_13, 476, g_009c75e4);
                                        }
                                    }
                                    goto L69_l;
                                }
                            }
                            item = (char *)((LinkedList *)list)->next_item();
                            if (item == 0) {
                                break;
                            }
                        } else {
                            {
                                char file_name_14[256];
                                {
                                    char file_type_14[256];
                                    split_path(g_009c7540, 0, 0, file_name_14, file_type_14);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_14, file_type_14, 428, g_009c764c);
                                }
                            }
                            format_text(message_title, g_009c7970);
                            format_text(message_body, g_009c78b0, message_text);
                            show_message(message_title, message_body, 0);
                            close_file((s32)file);
                            return;
                        }
                    } else {
                        {
                            char file_name_15[256];
                            {
                                char file_type_15[256];
                                split_path(g_009c7540, 0, 0, file_name_15, file_type_15);
                                print_to_text(message_text, error_format_2, version_text(), file_name_15, file_type_15, 419, g_009c7788);
                            }
                        }
                        goto L47_l;
                    }
                }
            }
        }
        close_file((s32)file);
        return;
    L47_l:;
        ;
        format_text(message_title, g_009c7774);
        format_text(message_body, g_009c7680, message_text);
        show_message(message_title, message_body, 0);
        return;
    L69_l:;
        ;
        format_text(message_title, g_009c7774);
        format_text(message_body, g_009c7680, message_text);
        show_message(message_title, message_body, 0);
        close_file((s32)file);
    }
}
