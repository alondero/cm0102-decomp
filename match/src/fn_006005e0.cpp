#include "game.h"
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 HumanManager::get_player_note(Person *player, s32 manager)
{
    u8 text[32];
    if (player != 0) {
        if (manager == 0) {
            manager = *(s32 *)((u32)page_managers + current_page * 768);
            if (manager == 0) {
                {
                    char file_type[256];
                    {
                        char file_name[256];
                        split_path(human_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2635);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return 0;
            }
        }
        s32 value = *(s32 *)manager - person_count + 16;
        if (value >= 0 && value <= this->manager_count - 1) {
            s32 value_2 = value * 0xa6ef + *(s32 *)this;
            if (*(s32 *)(value_2 + 0xa6e3) != 0) {
                s32 value_3 = *(s32 *)player;
                *(s8 *)&text[4] = 0;
                *(s32 *)text = value_3;
                s32 value_4 = here::fn_00946464((u32)text, *(s32 *)(value_2 + 0xa6e3), *(s32 *)(value_2 + 0xa6eb), 30, (u32)compare_indexed_records);
                if (value_4 != 0) {
                    return value_4 + 4;
                }
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2647);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
