#include "game.h"

char *Notes::format_reminder_period(char *out_text, s32 out_size, s8 period)
{
    if (out_text == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(notes_source, out_text, out_text, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 731);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (out_size < 50) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(notes_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 737);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    switch (period) {
    case 2:
        format_text(out_text, g_00a69aa4);
        break;
    case 1:
        format_text(out_text, g_00a69a98);
        break;
    case 0:
        format_text(out_text, g_00a69a8c);
        break;
    }
    return out_text;
}
