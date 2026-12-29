#include "game.h"
struct T {
    void append_item(s32, s32);  // fn_0068d0d0
};
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

char *FileLlist2::read_file_records(Club *first_offset, Club *last_offset)
{
    s32 whole_frame[262];
    u8 frame[4];
    char *allocate_2;
    s32 list;
    char *file;
    s32 whole_frame_2;
    s32 unused;
    if ((s32)last_offset != -1) {
        allocate_2 = (char *)allocate(this->record_size);
        list = 0;
        if (allocate_2 == 0) {
            split_path(g_009c7540, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[67], (char *)(u32)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4));
            print_to_text(message_text, error_format_2, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[67], (u32)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), 543, g_009c7a14);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            list = 0;
        } else {
            list = (u32)(new fn_0068d020());
            file = open_file((char *)*(s32 *)this, binary_read_mode);
            if (file == 0) {
                split_path(g_009c7540, file, file, (char *)(u32)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[67]);
                print_to_text(message_text, error_format_2, version_text(), (u32)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), (u32)*(u8 (*)[256])(s32)&whole_frame[67], 554, g_009c79e4);
                format_text(message_title, g_009c7970);
                format_text(message_body, g_009c78b0, message_text);
                show_message(message_title, message_body, (s32)file);
                if (list != 0) {
                } else {
                    goto L20_l;
                }
            } else {
                fn_00946a22((s32)file, (s32)first_offset, 0);
                if (read_file((s32)allocate_2, this->record_size, 1, file) != 1) {
                    split_path(g_009c7540, 0, 0, (char *)(u32)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[67]);
                    print_to_text(message_text, error_format_2, version_text(), (u32)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), (u32)*(u8 (*)[256])(s32)&whole_frame[67], 566, g_009c79b4);
                    format_text(message_title, g_009c7970);
                    format_text(message_body, g_009c78b0, message_text);
                    show_message(message_title, message_body, 0);
                    close_file((s32)file);
                    if (list != 0) {
                    } else {
                        goto L20_l;
                    }
                } else {
                    ((T *)list)->append_item((s32)allocate_2, *(s16 *)&this->record_size);
                    read_file((u32)&whole_frame[1], 4, 1, file);
                    if (whole_frame[1] != -1) {
                        while (1) {
                            whole_frame_2 = whole_frame[1];
                            if (first_offset != last_offset) {
                                fn_00946a22((s32)file, whole_frame_2, 0);
                                if (read_file((s32)allocate_2, this->record_size, 1, file) == 1) {
                                    ((T *)list)->append_item((s32)allocate_2, *(s16 *)&this->record_size);
                                    if (whole_frame[1] != (s32)last_offset) {
                                        read_file((u32)&whole_frame[1], 4, 1, file);
                                        if (whole_frame[1] == -1) {
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    split_path(g_009c7540, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[195], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[131]);
                                    print_to_text(message_text, error_format_2, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[195], (u32)*(u8 (*)[256])(s32)&whole_frame[131], 592, g_009c79b4);
                                    format_text(message_title, g_009c7970);
                                    format_text(message_body, g_009c78b0, message_text);
                                    show_message(message_title, message_body, 0);
                                    close_file((s32)file);
                                    if (list != 0) {
                                        goto L19_l;
                                    }
                                    goto L20_l;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    close_file((s32)file);
                    free_memory((s32)allocate_2);
                    return (char *)list;
                }
            }
        L19_l:;
            ;
            ((CompScreens *)list)->delete_all_items();
            delete_object(list);
        L20_l:;
            ;
            free_memory((s32)allocate_2);
            goto L21_l;
        }
    } else {
        goto L21_l;
    }
    return (char *)list;
L21_l:;
    ;
    list = 0;
    return (char *)list;
}
