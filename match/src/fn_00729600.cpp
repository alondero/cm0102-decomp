#include "game.h"

u32 MatchStats::read_match_record_2(Club *index, s32 buffer)
{
    u32 self = (u32)this;
    char scratch[512];
    u8 *a;
    u8 *b;
    u8 *first;
    u8 *second;
    char *file;
    s8 *text;
    if ((s32)index < 0 || (s32)index > (s32)(*(u32 *)(self + 0x1c) - 1)) {
        if ((s32)index != -1) {
            {
                char file_name[256];
                char file_type[256];
                split_path(match_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x118);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return 0;
        } else {
            return 0;
        }
    } else {
        if (!buffer) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(match_stats_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x120);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return 0;
        } else {
            file = open_file(build_file_path(data_folder, g_00a17b88), binary_read_mode);
            if (!file) {
                {
                    char file_name_3[256];
                    char file_type_4[256];
                    split_path(match_stats_source, 0, 0, file_name_3, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x128);
                    show_message(error_title, message_text, 0);
                    *(u32 *)&left_button_down = 0;
                }
                return 0;
            } else {
                if (fn_00946a22((s32)(u8 *)file, (u32)index * 0xd7a, 0) != 0) {
                    {
                        char file_name_5[256];
                        char file_type_6[256];
                        split_path(match_stats_source, 0, 0, file_name_5, file_type_6);
                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x12f);
                        show_message(error_title, message_text, 0);
                        *(u32 *)&left_button_down = 0;
                    }
                    close_file((s32)file);
                    return 0;
                } else {
                    if (read_file(buffer, 0xd7a, 1, file) != 1) {
                        {
                            char file_name_7[256];
                            char file_type_8[256];
                            split_path(match_stats_source, 0, 0, file_name_7, file_type_8);
                            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x137);
                            show_message(error_title, message_text, 0);
                            *(u32 *)&left_button_down = 0;
                        }
                        close_file((s32)file);
                        return 0;
                    } else {
                        close_file((s32)file);
                        return 1;
                    }
                }
            }
        }
    }
}
