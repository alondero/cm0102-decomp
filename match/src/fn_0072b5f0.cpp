#include "game.h"

u8 Media::save_media_file(char *save_name)
{
    char *file;
    if (save_name == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(media_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 274);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(save_name, g_00a17c14, 1, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(media_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 282);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 response_count = (s32)&this->interest_count;
    if (write_buffered((char *)response_count, 4, 1, file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(media_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 289);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered(this->interests, 25, *(s32 *)response_count, (char *)value) != *(s32 *)response_count) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(media_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 297);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 entry_count = (s32)&this->entry_count;
    if (write_buffered((char *)entry_count, 4, 1, (char *)value) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(media_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 304);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)*(s32 *)this, 23, *(s32 *)entry_count, (char *)value) != *(s32 *)entry_count) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(media_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 312);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    flush_buffered((u32)&value);
    return 1;
}
