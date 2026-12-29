#include "game.h"

u8 OfficialsManager::save_officials(char *save_file)
{
    char *file;
    if (save_file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(officials_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 322);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(save_file, g_00a6a260, 1, 22, 4);
    s32 file_handle = (s32)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(officials_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 330);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&official_count, 4, 1, file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(officials_manager_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 336);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    s32 official_count_2 = official_count;
    if (official_count_2 == 0) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(officials_manager_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 342);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    if (write_buffered((char *)*(s32 *)this, 17, official_count_2, (char *)file_handle) != official_count) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(officials_manager_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 348);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    if (write_buffered((char *)&nation_count, 4, 1, (char *)file_handle) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(officials_manager_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 356);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    if (write_buffered(this->nation_officials, 258, nation_count, (char *)file_handle) != nation_count) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(officials_manager_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 364);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    if (write_buffered(this->field_8, 1, official_count, (char *)file_handle) != official_count) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(officials_manager_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 372);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    flush_buffered((u32)&file_handle);
    return 1;
}
