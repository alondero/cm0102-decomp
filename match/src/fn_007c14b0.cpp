#include "game.h"
struct T {
    u32 get_stats_area_name(s8, s32, s32);  // fn_007c14b0
};

u32 T::get_stats_area_name(s8 area, s32 out_text, s32 size)
{
    if (out_text != 0 && size >= 51) {
        u32 value = area - 1;
        *(s8 *)out_text = 0;
        switch ((s32)value) {
        case 0:
            format_text((char *)out_text, g_00a783dc, empty_text);
            return 1;
        case 1:
            format_text((char *)out_text, g_00990f4c);
            return 1;
        case 2:
            format_text((char *)out_text, g_00990f48);
            return 1;
        case 3:
            format_text((char *)out_text, g_00a783a4, empty_text);
            return 1;
        case 4:
            format_text((char *)out_text, g_00a78368, empty_text);
            return 1;
        case 5:
            format_text((char *)out_text, g_00a7835c);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(player_stats_source, 1028);
                    return 0;
                }
            }
            break;
        }
    } else {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(player_stats_source, 974);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
