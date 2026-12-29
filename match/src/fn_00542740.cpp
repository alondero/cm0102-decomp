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
        if (*(s32 *)club->nation != SPAIN && *(s32 *)club->nation != NORWAY && *(s32 *)club->nation != ITALY && *(s32 *)club->nation != BRAZIL && *(s32 *)club->nation != ARGENTINA) {
            if (club->nation->continent != 0 && (*(s32 *)club->nation->continent == OCEANIA || *(s32 *)club->nation->continent == AFRICA)) {
                return 0;
            }
            goto L22_l;
        }
    } else {
        if (club->nation == 0 || *(s32 *)club->nation != SPAIN && *(s32 *)club->nation != GERMANY && *(s32 *)club->nation != PORTUGAL) {
            goto L22_l;
        }
    }
    return 0;
L22_l:;
    ;
    return 1;
}
