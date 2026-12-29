#include "game.h"

s32 HumanManager::swap_squad_order_entries(s8 first_slot, s8 second_slot, s32 manager)
{
    if (manager == 0) {
        manager = *(s32 *)((u32)page_managers + current_page * 768);
        if (manager == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3311);
                }
            }
            s32 result = show_message(error_title, message_text, 0);
            left_button_down = 0;
            return result;
        }
    }
    s32 value = *(s32 *)manager - person_count + 16;
    if (value >= 0 && value <= this->manager_count - 1) {
        if (first_slot >= 0 && first_slot < 50 && second_slot >= 0 && second_slot < 50) {
            s32 value_2 = value * 0xa6ef;
            s8 value_3 = *(s8 *)(this->field_0 + value_2 + 0x9a69);
            if (value_3 == 1) {
                value_3 = 0;
            }
            s32 value_4 = this->field_0 + value_3 * 0x1ecd + value_2 + 0x1e05;
            s32 value_5 = ((s32 *)value_4)[first_slot];
            s32 result_2 = value_4 + second_slot * 4;
            ((s32 *)value_4)[first_slot] = *(s32 *)result_2;
            *(s32 *)result_2 = value_5;
            return result_2;
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3331);
            }
        }
        s32 result_3 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_3;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(human_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 3323);
        }
    }
    s32 result_4 = show_message(error_title, message_text, 0);
    left_button_down = 0;
    return result_4;
}
