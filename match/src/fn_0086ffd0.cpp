#include "game.h"

void StaffRecords::save(char *file_name)
{
    char *file;
    file = open_zip_entry(file_name, g_00a84a64, 1, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name_2[256];
                split_path(staff_records_source, 0, 0, file_name_2, file_type);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type, 0x1155);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered(this->staff_records, 210, non_player_count + 16, file) != non_player_count + 16) {
        {
            char file_name_3[256];
            {
                char file_type_2[256];
                split_path(staff_records_source, 0, 0, file_name_3, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_2, 0x115d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered(this->person_history, 8, person_count, (char *)value) != person_count) {
        {
            char file_name_4[256];
            {
                char file_type_3[256];
                split_path(staff_records_source, 0, 0, file_name_4, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_3, 0x1165);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered(this->field_10, 8, club_count, (char *)value) != club_count) {
        {
            char file_name_5[256];
            {
                char file_type_4[256];
                split_path(staff_records_source, 0, 0, file_name_5, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_4, 0x116d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered((char *)&this->field_14, 2, 1, (char *)value) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_5[256];
                split_path(staff_records_source, 0, 0, file_name_6, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_5, 0x1174);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered((char *)&this->field_16, 2, 1, (char *)value) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_6[256];
                split_path(staff_records_source, 0, 0, file_name_7, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_6, 0x117b);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    flush_buffered((u32)&value);
}
