#include "game.h"

u32 format_search_name(s8 selector, char *destination, s32 size)
{
    char work[512];
    if (!(selector < 0 || selector > 9)) {
        if (!(destination == 0 || size < 50)) {
            if (selector == 0) {
                format_text(destination, g_00a7dd94);
            } else {
                if (selector == 1) {
                    format_text(destination, g_00a7dd84);
                } else {
                    if (selector == 2) {
                        format_text(destination, g_00a7dd74);
                    } else {
                        format_text(destination, g_00a7dd5c, (s32)selector - 2);
                    }
                }
            }
            return 1;
        }
    }
    split_path(scout_manager_source, 0, 0, &work[256], work);
    print_to_text(message_text, error_format, version_text(), &work[256], work, 0xd16);
    show_message(error_title, message_text, 0);
    *(u32 *)&left_button_down = 0;
    return 0;
}
