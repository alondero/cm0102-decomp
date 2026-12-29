#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
};

void draw_network_game_name()
{
    g_00dd7128 = 0;
    g_00dd712c = 0;
    if (network_connection == 0) {
        screens.connect_network((char *)(u32)return_to_manager_screen, (char *)(u32)end_manager_turn);
    }
    show_random_background();
    format_text(title_text, g_00a80288);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)title_text);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a8051c);
    screens.draw_heading(text_buffer, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(24, 150, 310, 740, 370, 0, 0, 34, navy_colour, 0, 12, 4, light_grey_colour, (u32)g_00dd70dc, 50, 20, 0, -1);
    add_back_next_buttons(screens.is_first_page(0) == 0, (s32)strlen(g_00dd70dc) != 0);
}
