#include "game.h"
struct Rec6 { s8 a, b, c, d, e, f; };
inline void set_rec(Rec6 *r, s8 a, s8 b, s8 c, s8 d, s8 e, s8 f) { r->a = a; r->b = b; r->c = c; r->d = d; r->e = e; r->f = f; }
inline void set_ref(Rec6 &r, s8 a, s8 b, s8 c, s8 d, s8 e, s8 f) { r.a = a; r.b = b; r.c = c; r.d = d; r.e = e; r.f = f; }

u32 JapanRules::set_up_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s8 *result;
    s32 result_2;
    this->field_8 = 2;
    s32 allocate_2 = allocate(24);
    this->transfer_windows = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009eafbc, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 77);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    set_rec(*(Rec6 **)(s32)&this->transfer_windows + 0, 15, 0, 6, 12, 11, 1);
    set_rec(*(Rec6 **)(s32)&this->transfer_windows + 1, 15, 0, -1, 4, 4, 0);
    set_rec(*(Rec6 **)(s32)&this->transfer_windows + 2, 15, 1, 6, 30, 4, 1);
    result = (s8 *)(this->transfer_windows + 18);
    result[5] = 0;
    *result = 15;
    result[1] = 1;
    result[2] = -1;
    result[3] = 29;
    result[4] = 9;
    return (u32)result;
}
