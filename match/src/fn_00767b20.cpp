#include "game.h"

u32 MonthRatings::load_from_disk(char *file)
{
    s32 *self = (s32 *)this;
    s32 count_slot;
    char *entries;
    s32 entry_count;
    count_slot = (s32)(self + 1);
    if (read_buffered((char *)count_slot, 4, 1, file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(month_ratings_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 86, g_00a5b1f4);
            }
        }
    } else {
        entry_count = *(s32 *)count_slot;
        if (entry_count != 0) {
            self[2] = entry_count;
            entries = (char *)allocate(entry_count * 12);
            *self = (s32)entries;
            if (entries == 0) {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(month_ratings_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 98, g_00a5b1b4);
                    }
                }
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, 0);
                return 0;
            }
            if (read_buffered(entries, 12, *(s32 *)count_slot, file) != *(s32 *)count_slot) {
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        split_path(month_ratings_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_3, 105, g_00a5b17c);
                    }
                }
                goto L17_l;
            }
        }
        if (read_buffered((char *)(self + 3), 1, 1, file) != 1) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(month_ratings_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_4, 113, g_00a5b140);
                }
            }
        } else {
            if (read_buffered((char *)((s32)self + 13), 2, 1, file) != 1) {
                char file_name_5[256];
                {
                    char file_type_5[256];
                    split_path(month_ratings_source, 0, 0, file_name_5, file_type_5);
                    print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_5, 120, g_00a5b104);
                }
            } else {
                return 1;
            }
        }
    }
L17_l:;
    ;
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
    return 0;
}
