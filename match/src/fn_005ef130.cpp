#include "game.h"

u32 HallOfFame::get_entry(s8 category, s8 rank, HallOfFame *out)
{
    char file_type[256];
    char file_name[256];
    if (category >= 0 && category <= 27 && rank >= 0 && rank <= 99) {
        out->copy_entry((s32)this + rank * 120 + category * 0x2ee0);
        return 1;
    }
    split_path(hall_of_fame_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 231);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
