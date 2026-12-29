#include "game.h"

s8 get_record_group(s8 record_type, s32 page_slot)
{
    char file_type[256];
    char file_name[256];
    u32 value = record_type - 1;
    switch ((s32)value) {
    case 0:
    case 1:
        if (page_slot != 0) {
            *(s32 *)page_slot = 7;
            return 4;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        if (page_slot != 0) {
            *(s32 *)page_slot = 10;
        }
        return 5;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        if (page_slot != 0) {
            *(s32 *)page_slot = 13;
        }
        return 6;
    case 11:
    case 12:
    case 13:
    case 14:
        if (page_slot != 0) {
            *(s32 *)page_slot = 16;
        }
        return 7;
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 31:
        if (page_slot != 0) {
            *(s32 *)page_slot = 19;
        }
        return 8;
    case 27:
    case 28:
    case 29:
    case 30:
        if (page_slot != 0) {
            *(s32 *)page_slot = 22;
        }
        return 9;
    default:
        split_path(club_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4eab);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    }
    return 4;
}
