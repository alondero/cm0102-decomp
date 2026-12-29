#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::swap_positions(s32 first, s32 second)
{
    char file_type[256];
    char file_name[256];
    Formation *formation;
    if ((s8)first >= 0 && (s8)first <= 10 && (s8)second >= 0 && (s8)second <= 10) {
        if (this->field_e40 == 0 && this->tactics_view != 1) {
            formation = (Formation *)((s32)this + 3652);
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
            s32 style = this->field_2729;
            this->is_changed = 1;
            formation->swap_places(first, second, (s8)(this->tactics_view == 2), style);
            this->field_4a5f = 1;
            return 0;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x19c0);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
