#include "game.h"
struct Ev { s8 a, b, c, d, e, f; void set(s8 x0, s8 x1, s8 x2, s8 x3, s8 x4, s8 x5) { a = x0; b = x1; c = x2; d = x3; e = x4; f = x5; } };

u32 RussiaRules::set_russian_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    this->field_8 = 2;
    s32 windows = allocate(24);
    this->transfer_windows = windows;
    if (windows == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00a7ad38, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 77);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    (*(Ev **)(s32)&this->transfer_windows)[0].set(20, 0, -1, 15, 11, 1);
    (*(Ev **)(s32)&this->transfer_windows)[1].set(20, 0, 4, 24, 2, 0);
    (*(Ev **)(s32)&this->transfer_windows)[2].set(20, 1, 2, 28, 5, 1);
    Ev *last = &(*(Ev **)(s32)&this->transfer_windows)[3];
    last->f = 0;
    last->a = 20;
    last->b = 1;
    last->c = -1;
    last->d = 4;
    last->e = 7;
    return (s32)last;
}
