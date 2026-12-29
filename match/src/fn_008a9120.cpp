#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::assign_shirt_to_position(s8 position, s8 shirt)
{
    s8 *slot;
    if (position >= 0 && position <= 10) {
        if (shirt >= 0 && shirt <= 19) {
            if (this->field_e40 == 0) {
                s32 entry = position + (s32)this + 0x4a54;
                if (shirt != *(s8 *)(position + (s32)this + 0x4a54)) {
                    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
                    this->is_changed = 1;
                    slot = (s8 *)&this->field_4a54;
                    for (s32 i = 11; i != 0; i--) {
                        if (*slot == shirt) {
                            *slot = *(s8 *)entry;
                        }
                        slot++;
                    }
                    *(s8 *)entry = shirt;
                    this->field_4a5f = 1;
                }
                return 1;
            }
        } else {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(tactics_screens_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x16d7);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tactics_screens_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x16d0);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
