#include "game.h"
extern "C" u8 g_00adadfc[];

u32 SquadManager::has_numbered_squad(Club *club, s32 other_division)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(source_file_path_5, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1200);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (club->division == 0) {
        return (u32)club->division;
    }
    if (((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division] == 0) {
        return ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division];
    }
    if ((s8)(*(s8 *)(((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division] + 82) & 2) == 0) {
        return 0;
    }
    if (other_division != 0 && (s8)(*(s8 *)(((s32 *)*(s32 *)g_00adadfc)[*(s32 *)other_division] + 82) & 2) == 0) {
        return 0;
    }
    return 1;
}
