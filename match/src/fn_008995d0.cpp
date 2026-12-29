#include "game.h"

u32 Tactics::save_tactics(char *path)
{
    char *file;
    if (path == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2412);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(path, g_00a8b940, 1, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2420);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 formation_count = (s32)&this->field_5f5;
    if (write_buffered((char *)formation_count, 4, 1, file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(tactics_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 2427);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (write_buffered((char *)this->field_5f1, 0x18e3, *(s32 *)formation_count, (char *)value) != *(s32 *)formation_count) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(tactics_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 2435);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    s32 user_count = (s32)&this->user_formation_count;
    if (write_buffered((char *)user_count, 4, 1, (char *)value) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(tactics_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 2443);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (write_buffered((char *)this->field_5f9, 0x18e3, *(s32 *)user_count, (char *)value) != *(s32 *)user_count) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(tactics_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 2451);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    s32 record_count = (s32)&this->field_605;
    if (write_buffered((char *)record_count, 4, 1, (char *)value) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(tactics_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 2459);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (write_buffered(this->club_tactics, 145, *(s32 *)record_count, (char *)value) != *(s32 *)record_count) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(tactics_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 2467);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    s32 row_count = (s32)&this->field_4;
    if (write_buffered((char *)row_count, 4, 1, (char *)value) != 1) {
        {
            char file_name_9[256];
            {
                char file_type_9[256];
                split_path(tactics_source, 0, 0, file_name_9, file_type_9);
                print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 2475);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (write_buffered((char *)*(s32 *)this, 40, *(s32 *)row_count, (char *)value) != *(s32 *)row_count) {
        {
            char file_name_10[256];
            {
                char file_type_10[256];
                split_path(tactics_source, 0, 0, file_name_10, file_type_10);
                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 2483);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return 0;
    }
    if (write_buffered((char *)((s32)this + 8), 4, 10, (char *)value) != 10) {
        {
            char file_name_11[256];
            {
                char file_type_11[256];
                split_path(tactics_source, 0, 0, file_name_11, file_type_11);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 2491);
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
