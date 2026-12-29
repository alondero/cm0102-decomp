#include "game.h"

u32 CompStats::get_club_stat_name_2(s8 stat, char *out, s32 out_size)
{
    if (out == 0 || out_size < 51) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2123);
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
        format_text(out, g_0099cc40);
        return 1;
    case 1:
        format_text(out, g_0098e9cc);
        return 1;
    case 2:
        format_text(out, g_0099cb44);
        return 1;
    case 3:
        format_text(out, g_0099cb38);
        return 1;
    case 4:
        format_text(out, g_0099c06c);
        return 1;
    case 5:
        format_text(out, g_0099cc34);
        return 1;
    case 6:
        format_text(out, g_0099cc24);
        return 1;
    case 7:
        format_text(out, g_00990eb8);
        return 1;
    case 8:
        format_text(out, g_0099cc18);
        return 1;
    case 9:
        format_text(out, g_0099caf4);
        return 1;
    case 10:
        format_text(out, g_0099cae8);
        return 1;
    case 11:
        format_text(out, g_0099c04c);
        return 1;
    case 16:
        format_text(out, g_0099cc08);
        return 1;
    case 12:
        format_text(out, g_0099cbf8);
        return 1;
    case 13:
        format_text(out, g_0099cbe8);
        return 1;
    case 14:
        format_text(out, g_0099cbd8);
        return 1;
    case 15:
        format_text(out, g_0099cbc8);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2254);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}
