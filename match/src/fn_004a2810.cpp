#include "game.h"

u32 CompStats::get_club_stat_name(s8 stat, char *out, s32 out_size)
{
    if (out == 0 || out_size < 51) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1973);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 value = stat - 1;
    *out = 0;
    switch ((s32)value) {
    case 0:
        format_text(out, g_0099cbc0);
        return 1;
    case 1:
        format_text(out, g_0098b988);
        return 1;
    case 2:
        format_text(out, g_0098e9f8);
        return 1;
    case 3:
        format_text(out, g_0099cbb4);
        return 1;
    case 4:
        format_text(out, g_0099cba8);
        return 1;
    case 5:
        format_text(out, g_0099cb94);
        return 1;
    case 6:
        format_text(out, g_0099cb80);
        return 1;
    case 7:
        format_text(out, g_0099cb68);
        return 1;
    case 8:
        format_text(out, g_0099cb50);
        return 1;
    case 9:
        format_text(out, g_0098e9cc);
        return 1;
    case 10:
        format_text(out, g_0099cb44);
        return 1;
    case 11:
        format_text(out, g_0099cb38);
        return 1;
    case 12:
        format_text(out, g_0099cb24);
        return 1;
    case 13:
        format_text(out, g_0099cb14);
        return 1;
    case 14:
        format_text(out, g_0099cb04);
        return 1;
    case 15:
        format_text(out, g_0099caf4);
        return 1;
    case 16:
        format_text(out, g_0099cae8);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2104);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}
