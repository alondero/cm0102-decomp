#include "game.h"

void Display::read_byte(s32 out)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 1) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 143);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s8 *)out = *(s8 *)(this->buffer_position + this->field_0);
    this->buffer_position++;
}
