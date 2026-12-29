#include "game.h"

s8 get_colour_group(Colour *colour)
{
    char file_type[256];
    char file_name[256];
    s32 value = *(s32 *)colour;
    if (value != g_009cf1e4 && value != g_009cf1e8) {
        if (value != g_009cf178 && value != g_009cf1d0) {
            if (value == g_009cf17c) {
                return 2;
            }
            if (value != g_009cf180 && value != g_009cf184 && value != g_009cf188) {
                if (value != g_009cf18c && value != g_009cf190 && value != g_009cf194 && value != g_009cf198) {
                    if (value != g_009cf19c && value != g_009cf1a0) {
                        if (value != g_009cf1f0 && value != g_009cf1a4 && value != g_009cf1a8 && value != g_009cf1fc) {
                            if (value != g_009cf1ac && value != g_009cf1b0 && value != g_009cf1b4 && value != g_009cf1b8 && value != g_009cf1bc) {
                                if (value != g_009cf1c0 && value != g_009cf1c4 && value != g_009cf1c8 && value != g_009cf1cc && value != g_009cf1f4 && value != g_009cf1f8) {
                                    if (value != g_009cf1d4 && value != g_009cf1d8 && value != g_009cf1dc && value != g_009cf1e0 && value != g_009cf1ec) {
                                        split_path(database_source, 0, 0, file_name, file_type);
                                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x42c5);
                                        show_message(error_title, message_text, 0);
                                        left_button_down = 0;
                                        return 2;
                                    }
                                    return 7;
                                }
                                return 6;
                            }
                            return 5;
                        }
                        return 4;
                    }
                    return 9;
                }
                return 8;
            }
            return 3;
        }
        return 1;
    }
    return 10;
}
