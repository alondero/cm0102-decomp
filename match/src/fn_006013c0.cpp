#include "game.h"
struct R { s8 a[0xa6ef]; };
struct Tab { R *r; };

u32 HumanManager::remove_from_squad_order(Person *player, s32 manager)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 i;
    if (manager == 0) {
        manager = *(s32 *)((u32)page_managers + current_page * 768);
        if (manager == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(human_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 3189);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        }
    }
    s32 value = *(s32 *)manager - person_count + 16;
    if (value < 0 || value > this->manager_count - 1) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 3201);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (player == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(human_manager_source, (char *)player, (char *)player, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 3208);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    s8 value_2 = ((Tab *)(s32)this)->r[value].a[0x9a69];
    if (value_2 == 1) {
        value_2 = 0;
    }
    s32 *list = (s32 *)&((Tab *)(s32)this)->r[value].a[value_2 * 0x1ecd + 0x1e05];
    for (i = 0; i < 50; i++) {
        if (list[i] == *(s32 *)player) {
            list[i] = -1;
            break;
        }
    }
    return i;
}
