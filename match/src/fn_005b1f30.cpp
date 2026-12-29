#include "game.h"
namespace here {
    s32 fn_0090bde0(s32, s32);
    void fn_009466d0(s32, s32, s32) throw();
}
inline s32 get() {
    s32 v = here::fn_0090bde0((u32)(((u8 *)&video_folder)), (u32)(((u8 *)&g_009cc2c8)));
    if (v == 0) v = here::fn_0090bde0((u32)(((u8 *)&extra_data_folder)), (u32)(((u8 *)&g_009cc2c8)));
    if (v != 0) {
        here::fn_009466d0((u32)(((u8 *)&font_folder)), v, 260);
        *(s8 *)((u8 *)&g_00ae2b67) = 0;
        return 1;
    }
    *(s8 *)((u8 *)&font_folder) = 0;
    return 0;
}

void set_current_font(Person *font)
{
    if (is_font_list_loaded == 0) {
        if (get()) {
            if (load_font_list() != 0) is_font_list_loaded = 1;
        }
    }
    ;
    if ((s32)font >= -2 && (s32)font < 0 || (s32)font < (u16)font_count) {
        current_font = (s32)font;
    }
}
