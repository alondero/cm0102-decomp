#include "game.h"

void ContractManager2::save_conmebol_seeding()
{
    char *file;
    char *text;
    file = open_file(build_file_path(data_folder, g_009a7f10), g_009a7f28);
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(conmebol_seeding_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 750);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    text = (char *)&this->field_6e;
    if (write_file((s32)text, 1, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(conmebol_seeding_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 758);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)this, 10, *text, file) != *text) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(conmebol_seeding_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 767);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)&this->field_6f, 2, 1, file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(conmebol_seeding_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 775);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)&this->field_71, 4, 1, file) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(conmebol_seeding_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 783);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    close_file((s32)file);
}
