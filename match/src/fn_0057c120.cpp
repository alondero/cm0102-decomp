#include "game.h"

void EuroChamp::add_qualified_club(Club *club)
{
    char file_type[256];
    char file_name[256];
    s16 qualified_count = this->qualified_count;
    if (qualified_count >= this->field_38) {
        split_path(euro_champ_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 869);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s8 *)(this->field_14 + qualified_count * 6 + 4) = 6;
    *(s32 *)(this->field_14 + this->qualified_count * 6) = (s32)club;
    this->qualified_count++;
}
