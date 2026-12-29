#include "game.h"

u32 TrainingManager::save_training(char *path)
{
    char *records;
    char *file;
    if (path == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(training_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 226);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(path, g_00a8ccc0, 1, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(training_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 234);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered(this->player_schedules, 6, player_count, file) != player_count) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(training_manager_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 241);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_688d, 2, 1, (char *)value) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(training_manager_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 248);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)this, 155, 167, (char *)value) != 167) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(training_manager_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 255);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count_ptr = (s32)&this->learning_capacity;
    if (write_buffered((char *)count_ptr, 4, 1, (char *)value) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(training_manager_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 262);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    records = this->learning_records;
    if (records != 0 && write_buffered(records, 8, *(s32 *)count_ptr, (char *)value) != *(s32 *)count_ptr) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(training_manager_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 272);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 0x652d), 9, 96, (char *)value) != 96) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(training_manager_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 280);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    flush_buffered((u32)&value);
    return 1;
}
