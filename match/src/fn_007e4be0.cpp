#include "game.h"

u32 is_higher_scoring(s32 record, s32 best)
{
    char file_type[256];
    char file_name[256];
    if (record != 0 && best != 0) {
        if (*(s8 *)(best + 26) + *(s8 *)(record + 25) != 0) {
            return *(s8 *)(record + 26) + *(s8 *)(record + 25) > *(s8 *)(best + 25) + *(s8 *)(best + 26);
        }
    } else {
        split_path(record_utils_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 263);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
