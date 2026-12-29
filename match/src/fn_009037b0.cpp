#include "game.h"

void UefaSeeding::add_shortlist_club(Club *club)
{
    char file_type[256];
    char file_name[256];
    char *list;
    if (this->shortlist_clubs == 0) {
        this->shortlist_count = 0;
        list = (char *)allocate(120);
        this->shortlist_clubs = list;
        if (list == 0) {
            split_path(uefa_seeding_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 249);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    s8 count = this->shortlist_count;
    if (count < 30) {
        ((s32 *)this->shortlist_clubs)[count] = *(s32 *)club;
        this->shortlist_count++;
    }
}
