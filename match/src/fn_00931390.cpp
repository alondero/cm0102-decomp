#include "game.h"

u32 YearRatings::load_ratings(char *file)
{
    s32 *self = (s32 *)this;
    char *memory;
    s32 count_ptr = (s32)(self + 1);
    if (read_buffered((char *)count_ptr, 4, 1, file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_8, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 96);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count = *(s32 *)count_ptr;
    if (count != 0) {
        self[2] = count;
        memory = (char *)allocate(count * 21);
        *self = (s32)memory;
        if (memory == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(source_file_path_8, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 108);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (read_buffered(memory, 21, *(s32 *)count_ptr, file) != *(s32 *)count_ptr) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(source_file_path_8, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 115);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    return 1;
}
