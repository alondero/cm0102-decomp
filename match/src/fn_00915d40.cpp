#include "game.h"

s32 WcConcacafCup::setup_entrant_records()
{
    char file_type[256];
    char file_name[256];
    s16 next;
    this->team_count = (s16)(24 - this->caribbean_host_count);
    s32 memory = allocate((s16)(24 - this->caribbean_host_count) * 6);
    this->entrant_records = memory;
    if (memory == 0) {
        split_path(wc_concacaf_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 848);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 i = 0;
    if (this->team_count > 0) {
        do {
            s32 offset = i * 6;
            next = i + 1;
            *(s32 *)(offset + this->entrant_records) = ((s32 *)this->entrant_list)[i];
            *(s8 *)(this->entrant_records + offset + 4) = 0;
            *(s8 *)(this->entrant_records + offset + 5) = 0;
            i = next;
        } while (next < this->team_count);
    }
    return 1;
}
