#include "game.h"

u32 has_internal_reserves(Club *club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(database_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x46fa);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    if (*(s32 *)club >= club_count - nation_count) {
        return 0;
    }
    if (get_linked_club(club, 0, 1) != 0) {
        return 0;
    }
    if (*(s32 *)club >= club_count - nation_count * 2 && club->nation != 0) {
        if (*(s32 *)club->nation != g_009cf488 && *(s32 *)club->nation != g_009cf408 && *(s32 *)club->nation != g_009cf360 && *(s32 *)club->nation != g_009cf260 && *(s32 *)club->nation != g_009cf218) {
            if (club->nation->continent != 0 && (*(s32 *)club->nation->continent == g_009cfa18 || *(s32 *)club->nation->continent == g_009cfa08)) {
                return 0;
            }
            goto L22_l;
        }
    } else {
        if (club->nation == 0 || *(s32 *)club->nation != g_009cf488 && *(s32 *)club->nation != g_009cf314 && *(s32 *)club->nation != g_009cf434) {
            goto L22_l;
        }
    }
    return 0;
L22_l:;
    ;
    return 1;
}
