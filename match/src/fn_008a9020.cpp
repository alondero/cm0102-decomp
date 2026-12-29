#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::set_penalty_choice(s8 choice, Person *person)
{
    char file_type[256];
    char file_name[256];
    Person *second;
    if (choice >= 0 && choice <= 1) {
        if (this->field_e40 == 0) {
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
            this->is_changed = 1;
            ((s32 *)this)[choice + 4745] = (s32)person;
            if (person == 0 && choice == 0) {
                second = this->field_4a28;
                if (second != 0) {
                    this->field_4a24 = second;
                    this->field_4a28 = person;
                }
            }
            this->field_4a5f = 1;
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1674);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
