#include "game.h"

s8 SearchFilters::get_attribute_minimum(s8 attribute, s32 is_staff)
{
    if (is_staff != 0) {
        if (attribute >= 1 && attribute <= 12) {
            return *(s8 *)(attribute + (s32)this + 100);
        }
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(search_filters_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 966);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 1;
    }
    if (attribute >= 1 && attribute <= 31) {
        return *(s8 *)(attribute + (s32)this + 36);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(search_filters_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 978);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 1;
}
