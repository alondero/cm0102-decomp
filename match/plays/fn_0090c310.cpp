#include "game.h"

s32 format_ordinal(u32 arguments, s8 gender)
{
    u8 whole_frame[512];
    s32 last_digit;
    u32 last_two_digits;
    s32 language;
    s32 fallback_length;
    char *fallback;
    if (arguments < 1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(utils_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 966);
            show_message(error_title, message_text, 0);
            fallback_length = strlen(empty_text) + 1;
            fallback = empty_text;
            left_button_down = 0;
        }
        strcpy(number_text, fallback);
        return (u32)number_text;
    }
    if (get_current_language() == 2) {
        if (gender == 1) {
            if (arguments == 1) {
            } else {
                goto L20_l;
            }
        } else {
            if (gender == 2) {
                if (arguments == 1) {
                    print_to_text(number_text, g_00ad421c);
                    return (u32)number_text;
                }
            } else if (arguments == 1) {
                goto L11_l;
            }
            print_to_text(number_text, g_00ad4214, arguments);
            return (u32)number_text;
        }
    L11_l:;
        ;
        print_to_text(number_text, g_00ad4210);
        return (u32)number_text;
    }
    language = get_current_language();
    if ((language != 4 && language != 9 && language != 7 && language != 11 || gender != 1) && (language != 10 && language != 11 || gender != 3)) {
        last_two_digits = arguments % 100;
        last_digit = arguments % 10;
        if (last_two_digits <= 9 || last_two_digits >= 21) {
            if (last_digit == 1) {
                format_text(number_text, g_00ad4200, arguments);
                return (u32)number_text;
            }
            if (last_digit == 2) {
                format_text(number_text, g_00ad41f0, arguments);
                return (u32)number_text;
            }
            if (last_digit == 3) {
                format_text(number_text, g_00ad41e0, arguments);
                return (u32)number_text;
            }
        }
        format_text(number_text, g_00ad41d0, arguments);
        return (u32)number_text;
    }
L20_l:;
    ;
    print_to_text(number_text, number_format, arguments);
    return (u32)number_text;
}
