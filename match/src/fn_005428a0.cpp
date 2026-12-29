#include "game.h"

u32 get_attribute_name(s8 attribute, char *out, s16 size, s32 is_short)
{
    if (attribute >= 1 && attribute <= 31 && out != 0 && size >= 100) {
        u32 value = attribute - 1;
        *out = 0;
        switch ((s32)value) {
        case 0:
            if (is_short != 0) {
                format_text(out, g_009b7b60);
                return 1;
            }
            format_text(out, g_009b7b50);
            return 1;
        case 8:
            if (is_short != 0) {
                format_text(out, g_009b7b30, empty_text);
                return 1;
            }
            format_text(out, g_009b7b24);
            return 1;
        case 17:
            if (is_short != 0) {
                format_text(out, g_009b7b04, empty_text);
                return 1;
            }
            format_text(out, g_009b7af8);
            return 1;
        case 1:
            if (is_short != 0) {
                format_text(out, g_009b7af4);
                return 1;
            }
            format_text(out, g_009b7ae8);
            return 1;
        case 2:
            if (is_short != 0) {
                format_text(out, g_009b7ae4);
                return 1;
            }
            format_text(out, g_009b7adc);
            return 1;
        case 3:
            if (is_short != 0) {
                format_text(out, g_009b7ad8);
                return 1;
            }
            format_text(out, g_009b7ac8);
            return 1;
        case 4:
            if (is_short != 0) {
                format_text(out, g_009b7ac4);
                return 1;
            }
            format_text(out, g_009b7a98, empty_text);
            return 1;
        case 5:
            if (is_short != 0) {
                format_text(out, g_009b7a94);
                return 1;
            }
            format_text(out, g_009b7a8c);
            return 1;
        case 6:
            if (is_short != 0) {
                format_text(out, g_009b7a88);
                return 1;
            }
            format_text(out, g_009b7a7c);
            return 1;
        case 7:
            if (is_short != 0) {
                format_text(out, g_009b7a78);
                return 1;
            }
            format_text(out, g_009b7a6c);
            return 1;
        case 9:
            if (is_short != 0) {
                format_text(out, g_009b7a68);
                return 1;
            }
            format_text(out, g_009b7a58);
            return 1;
        case 10:
            if (is_short != 0) {
                format_text(out, g_009b7a54);
                return 1;
            }
            format_text(out, g_009b7a48);
            return 1;
        case 12:
            if (is_short != 0) {
                format_text(out, g_009b7a44);
                return 1;
            }
            format_text(out, g_009b7a3c);
            return 1;
        case 13:
            if (is_short != 0) {
                format_text(out, g_009b7a38);
                return 1;
            }
            format_text(out, g_009b7a2c);
            return 1;
        case 14:
            if (is_short != 0) {
                format_text(out, g_009b7a28);
                return 1;
            }
            format_text(out, g_009b7a20);
            return 1;
        case 15:
            if (is_short != 0) {
                format_text(out, g_0098ea64);
                return 1;
            }
            format_text(out, g_009b7a14);
            return 1;
        case 16:
            if (is_short != 0) {
                format_text(out, g_009b7a10);
                return 1;
            }
            format_text(out, g_009b7a08);
            return 1;
        case 18:
            if (is_short != 0) {
                format_text(out, g_009b79d8, empty_text);
                return 1;
            }
            format_text(out, g_009b79b0, empty_text);
            return 1;
        case 19:
            if (is_short != 0) {
                format_text(out, g_009b7984, empty_text);
                return 1;
            }
            format_text(out, g_009b7974);
            return 1;
        case 20:
            if (is_short != 0) {
                format_text(out, g_009b7970);
                return 1;
            }
            format_text(out, g_009b7968);
            return 1;
        case 21:
            if (is_short != 0) {
                format_text(out, g_009b7964);
                return 1;
            }
            format_text(out, g_009b795c);
            return 1;
        case 22:
            if (is_short != 0) {
                format_text(out, g_009b7958);
                return 1;
            }
            format_text(out, g_009b794c);
            return 1;
        case 23:
            if (is_short != 0) {
                format_text(out, g_009b792c, empty_text);
                return 1;
            }
            format_text(out, g_009b7920);
            return 1;
        case 24:
            if (is_short != 0) {
                format_text(out, g_009b7900, empty_text);
                return 1;
            }
            format_text(out, g_009b78f4);
            return 1;
        case 11:
            if (is_short != 0) {
                format_text(out, g_009b78d4, empty_text);
                return 1;
            }
            format_text(out, g_009b78c8);
            return 1;
        case 25:
            if (is_short != 0) {
                format_text(out, g_009b78c4);
                return 1;
            }
            format_text(out, g_009b78bc);
            return 1;
        case 26:
            if (is_short != 0) {
                format_text(out, g_009b78b8);
                return 1;
            }
            format_text(out, g_009b78ac);
            return 1;
        case 27:
            if (is_short != 0) {
                format_text(out, g_009b78a8);
                return 1;
            }
            format_text(out, g_009b789c);
            return 1;
        case 28:
            if (is_short != 0) {
                format_text(out, g_009b7898);
                return 1;
            }
            format_text(out, g_009b788c);
            return 1;
        case 29:
            if (is_short != 0) {
                format_text(out, g_009b7888);
                return 1;
            }
            format_text(out, g_009b787c);
            return 1;
        case 30:
            if (is_short != 0) {
                format_text(out, g_009b7878);
                return 1;
            }
            format_text(out, g_009b786c);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(database_source, 0x4802);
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
                REPORT_ERROR(database_source, 0x473d);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
