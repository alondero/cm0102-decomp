#include "game.h"

u32 CompStats::format_record_period(s8 period, char *out, s32 size)
{
    if (out != 0 && size >= 50) {
        *out = 0;
        switch (period) {
        default:
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(comp_stats_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3594);
                }
            }
            break;
        case 2:
            format_text(out, g_0099ccdc);
            return 1;
        case 1:
            format_text(out, g_0099ccd0);
            return 1;
        }
    } else {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(comp_stats_source, 3568);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
