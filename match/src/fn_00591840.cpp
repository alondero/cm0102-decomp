#include "game.h"

void open_message_box(s32 colour_text, s32 title, s32 message, s32 buttons, s16 param_a, s16 param_b, s32 result_tag)
{
    char file_type[256];
    char file_name[256];
    if (colour_text != 0 && title != 0 && message != 0) {
        if (screens.open_page((u32)draw_message_box, (char *)(u32)handle_message_box, 1, 0, 0) != 0) {
            screens.set_page_value(0, colour_text, 1);
            screens.set_page_value(1, title, 1);
            screens.set_page_value(2, message, 1);
            screens.set_page_value(3, buttons, 0);
            screens.set_page_value(4, param_a, 0);
            screens.set_page_value(5, param_b, 0);
            screens.set_page_value(6, 0, 0);
            screens.set_page_value(7, result_tag, 0);
            return;
        }
    } else {
        split_path(source_file_path, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1506);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}
