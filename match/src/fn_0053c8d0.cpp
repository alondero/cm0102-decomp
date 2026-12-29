#include "game.h"

u8 count_club_coaches(Club *club)
{
    char file_type[256];
    char file_name[256];
    s32 *coaches;
    Club *linked_club;
    s32 *coaches_2;
    s8 total = 0;
    if (club == 0) {
        split_path(database_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x38a4);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    coaches_2 = (s32 *)club->coaches;
    for (s32 left = 5; left != 0; left--) {
        if (*coaches_2 != 0 && *(s32 *)*coaches_2 < person_count) {
            total++;
        }
        coaches_2++;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        coaches = (s32 *)linked_club->coaches;
        for (s32 left_2 = 5; left_2 != 0; left_2--) {
            if (*coaches != 0 && *(s32 *)*coaches < person_count) {
                total++;
            }
            coaches++;
        }
    }
    return total;
}
