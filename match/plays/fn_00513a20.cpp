#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00513500();
    s32 fn_005e5cd0(s32);
    s16 fn_00839590(s32);
}

s32 show_web_sites()
{
    char *game_title;
    show_random_background();
    game_title = get_game_title();
    s16 value = here::fn_00839590(1);
    screens.draw_title_bar(here::fn_00839590(0), value, game_title);
    draw_menubar(4, 0);
    format_text(text_buffer, g_009b53b4);
    screens.draw_heading(text_buffer, 0);
    s8 row_count = 374 / here::fn_005e5cd0(3);
    g_00ae1872 = row_count;
    credits_panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 780, 535, 1, 0, row_count, 0, 2, 0, -1);
    u32 title_size = strlen(g_009b1240) + 1;
    s16 yellow_colour_2 = yellow_colour;
    memcpy((s32 *)text_buffer, (s32 *)g_009b1240, (title_size >> 2) * 4);
    s32 value_2 = (u32)g_009b1240 + (title_size >> 2) * 4;
    s32 value_3 = (u32)text_buffer + (title_size >> 2) * 4;
    s32 value_4 = title_size & 3;
    credits_box = 0;
    memcpy((s32 *)value_3, (s32 *)value_2, value_4);
    s32 credits_panel_2 = *(s32 *)&credits_panel;
    s32 width = get_text_width(3, text_buffer) + 130;
    credits_box++;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, width, 0, 0, 0, 1, 0, 0, 1, 3, yellow_colour_2, text_buffer, 0, 0, 0, credits_panel_2);
    s16 yellow_colour_3 = yellow_colour;
    s32 credits_panel_3 = *(s32 *)&credits_panel;
    s32 credits_box_2 = credits_box;
    s32 bottom = get_text_width(3, text_buffer) + 130;
    credits_box++;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    format_text(text_buffer, g_009b53a4);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 760, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, g_009b5394, 0, 0, 0, credits_panel);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, text_buffer, 0, 0, 0, credits_panel);
    format_text(text_buffer, g_009b537c);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 760, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, g_009b5364, 0, 0, 0, credits_panel);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, text_buffer, 0, 0, 0, credits_panel);
    here::fn_00513500();
    draw_fan_site_links();
    s32 page_value = screens.get_page_value(0);
    s32 credits_panel_4 = *(s32 *)&credits_panel;
    if ((s16)credits_panel_4 != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)credits_panel_4 * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(1, credits_panel, 0);
    s32 is_newest_page_2 = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
