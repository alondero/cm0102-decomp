#include "game.h"

u32 Finance::get_club_finances(Club *club)
{
    s32 flag;
    char file_type[256];
    char file_name[256];
    Club *linked_club;
    if (club == 0) {
        split_path(finance_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x20b5);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    linked_club = get_linked_club(club, (Person *)&flag, 1);
    if (linked_club != 0 && flag == 0) {
        club = linked_club;
    }
    return *(s32 *)club * 359 + *(s32 *)this;
}
