#include "game.h"

u32 get_staff_attribute_name(s8 attribute, char *out_name, s16 size, s32 is_short)
{
    if (attribute >= 1 && attribute <= 12 && out_name != 0 && size >= 100) {
        u32 value = attribute - 1;
        *out_name = 0;
        switch ((s32)value) {
        case 0:
            if (is_short != 0) {
                format_text(out_name, g_009b7c90);
                return 1;
            }
            format_text(out_name, g_009b7c80);
            return 1;
        case 1:
            if (is_short != 0) {
                format_text(out_name, g_009b7c7c);
                return 1;
            }
            format_text(out_name, g_009b7c64);
            return 1;
        case 2:
            if (is_short != 0) {
                format_text(out_name, g_009b7c60);
                return 1;
            }
            format_text(out_name, g_009b7c44);
            return 1;
        case 3:
            if (is_short != 0) {
                format_text(out_name, g_009b7a68);
                return 1;
            }
            format_text(out_name, g_009b7a58);
            return 1;
        case 4:
            if (is_short != 0) {
                format_text(out_name, g_009b7c40);
                return 1;
            }
            format_text(out_name, g_009b7c28);
            return 1;
        case 5:
            if (is_short != 0) {
                format_text(out_name, g_009b7c24);
                return 1;
            }
            format_text(out_name, g_009b7c08);
            return 1;
        case 6:
            if (is_short != 0) {
                format_text(out_name, g_009b7c04);
                return 1;
            }
            format_text(out_name, g_009b7bf0);
            return 1;
        case 7:
            if (is_short != 0) {
                format_text(out_name, g_009b7bcc, empty_text);
                return 1;
            }
            format_text(out_name, g_009b7bbc);
            return 1;
        case 8:
            if (is_short != 0) {
                format_text(out_name, g_009b7bb8);
                return 1;
            }
            format_text(out_name, g_009b7bac);
            return 1;
        case 9:
            if (is_short != 0) {
                format_text(out_name, g_009b7ba8);
                return 1;
            }
            format_text(out_name, g_009b7b98);
            return 1;
        case 10:
            if (is_short != 0) {
                format_text(out_name, g_009b7b94);
                return 1;
            }
            format_text(out_name, g_009b7b80);
            return 1;
        case 11:
            if (is_short != 0) {
                format_text(out_name, g_009b7b7c);
                return 1;
            }
            format_text(out_name, g_009b7b64);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(database_source, 0x4a27);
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
                REPORT_ERROR(database_source, 0x49b8);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
