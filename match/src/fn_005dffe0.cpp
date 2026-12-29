#include "game.h"
struct Rec6 { s8 a, b, c, d, e, f; };
inline void set_rec(Rec6 *r, s8 a, s8 b, s8 c, s8 d, s8 e, s8 f) { r->a = a; r->b = b; r->c = c; r->d = d; r->e = e; r->f = f; }

s32 GermanyRules::set_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    this->field_8 = 2;
    s32 windows = allocate(24);
    this->field_4 = windows;
    if (windows == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009cd538, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 77);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    set_rec((Rec6 *)windows, 10, 0, -1, 1, 6, 1);
    set_rec((Rec6 *)this->field_4 + 1, 10, 0, -1, 15, 7, 0);
    set_rec((Rec6 *)this->field_4 + 2, 10, 1, -1, 1, 6, 1);
    Rec6 *r = (Rec6 *)this->field_4 + 3;
    r->e = 0; r->f = 0; r->a = 10; r->b = 1; r->c = -1; r->d = 15;
    s32 value = (s32)r;
    return value;
}
