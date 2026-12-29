#include "game.h"

u32 TacticsScreens::is_position_highlighted(s32 position)
{
    char file_type[256];
    char file_name[256];
    if ((s8)position >= 0 && (s8)position <= 10) {
        s8 view = this->tactics_view;
        if (view == 1) {
            return ((Formation *)((s32)this + 3652))->find_place_for_man(position);
        }
        return ((Formation *)((s32)this + 3652))->check_place_for_man(position, (s8)(view == 2), this->field_2729);
    }
    split_path(tactics_screens_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1a0d);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
