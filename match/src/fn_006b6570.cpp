#include "game.h"

u32 get_match_state_rank(s16 code, u8 flag)
{
    char scratch[512];
    s8 *version;
    switch (code) {
    case 0:
        return flag == 1 ? 5 : 4;
    case 1:
        return flag == 1 ? 11 : 10;
    case 0x1ef:
        return flag == 1;
    case 0x3de:
        return flag == 1 ? 3 : 2;
    case 0x483:
        return flag == 1 ? 7 : 6;
    case 0x528:
        return flag == 1 ? 9 : 8;
    default:
        break;
    }
    split_path(match_day_source, 0, 0, &scratch[256], scratch);
    print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x913);
    u32 eax = show_message(error_title, message_text, 0);
    *(u32 *)&left_button_down = 0;
    return eax | 0xff;
}
