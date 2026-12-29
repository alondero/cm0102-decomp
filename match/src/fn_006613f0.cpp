#include "game.h"
struct E {
    s8 a, b, c, d, e, f;
    E *set(s8 x, s8 y, s8 z, s8 w, s8 v, s8 u) {
        a = x;
        b = y;
        c = z;
        d = w;
        e = v;
        f = u;
        return this;
    }
};

u32 ItalyRules::set_up_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    this->window_count = 3;
    s32 allocate_2 = allocate(36);
    this->transfer_windows = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009ea9a4, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 82);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    ((E *)this->transfer_windows)[0].set(14, 0, -1, 1, 6, 1);
    ((E *)this->transfer_windows)[1].set(14, 0, 4, 27, 9, 0);
    ((E *)this->transfer_windows)[2].set(14, 1, -1, 2, 0, 1);
    ((E *)this->transfer_windows)[3].set(14, 1, -1, 31, 0, 0);
    ((E *)this->transfer_windows)[4].set(14, 2, -1, 1, 6, 1);
    return (s32)((E *)this->transfer_windows)[5].set(14, 2, -1, 30, 3, 0);
}
