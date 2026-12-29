#include "game.h"
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 HumanManager::has_player_note(Person *player, s32 manager)
{
    u8 text[32];
    char file_type[256];
    char file_name[256];
    if (player != 0) {
        if (manager == 0) {
            manager = *(s32 *)((u32)page_managers + current_page * 768);
            if (manager == 0) {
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
                return here::fn_00946464((u32)text, *(s32 *)(value_2 + 0xa6e3), *(s32 *)(value_2 + 0xa6eb), 30, (u32)compare_indexed_records) != 0;
            }
        } else {
            split_path(human_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 2710);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
