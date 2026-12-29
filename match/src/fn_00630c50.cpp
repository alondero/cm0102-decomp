#include "game.h"

s8 Injury::describe_injury_category(s8 category, char *out, s32 size)
{
    if (size < 20) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(injury_source, 0x10d0);
                return 0;
            }
        }
    }
    switch (category) {
    case 0:
        format_text(out, g_009e89ac);
        break;
    case 1:
        format_text(out, g_009e89a0);
        break;
    case 2:
        format_text(out, g_009e8994);
        break;
    case 3:
        format_text(out, g_009e8988);
        break;
    case 4:
        format_text(out, g_009e8978);
        break;
    case 5:
        format_text(out, g_009e8968);
        break;
    case 6:
        format_text(out, g_009e8954);
        break;
    case 7:
        format_text(out, g_009e8948);
        break;
    case 8:
        format_text(out, g_009e893c);
        break;
    case 9:
        format_text(out, g_009e892c);
        break;
    case 10:
        format_text(out, g_009e8920);
        break;
    case 11:
        format_text(out, g_009e8914);
        break;
    case 12:
        format_text(out, g_009e8904);
        break;
    default:
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(injury_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x10e7);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    }
    if (get_current_language() == 3) {
        return 2;
    }
    return 0;
}
