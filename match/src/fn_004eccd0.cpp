#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_translation()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1c40);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, g_00ae1874);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, g_00ae1874);
    }
    if (credits_drawing == credits_page) {
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, g_009b1c38);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c30, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1c38);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c20, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1c18);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1c00, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bf8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1570, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bf0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1be4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bf0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1bd4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bcc);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b14f4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bc0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1458, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bc0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b146c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bb4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1418, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1bac);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1358, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1ba4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1328, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1ba4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1b94, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}
