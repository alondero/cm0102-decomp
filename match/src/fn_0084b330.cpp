#include "game.h"

char *ShortlistManager::format_squad_status(s8 status, char *out, s32 size)
{
    char file_type[256];
    char file_name[256];
    char *result;
    if (size < 30) {
        split_path(shortlist_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2dae);
        result = (char *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    u32 value = status - 1;
    switch ((s32)value) {
    case 0:
        return format_text(out, g_00a8275c);
    case 1:
        return format_text(out, g_00a8272c);
    case 2:
        return format_text(out, g_00a826fc);
    case 3:
        return format_text(out, g_00a826d0);
    case 4:
        return format_text(out, g_00a826a0);
    case 5:
        return format_text(out, g_00a82678);
    case 6:
        return format_text(out, g_00a82650);
    case 7:
        return format_text(out, g_00a82638);
    default:
        return format_text(out, g_00a8262c);
    }
}
