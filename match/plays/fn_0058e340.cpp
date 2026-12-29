#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_00946aae(s32) throw();
}

void FileLlist::append_file_record(s32 first_offset, s32 last_offset, char *record)
{
    struct Frame {
        s32 value;
        s32 value_2;
        char file_name[256];
        char file_type[256];
    } frame;
    s32 *self = (s32 *)this;
    char *file;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    value_7 = *(s32 *)first_offset;
    if (value_7 == -1 && *(s32 *)last_offset == -1) {
        file = open_file((char *)*self, g_009c79b0);
        if (file == 0) {
            {
                {
                    split_path(g_009c7540, file, file, frame.file_type, frame.file_name);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 88, g_009c7980);
                }
            }
            format_text(message_title, g_009c7970);
            format_text(message_body, g_009c78b0, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
        fn_00946a22((s32)file, 0, 2);
        value_8 = here::fn_00946aae((s32)file);
        *(s32 *)last_offset = value_8;
        *(s32 *)first_offset = value_8;
        if (write_file((s32)record, self[1], 1, file) != 1) {
            {
                {
                    split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 101, g_009c7880);
                }
            }
        } else {
            frame.value = -1;
            if (write_file((u32)&frame.value, 4, 1, file) != 1) {
                {
                    {
                        split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 110, g_009c784c);
                    }
                }
            } else {
                goto L63_l;
            }
        }
    } else {
        if (value_7 != -1) {
            if (*(s32 *)last_offset == -1) {
                file = open_file((char *)*self, file_write_mode);
                if (file == 0) {
                    {
                        {
                            split_path(g_009c7540, file, file, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 127, g_009c781c);
                        }
                    }
                    goto L25_l;
                }
                if (fn_00946a22((s32)file, *(s32 *)first_offset, 0) != 0) {
                    {
                        {
                            split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 134, g_009c77e8);
                        }
                    }
                    goto L58_l;
                }
                if (write_file((s32)record, self[1], 1, file) != 1) {
                    {
                        {
                            split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 142, g_009c77bc);
                        }
                    }
                    goto L58_l;
                }
                value_3 = *(s32 *)first_offset;
                goto L62_l;
            }
        } else if (*(s32 *)last_offset == -1) {
            return;
        }
        file = open_file((char *)*self, file_write_mode);
        if (file == 0) {
            {
                {
                    split_path(g_009c7540, file, file, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 161, g_009c781c);
                }
            }
        } else if (fn_00946a22((s32)file, *(s32 *)last_offset, 0) != 0) {
            {
                {
                    split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 168, g_009c7788);
                }
            }
        } else {
            fn_00946a22((s32)file, self[1], 1);
            if (read_file((u32)&frame.value, 4, 1, file) != 1) {
                {
                    {
                        split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 177, g_009c764c);
                    }
                }
                format_text(message_title, g_009c7970);
                format_text(message_body, g_009c78b0, message_text);
                show_message(message_title, message_body, 0);
                close_file((s32)file);
                return;
            }
            value_6 = frame.value;
            if (value_6 > -1) {
                if (fn_00946a22((s32)file, value_6, 0) != 0) {
                    {
                        {
                            split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 188, g_009c7614);
                        }
                    }
                    goto L58_l;
                }
                if (write_file((s32)record, self[1], 1, file) != 1) {
                    {
                        {
                            split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 196, g_009c75e4);
                        }
                    }
                    goto L58_l;
                }
                value_5 = frame.value;
                frame.value = -1;
                *(s32 *)last_offset = value_5;
                goto L63_l;
            }
            fn_00946a22((s32)file, 0, 2);
            frame.value_2 = here::fn_00946aae((s32)file);
            value_4 = self[1];
            frame.value = -1;
            if (write_file((s32)record, value_4, 1, file) != 1) {
                {
                    {
                        split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 219, g_009c75e4);
                    }
                }
                goto L58_l;
            }
            if (write_file((u32)&frame.value, 4, 1, file) != 1) {
                {
                    {
                        split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 226, g_009c75ac);
                    }
                }
                goto L58_l;
            }
            fn_00946a22((s32)file, *(s32 *)last_offset + self[1], 0);
            if (write_file((u32)&frame.value_2, 4, 1, file) != 1) {
                {
                    {
                        split_path(g_009c7540, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 236, g_009c756c);
                    }
                }
                goto L58_l;
            }
            value_3 = frame.value_2;
            goto L62_l;
        }
    L25_l:;
        ;
        format_text(message_title, g_009c7774);
        format_text(message_body, g_009c7680, message_text);
        show_message(message_title, message_body, 0);
        return;
    L62_l:;
        ;
        *(s32 *)last_offset = value_3;
        goto L63_l;
    }
L58_l:;
    ;
    format_text(message_title, g_009c7774);
    format_text(message_body, g_009c7680, message_text);
    show_message(message_title, message_body, 0);
    close_file((s32)file);
    return;
L63_l:;
    ;
    close_file((s32)file);
}
