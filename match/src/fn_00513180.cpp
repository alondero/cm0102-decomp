#include "game.h"
struct T {
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
};
namespace here {
    s32 fn_005e5cd0(s16);
    s32 fn_00839590(s32);
}

void CroA1::draw_game_credits()
{
    credits_page = 0;
    credits_drawing = 0;
    credits_line = 0;
    credits_page = screens.get_page_value(2);
    set_section_background(10, 0);
    screens.draw_title_bar(here::fn_00839590(0), here::fn_00839590(1), get_game_title());
    draw_menubar(4, 0);
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
    format_text(text_buffer, g_009b52fc);
    screens.draw_heading(text_buffer, 0);
    format_text(text_buffer, g_00988004);
    g_00ae1874 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    s8 row_count = g_00ae1872 = 349 / here::fn_005e5cd0(3);
    credits_panel = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, 535, 1, 0, row_count, 0, 2, 0, -1);
    credits_box = 0;
    draw_credits_company();
    draw_credits_consultants();
    draw_credits_research();
    draw_credits_testing();
    draw_credits_eidos();
    draw_credits_feral();
    draw_credits_translation();
    credits_drawing = 1;
    credits_line = 0;
    draw_credits_additional();
    draw_credits_additional_testing();
    draw_credits_special_thanks();
    draw_credits_best_wishes();
    s32 page = screens.get_page_value(0);
    s32 panel = *(s32 *)&credits_panel;
    if ((s16)panel != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)panel * 3057 + 4))->set_scroll_line(page);
    }
    screens.set_page_value(1, credits_panel, 0);
}
