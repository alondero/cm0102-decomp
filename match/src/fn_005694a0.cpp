#include "game.h"

void Dispute::write_long(s32 value)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->dispute_flags + 4) > this->field_8) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 136);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s32 *)((s32)this->dispute_flags + (s32)this->field_0) = value;
    this->dispute_flags += 4;
}
