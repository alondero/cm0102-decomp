#include "game.h"

u32 Display::read_word_3(s32 out)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 2) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 149);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    *(s16 *)out = *(s16 *)(this->buffer_position + this->field_0);
    s32 buffer_position = this->buffer_position;
    this->buffer_position = buffer_position + 2;
    return buffer_position + 2;
}
