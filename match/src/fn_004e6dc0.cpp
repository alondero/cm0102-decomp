#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_research()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b16a4);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, g_00ae1874);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, g_00ae1874);
    }
    if (credits_drawing == credits_page) {
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 text_width = get_text_width(3, text_buffer);
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, text_width + 130, 0, 0, credits_box_2, 1, 0, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 0, 0, 0, credits_panel_2);
        s16 yellow_colour_3 = yellow_colour;
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_3, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    }
    credits_line += 2;
    format_text(text_buffer, g_009b1698);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1688, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b167c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b166c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1664);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1654, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b164c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1638, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b164c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1628, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1620);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1610, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1608);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b15fc, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b15f4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b15e0, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b15d0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b15c0, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b15b8);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b15a4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b159c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b158c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1584);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1570, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1568);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1558, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1550);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b153c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1534);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1524, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1534);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1514, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b150c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b14f4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b14ec);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b14dc, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b14d0);
    format_text(credits_text_buffer, g_009b14c4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_buffer, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b14bc);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b14a8, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1494);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1484, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b147c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b146c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b147c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1458, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1450);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b143c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1430);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1418, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1404);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b13f4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b13ec);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b13dc, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b13ec);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b13c8, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b13bc);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b13ac, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b14d0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1394, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1384);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1374, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b136c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1358, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b136c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b133c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1334);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1328, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1334);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1310, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b1304);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b12f4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b12ec);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b12dc, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b12d4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b12c8, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b12c0);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b12b0, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b12a4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1290, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}
