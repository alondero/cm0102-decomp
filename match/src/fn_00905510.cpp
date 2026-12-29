#include "game.h"

void UefaSeeding::save_uefa_seeding()
{
    char *file;
    char *list_count;
    char *count;
    file = open_file(build_file_path(data_folder, g_00aa1a50), g_009a7f28);
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(uefa_seeding_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1615);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    count = (char *)&this->nation_count;
    if (write_file((s32)count, 1, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(uefa_seeding_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1623);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)this, 18, *count, file) != *count) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(uefa_seeding_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1632);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)&this->year, 2, 1, file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(uefa_seeding_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 1640);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    list_count = (char *)&this->shortlist_count;
    if (write_file((s32)list_count, 1, 1, file) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(uefa_seeding_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 1647);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s8 shortlist_size = *list_count;
    if (shortlist_size != 0 && write_file((s32)this->shortlist_clubs, 4, shortlist_size, file) != *list_count) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(uefa_seeding_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 1657);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)this + 1088, 12, 50, file) != 50) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(uefa_seeding_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 1666);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    close_file((s32)file);
}
