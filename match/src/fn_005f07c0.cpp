#include "game.h"

u32 get_fame_category_name(s8 category, char *out, s32 size, s32 short_name)
{
    if (category >= 0 && category <= 27 && out != 0 && size >= 50) {
        switch (category) {
        case 0:
            if (short_name != 0) {
                format_text(out, g_009cebbc);
                return 1;
            }
            format_text(out, g_009ceba8);
            return 1;
        case 1:
            if (short_name != 0) {
                format_text(out, g_009ceb7c, empty_text);
                return 1;
            }
            format_text(out, g_009ceb68);
            return 1;
        case 2:
            if (short_name != 0) {
                format_text(out, g_009ceb3c, empty_text);
                return 1;
            }
            format_text(out, g_009ceb28);
            return 1;
        case 3:
            if (short_name != 0) {
                format_text(out, g_009ceafc, empty_text);
                return 1;
            }
            format_text(out, g_009ceaec);
            return 1;
        case 4:
            if (short_name != 0) {
                format_text(out, g_009ceac0, empty_text);
                return 1;
            }
            format_text(out, g_009ceaac);
            return 1;
        case 5:
            if (short_name != 0) {
                format_text(out, g_009cea80, empty_text);
                return 1;
            }
            format_text(out, g_009cea70);
            return 1;
        case 6:
            if (short_name != 0) {
                format_text(out, g_009cea44, empty_text);
                return 1;
            }
            format_text(out, g_009cea34);
            return 1;
        case 7:
            if (short_name != 0) {
                format_text(out, g_009cea08, empty_text);
                return 1;
            }
            format_text(out, g_009ce9f8);
            return 1;
        case 8:
            if (short_name != 0) {
                format_text(out, g_009ce9cc, empty_text);
                return 1;
            }
            format_text(out, g_009ce9bc);
            return 1;
        case 9:
            if (short_name != 0) {
                format_text(out, g_009ce990, empty_text);
                return 1;
            }
            format_text(out, g_009ce980);
            return 1;
        case 10:
            if (short_name != 0) {
                format_text(out, g_009ce954, empty_text);
                return 1;
            }
            format_text(out, g_009ce944);
            return 1;
        case 11:
            if (short_name != 0) {
                format_text(out, g_009ce918, empty_text);
                return 1;
            }
            format_text(out, g_009ce908);
            return 1;
        case 12:
            if (short_name != 0) {
                format_text(out, g_009ce8dc, empty_text);
                return 1;
            }
            format_text(out, g_009ce8cc);
            return 1;
        case 13:
            if (short_name != 0) {
                format_text(out, g_009ce894, empty_text);
                return 1;
            }
            format_text(out, g_009ce884);
            return 1;
        case 14:
            if (short_name != 0) {
                format_text(out, g_009ce85c, empty_text);
                return 1;
            }
            format_text(out, g_009ce84c);
            return 1;
        case 15:
            if (short_name != 0) {
                format_text(out, g_009ce824, empty_text);
                return 1;
            }
            format_text(out, g_009ce814);
            return 1;
        case 16:
            if (short_name != 0) {
                format_text(out, g_009ce7e0, empty_text);
                return 1;
            }
            format_text(out, g_009ce7c8);
            return 1;
        case 17:
            if (short_name != 0) {
                format_text(out, g_009ce79c, empty_text);
                return 1;
            }
            format_text(out, g_009ce788);
            return 1;
        case 18:
            if (short_name != 0) {
                format_text(out, g_009ce75c, empty_text);
                return 1;
            }
            format_text(out, g_009ce74c);
            return 1;
        case 19:
            if (short_name != 0) {
                format_text(out, g_009ce720, empty_text);
                return 1;
            }
            format_text(out, g_009ce70c);
            return 1;
        case 20:
            if (short_name != 0) {
                format_text(out, g_009ce6e0, empty_text);
                return 1;
            }
            format_text(out, g_009ce6d0);
            return 1;
        case 21:
            if (short_name != 0) {
                format_text(out, g_009ce6a4, empty_text);
                return 1;
            }
            format_text(out, g_009ce694);
            return 1;
        case 22:
            if (short_name != 0) {
                format_text(out, g_009ce66c, empty_text);
                return 1;
            }
            format_text(out, g_009ce65c);
            return 1;
        case 23:
            if (short_name != 0) {
                format_text(out, g_009ce630, empty_text);
                return 1;
            }
            format_text(out, g_009ce620);
            return 1;
        case 24:
            if (short_name != 0) {
                format_text(out, g_009ce5f4, empty_text);
                return 1;
            }
            format_text(out, g_009ce5e4);
            return 1;
        case 25:
            if (short_name != 0) {
                format_text(out, g_009ce5b4, empty_text);
                return 1;
            }
            format_text(out, g_009ce59c);
            return 1;
        case 26:
            if (short_name != 0) {
                format_text(out, g_009ce574, empty_text);
                return 1;
            }
            format_text(out, g_009ce564);
            return 1;
        case 27:
            if (short_name != 0) {
                format_text(out, g_009ce534, empty_text);
                return 1;
            }
            format_text(out, g_009ce524);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(hall_of_fame_source, 1174);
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
                REPORT_ERROR(hall_of_fame_source, 998);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
