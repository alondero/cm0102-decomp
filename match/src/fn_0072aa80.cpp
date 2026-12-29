#include "game.h"

u32 MatchStats::load_match_stats_index(char *save_name)
{
    MatchStats *self = this;
    char *entries;
    char *file;
    if (save_name == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(match_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1174);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(save_name, g_00a17bd0, 0, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(match_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1182);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count_field = (s32)&self->field_4;
    if (read_buffered((char *)count_field, 4, 1, file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(match_stats_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1189);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    entries = allocate_object(*(s32 *)count_field * 12);
    self->field_0 = entries;
    if (entries == 0) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(match_stats_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 1198);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (read_buffered(entries, 12, *(s32 *)count_field, (char *)value) != *(s32 *)count_field) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(match_stats_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 1206);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (read_buffered((char *)self->next_slots, 4, 4, (char *)value) != 4) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(match_stats_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 1214);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (read_buffered((char *)&self->capacity, 4, 1, (char *)value) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(match_stats_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 1222);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (read_buffered((char *)&self->state, 4, 1, (char *)value) != 1) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(match_stats_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 1230);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    flush_buffered((u32)&value);
    return 1;
}
