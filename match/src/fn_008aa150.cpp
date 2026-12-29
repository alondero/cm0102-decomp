#include "game.h"

u32 TacticsScreens::set_position_target_player(s32 position, s32 person)
{
    char file_type[256];
    char file_name[256];
    if ((s8)position >= 0 && (s8)position <= 10) {
        if (this->field_e40 == 0) {
            ((Formation *)((s32)this + 3652))->set_slot_person(position, person);
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1a49);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
