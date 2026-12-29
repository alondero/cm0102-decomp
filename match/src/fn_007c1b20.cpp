#include "game.h"
struct T {
    u32 get_stat_column_name(s8, s32, s32);  // fn_007c1b20
};

u32 T::get_stat_column_name(s8 column, s32 out_text, s32 size)
{
    if (out_text != 0 && size >= 51) {
        u32 value = column - 1;
        *(s8 *)out_text = 0;
        switch ((s32)value) {
        case 0:
            format_text((char *)out_text, g_00a78494);
            return 1;
        case 1:
            format_text((char *)out_text, g_00a78490);
            return 1;
        case 2:
            format_text((char *)out_text, g_00a78464, empty_text);
            return 1;
        case 3:
            format_text((char *)out_text, g_00990e40);
            return 1;
        case 4:
            format_text((char *)out_text, g_00a7845c);
            return 1;
        case 5:
            format_text((char *)out_text, g_00a78454);
            return 1;
        case 6:
            format_text((char *)out_text, g_00a7844c);
            return 1;
        case 7:
            format_text((char *)out_text, g_00990b1c, empty_text);
            return 1;
        case 8:
            format_text((char *)out_text, g_00a78444);
            return 1;
        case 9:
            format_text((char *)out_text, g_0098e978);
            return 1;
        case 10:
            format_text((char *)out_text, g_00a78440);
            return 1;
        case 11:
            format_text((char *)out_text, g_00a7843c);
            return 1;
        case 16:
            format_text((char *)out_text, g_00a78434);
            return 1;
        case 12:
            format_text((char *)out_text, g_00a7842c);
            return 1;
        case 13:
            format_text((char *)out_text, g_00a161c8);
            return 1;
        case 14:
            format_text((char *)out_text, g_00a78428);
            return 1;
        case 15:
            format_text((char *)out_text, g_00a78420);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(player_stats_source, 1599);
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
                REPORT_ERROR(player_stats_source, 1468);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
