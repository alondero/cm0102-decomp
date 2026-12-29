#include "game.h"

void YearRatings::save_ratings(char *file)
{
    s32 count_ptr = (s32)&this->field_4;
    if (write_buffered((char *)count_ptr, 4, 1, file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_8, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 134);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        s32 count = *(s32 *)count_ptr;
        if (count != 0 && write_buffered((char *)*(s32 *)this, 21, count, file) != *(s32 *)count_ptr) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(source_file_path_8, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}
