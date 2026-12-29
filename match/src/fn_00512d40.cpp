#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_best_wishes()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b52ec);
    if (credits_drawing == credits_page) {
        s16 colour = yellow_colour;
        s32 panel = *(s32 *)&credits_panel;
        s32 box = credits_box;
        s32 width = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, width, 0, 0, box, 1, 0, 0, 1, 3, colour, (u32)text_buffer, 0, 0, 0, panel);
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    format_text(text_buffer, g_009b52d8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b52c8, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b52d8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b52b4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b52d8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b52a4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}
