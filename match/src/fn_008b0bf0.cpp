#include "game.h"

u32 TrainingEditSession::set_priority(s8 priority)
{
    char file_type[256];
    char file_name[256];
    if (priority >= 0 && priority <= 9) {
        this->current_schedule = priority;
        return 1;
    }
    split_path(g_00a8cc88, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 103);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
