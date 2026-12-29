#include "game.h"

s32 BraCup::create_entry_records()
{
    s32 self = (s32)this;
    char file_type[256];
    char file_name[256];
    *(s16 *)(self + 62) = 71;
    *(s32 *)(self + 167) = allocate(426);
    if (*(s32 *)(self + 167) == 0) {
        split_path(bra_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 323);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 count = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            s32 value = count * 6;
            count++;
            *(s32 *)(value + *(s32 *)(self + 167)) = *(s32 *)(value + *(s32 *)(self + 20));
            *(s8 *)(*(s32 *)(self + 167) + value + 5) = -1;
            *(s8 *)(*(s32 *)(self + 167) + value + 4) = 0;
        } while (count < *(s16 *)(self + 62));
    }
    return 1;
}
