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
    if (club->id >= club_count - nation_count) {
        return 0;
    }
    if (get_linked_club(club, 0, 1) != 0) {
        return 0;
    }
    if (club->id >= club_count - nation_count * 2 && club->nation != 0) {
        if (club->nation->id != SPAIN && club->nation->id != NORWAY && club->nation->id != ITALY && club->nation->id != BRAZIL && club->nation->id != ARGENTINA) {
            if (club->nation->continent != 0 && (club->nation->continent->id == OCEANIA || club->nation->continent->id == AFRICA)) {
                return 0;
            }
            goto L22_l;
        }
    } else {
        if (club->nation == 0 || club->nation->id != SPAIN && club->nation->id != GERMANY && club->nation->id != PORTUGAL) {
            goto L22_l;
        }
    }
    return 0;
L22_l:;
    ;
    return 1;
}
