#include "game.h"
struct T {
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
namespace here {
    void fn_0066f4e0(s32, s32, ...);
}

void draw_network_menu()
{
    fn_004568f0_005a53c0 menu_entries[4];
    show_random_background();
    here::fn_0066f4e0((u32)title_text, (u32)g_00a80288);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)title_text);
    draw_menubar(4, 0);
    here::fn_0066f4e0((u32)text_buffer, (u32)g_00a80220);
    screens.draw_heading(text_buffer, 0);
    here::fn_0066f4e0((u32)((u8 *)&menu_entries + 4), (u32)g_00a80508);
    *(s32 *)((u8 *)&menu_entries + 204) = 16;
    here::fn_0066f4e0((u32)((u8 *)&menu_entries + 216), (u32)g_00a804ec);
    *(s32 *)((u8 *)&menu_entries + 416) = 17;
    here::fn_0066f4e0((u32)((u8 *)&menu_entries + 428), (u32)g_00a804d4);
    *(s32 *)((u8 *)&menu_entries + 628) = 18;
    here::fn_0066f4e0((u32)((u8 *)&menu_entries + 640), (u32)g_00a804c0);
    *(s32 *)((u8 *)&menu_entries + 840) = 19;
    draw_sorted_button_grid(110, 145, 780, 535, 2, 6, 3, 4, (u32)(u8 *)&menu_entries, 0, 0);
    add_back_next_buttons(screens.is_first_page(0) == 0, 0);
}
