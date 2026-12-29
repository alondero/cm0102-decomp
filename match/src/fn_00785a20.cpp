#include "game.h"

s32 NewsObject2::get_text_value(s8 slot, char *output, s32 output_size)
{
    if (slot >= 0 && slot < 50) {
        if (output != 0 && output_size >= 1) {
            fn_009466d0(output, (char *)((s32)this + slot * 4 + 5), output_size);
            *(s8 *)((s32)output + output_size - 1) = 0;
            return 1;
        }
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(news_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1ec7);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(news_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1ebf);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
