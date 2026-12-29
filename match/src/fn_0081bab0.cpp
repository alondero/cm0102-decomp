#include "game.h"
struct T {
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

void draw_main_menu()
{
    fn_004568f0_005a53c0 items[25];
    g_00dd7128 = 0;
    show_random_background();
    format_text(title_text, g_00a80288);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)title_text);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a8027c);
    screens.draw_heading(text_buffer, 0);
    format_text((char *)(u32)((u8 *)&items + 4), g_00a8026c);
    *(s32 *)((u8 *)&items + 204) = 1;
    format_text((char *)(u32)((u8 *)&items + 216), g_00a80258);
    *(s32 *)((u8 *)&items + 416) = 2;
    format_text((char *)(u32)((u8 *)&items + 428), g_00a80244);
    *(s32 *)((u8 *)&items + 628) = 3;
    format_text((char *)(u32)((u8 *)&items + 640), g_00a80230);
    *(s32 *)((u8 *)&items + 840) = 4;
    format_text((char *)(u32)((u8 *)&items + 852), g_00a80220);
    if (g_00a801c4 != 0) {
        *(s32 *)((u8 *)&items + 1052) = 5;
    } else {
        *(s16 *)((u8 *)&items + 850) = grey_colour;
        *(s32 *)((u8 *)&items + 1052) = 0;
    }
    format_text((char *)(u32)((u8 *)&items + 1064), g_00a5a46c);
    *(s32 *)((u8 *)&items + 1264) = 6;
    format_text((char *)(u32)((u8 *)&items + 1276), g_00a80210);
    *(s32 *)((u8 *)&items + 1476) = 7;
    format_text((char *)(u32)((u8 *)&items + 1488), g_009b52fc);
    *(s32 *)((u8 *)&items + 1688) = 8;
    format_text((char *)(u32)((u8 *)&items + 1700), g_009b53b4);
    *(s32 *)((u8 *)&items + 1900) = 9;
    draw_sorted_button_grid(110, 145, 780, 535, 2, 6, 3, 9, (u32)(u8 *)&items, 0, 0);
    add_back_next_buttons(screens.is_first_page(0) == 0, 0);
    if (screens.get_page_value(0) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    }
}
