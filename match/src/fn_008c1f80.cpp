#include "game.h"

u32 TransferManager::read_offer(s32 idx)
{
    char unused[256];
    char unused_2[256];
    s8 *offer;
    s32 result;
    if (idx < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 3473);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    } else {
        if (idx >= this->offer_total) {
            {
                char file_name_2[256];
                char file_type_2[256];
                split_path(transfer_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3478);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        } else {
            offer = (s8 *)((s32 *)this->field_0)[idx];
            if (offer != 0) {
                if (offer[31] != 1) {
                    offer[44] = offer[44] == 6 ? 8 : 7;
                }
            }
            return (u32)offer;
        }
    }
}
