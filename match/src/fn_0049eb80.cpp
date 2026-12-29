#include "game.h"

s8 get_history_tab_for_record(s8 record_type, s32 out_value_index)
{
    char file_type[256];
    char file_name[256];
    u32 value = record_type - 1;
    switch ((s32)value) {
    case 5:
    case 6:
    case 7:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 11;
            return 3;
        }
        break;
    case 8:
    case 9:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 14;
        }
        return 4;
    case 10:
    case 11:
    case 12:
    case 13:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 17;
        }
        return 5;
    case 0:
        return -1;
    case 1:
    case 2:
    case 3:
    case 4:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 20;
        }
        return 6;
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 23;
        }
        return 7;
    default:
        split_path(comp_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x232b);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    }
    return 3;
}
