#include "game.h"

u32 ItaC1Super::create_two_entries()
{
    char file_type[256];
    char file_name[256];
    this->team_count = 2;
    s32 entries = allocate(12);
    this->entrant_records = entries;
    if (entries == 0) {
        split_path(ita_c1_super_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 194);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    *(s32 *)entries = 0;
    *(s32 *)(this->entrant_records + 6) = 0;
    *(s8 *)(this->entrant_records + 4) = 0;
    *(s8 *)(this->entrant_records + 5) = 0;
    *(s8 *)(this->entrant_records + 10) = 0;
    *(s8 *)(this->entrant_records + 11) = 0;
    return 1;
}
