#include "game.h"

s8 get_colour_group(Colour *colour)
{
    char file_type[256];
    char file_name[256];
    s32 value = *(s32 *)colour;
    if (value != COLOUR_BROWN_1 && value != COLOUR_BROWN_2) {
        if (value != COLOUR_BLACK && value != COLOUR_BLUE_5) {
            if (value == COLOUR_WHITE) {
                return 2;
            }
            if (value != COLOUR_GREY_1 && value != COLOUR_GREY_2 && value != COLOUR_GREY_3) {
                if (value != COLOUR_RED_1 && value != COLOUR_RED_2 && value != COLOUR_RED_3 && value != COLOUR_RED_4) {
                    if (value != COLOUR_ORANGE_1 && value != COLOUR_ORANGE_2) {
                        if (value != COLOUR_GOLD && value != COLOUR_YELLOW_1 && value != COLOUR_YELLOW_2 && value != COLOUR_AMBER) {
                            if (value != COLOUR_GREEN_1 && value != COLOUR_GREEN_2 && value != COLOUR_GREEN_3 && value != COLOUR_GREEN_4 && value != COLOUR_GREEN_5) {
                                if (value != COLOUR_BLUE_1 && value != COLOUR_BLUE_2 && value != COLOUR_BLUE_3 && value != COLOUR_BLUE_4 && value != COLOUR_CYAN_1 && value != COLOUR_CYAN_2) {
                                    if (value != COLOUR_PURPLE_1 && value != COLOUR_PURPLE_2 && value != COLOUR_PURPLE_3 && value != COLOUR_PURPLE_4 && value != COLOUR_PINK) {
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
