#include "game.h"
struct T {
    s32 set_value(s8, s32);  // fn_00785790
};

s32 T::set_value(s8 index, s32 value)
{
    char file_type[256];
    char file_name[256];
    if (index >= 0 && index < 50) {
        *(s32 *)((s32)this + index * 4 + 5) = value;
        return 1;
    }
    split_path(news_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1e5d);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
