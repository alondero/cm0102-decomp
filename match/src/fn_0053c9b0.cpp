#include "game.h"

u8 count_club_physios(Club *club)
{
    char file_type[256];
    char file_name[256];
    s32 *physios;
    Club *linked_club;
    s32 *physios_2;
    s8 total = 0;
    if (club == 0) {
        split_path(database_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3914);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    physios_2 = (s32 *)club->physios;
    for (s32 left = 3; left != 0; left--) {
        if (*physios_2 != 0 && *(s32 *)*physios_2 < person_count) {
            total++;
        }
        physios_2++;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        physios = (s32 *)linked_club->physios;
        for (s32 left_2 = 3; left_2 != 0; left_2--) {
            if (*physios != 0 && *(s32 *)*physios < person_count) {
                total++;
            }
            physios++;
        }
    }
    return total;
}
