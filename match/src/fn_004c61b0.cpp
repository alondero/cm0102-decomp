#include "game.h"
namespace here {
    void fn_005e8290(s32, s32, s32);
    s32 fn_0090d130();
    void fn_00944c9f(s32, s32, s32, s32, s32, s32) throw();
    void fn_00944cff(s32, s32, s32, s32, s32) throw();
    void fn_009452ca(s32) throw();
}
struct T {
    void assign_libertadores_places(s32, s32);  // fn_004c6430
    void refresh_conmebol_seeding(s32);  // fn_004c61b0
};
s32 __stdcall fn_004c6280(s32);

void T::refresh_conmebol_seeding(s32 skip_update)
{
    ContractManager2 *self = (ContractManager2 *)this;
    s32 value;
    u8 text[256];
    u8 text_2[256];
    s32 club_count_listed;
    s16 year;
    if (skip_update == 0) {
        year = game_year;
        if (year != self->field_6f) {
            self->field_6f = year;
            club_count_listed = fn_004c6280((u32)&value);
            if ((s16)club_count_listed == 0) {
                here::fn_00944cff((u32)&conmebol_seeding_source, 0, 0, (u32)text_2, (u32)text);
                here::fn_00944c9f((u32)&message_text, (u32)&error_format, here::fn_0090d130(), (u32)text_2, (u32)text, 155);
                here::fn_005e8290((u32)&error_title, (u32)&message_text, 0);
                left_button_down = 0;
                return;
            }
            ((T *)self)->assign_libertadores_places(value, club_count_listed);
            here::fn_009452ca(value);
        }
    }
}
