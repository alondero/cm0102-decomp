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

u32 FranceRules::create_france_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    this->field_8 = 3;
    s32 table = allocate(36);
    this->transfer_windows = table;
    if (table == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009cccf4, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 79);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    ((E *)this->transfer_windows)[0].set(9, 0, 6, 30, 4, 1);
    ((E *)this->transfer_windows)[1].set(9, 0, 3, 31, 7, 0);
    ((E *)this->transfer_windows)[2].set(9, 1, 4, 1, 8, 1);
    ((E *)this->transfer_windows)[3].set(9, 1, 4, 20, 11, 0);
    ((E *)this->transfer_windows)[4].set(9, 2, 5, 21, 11, 1);
    return (s32)((E *)this->transfer_windows)[5].set(9, 2, 4, 10, 0, 0);
}
