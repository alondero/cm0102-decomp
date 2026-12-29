#include "game.h"

void WorldCup::add_qualified_club(Club *club)
{
    char file_type[256];
    char file_name[256];
    s16 qualifier_count = this->qualifier_count;
    if (qualifier_count >= this->field_38) {
        split_path(world_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1110);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s8 *)(this->qualifiers + qualifier_count * 6 + 4) = 6;
    *(s32 *)(this->qualifiers + this->qualifier_count * 6) = (s32)club;
    this->qualifier_count++;
}
