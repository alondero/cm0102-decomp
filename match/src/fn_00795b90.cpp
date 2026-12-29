#include "game.h"

char *Notes::format_reminder_reason(char *out_text, s32 out_size, s8 reason, s8 style)
{
    char unused[256];
    char unused_2[256];
    if (out_text == 0) {
        REPORT_ERROR(notes_source, 770);
        return 0;
    }
    if (out_size < 50) {
        REPORT_ERROR(notes_source, 776);
        return 0;
    }
    if (style == 2) {
        u32 value = reason - 1;
        switch ((s32)value) {
        case 3:
            format_text(out_text, g_00a69cac);
            return out_text;
        case 0:
            format_text(out_text, g_00a69c98);
            return out_text;
        case 1:
            format_text(out_text, g_00a69c84);
            return out_text;
        case 2:
            format_text(out_text, g_00a69c70);
            return out_text;
        default:
            format_text(out_text, g_00a69c38, empty_text);
            return out_text;
        }
    } else {
        if (style == 0) {
            u32 value_2 = reason - 1;
            switch ((s32)value_2) {
            case 3:
                format_text(out_text, g_00a69c1c);
                return out_text;
            case 0:
                format_text(out_text, g_00a69bf8);
                return out_text;
            case 1:
                format_text(out_text, g_00a69bd4);
                return out_text;
            case 2:
                format_text(out_text, g_00a69bb4);
                return out_text;
            default:
                format_text(out_text, g_00a69b9c);
                return out_text;
            }
        } else {
            u32 value_3 = reason - 1;
            switch ((s32)value_3) {
            case 3:
                format_text(out_text, g_00a69b74, empty_text);
                return out_text;
            case 0:
                format_text(out_text, g_00a69b44, empty_text);
                return out_text;
            case 1:
                format_text(out_text, g_00a69b10, empty_text);
                return out_text;
            case 2:
                format_text(out_text, g_00a69adc, empty_text);
                return out_text;
            default:
                format_text(out_text, g_00a69ab0, empty_text);
                return out_text;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
