#include "game.h"

s8 interpolate_percentage(s8 first, s8 last, s16 index, s16 count)
{
    char file_type[256];
    char file_name[256];
    s8 percent;
    if (count == 1) {
        percent = (first + last) / 2;
    } else {
        percent = (last - first) * index / (count - 1);
    }
    if (percent < 0 || percent > 100) {
        split_path(comp_util_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x256e);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        if (percent < 0) {
            return 0;
        }
        if (percent > 100) {
            return 100;
        }
    }
    return percent;
}
