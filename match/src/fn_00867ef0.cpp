#include "game.h"

u32 Club::format_squad_status(char *out, s32 size)
{
    char file_type[256];
    char file_name[256];
    if (size < 20) {
        split_path(staff_contracts_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x213f);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 status = *(u8 *)&this->short_name[23] >> 4;
    switch ((s32)status) {
    case 0:
        format_text(out, g_00a83a04);
        return 1;
    case 1:
        format_text(out, g_00a161cc);
        return 1;
    case 2:
        format_text(out, g_00a839f8);
        return 1;
    case 3:
        format_text(out, g_00a839ec);
        return 1;
    case 4:
        format_text(out, g_00a839e4);
        return 1;
    case 5:
        format_text(out, g_00a839d8);
        return 1;
    case 6:
        format_text(out, g_00a839cc);
        return 1;
    default:
        format_text(out, g_00a839c0);
        return 1;
    }
}
