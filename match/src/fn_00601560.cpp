#include "game.h"

void HumanManager::clear_squad_order_slot(s8 slot, s32 manager)
{
    if (manager == 0) {
        manager = *(s32 *)((u32)page_managers + current_page * 768);
        if (manager == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3253);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    s32 value = *(s32 *)manager - person_count + 16;
    if (value >= 0 && value <= this->manager_count - 1) {
        if (slot >= 0 && slot < 50) {
            s32 value_2 = value * 0xa6ef;
            s8 value_3 = *(s8 *)(this->field_0 + value_2 + 0x9a69);
            if (value_3 == 1) {
                value_3 = 0;
            }
            *(s32 *)(this->field_0 + value_3 * 0x1ecd + slot * 4 + value_2 + 0x1e05) = -1;
            return;
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3272);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(human_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 3265);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}
