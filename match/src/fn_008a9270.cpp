#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::swap_position_shirts(s8 first, s8 second)
{
    char file_type[256];
    char file_name[256];
    if (first >= 0 && first <= 10 && second >= 0 && second <= 10) {
        if (this->field_e40 == 0) {
            if (first != second) {
                memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
                this->is_changed = 1;
                s8 shirt = *(s8 *)(first + (s32)this + 0x4a54);
                *(s8 *)(first + (s32)this + 0x4a54) = *(s8 *)(second + (s32)this + 0x4a54);
                *(s8 *)(second + (s32)this + 0x4a54) = shirt;
                this->field_4a5f = 1;
            }
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1704);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
