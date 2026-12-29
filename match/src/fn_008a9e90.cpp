#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_005b3560(s32, s8, s32, s32);
};

u32 TacticsScreens::move_position(s32 position, s32 target)
{
    char file_type[256];
    char file_name[256];
    Formation *formation;
    if ((s8)position >= 0 && (s8)position <= 10) {
        if (this->field_e40 == 0 && this->tactics_view != 1) {
            formation = (Formation *)((s32)this + 3652);
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
            s32 style = this->field_2729;
            s8 view = this->tactics_view;
            this->is_changed = 1;
            ((T *)formation)->fn_005b3560(position, (s8)(view == 2), style, target);
            this->field_4a5f = 1;
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x19e7);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
