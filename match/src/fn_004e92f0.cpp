#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_testing()
{
    s32 credits_scroll_row_2;
    s32 unused;
    s32 unused_2;
    s32 unused_3;
    s32 unused_4;
    s32 unused_5;
    s32 unused_6;
    s32 unused_7;
    s32 unused_8;
    s32 unused_9;
    s32 unused_10;
    s32 unused_11;
    s32 unused_12;
    s32 unused_13;
    s32 unused_14;
    s32 unused_15;
    s32 unused_16;
    s32 unused_17;
    s32 unused_18;
    s32 unused_19;
    s32 unused_20;
    s32 unused_21;
    s32 unused_22;
    s32 unused_23;
    s32 unused_24;
    s32 unused_25;
    s32 unused_26;
    s32 unused_27;
    s32 unused_28;
    s32 unused_29;
    s32 unused_30;
    s32 unused_31;
    s32 credits_panel_2;
    s16 yellow_colour_2;
    s32 credits_box_2;
    s32 bottom;
    s32 credits_panel_3;
    s16 yellow_colour_3;
    s32 credits_box_3;
    s32 text_width;
    s32 unused_32;
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b18dc);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, g_00ae1874);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, g_00ae1874);
    }
    if (credits_drawing == credits_page) {
        yellow_colour_3 = yellow_colour;
        credits_panel_3 = *(s32 *)&credits_panel;
        credits_box_3 = credits_box;
        text_width = get_text_width(3, text_buffer);
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, text_width + 130, 0, 0, credits_box_3, 1, 0, 0, 1, 3, yellow_colour_3, (u32)text_buffer, 0, 0, 0, credits_panel_3);
        yellow_colour_2 = yellow_colour;
        credits_panel_2 = *(s32 *)&credits_panel;
        credits_box_2 = credits_box;
        bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    credits_scroll_row_2 = 0;
    credits_scroll_row = 0;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18d0, 0, 0, 0, credits_panel);
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
        if (credits_scroll_row_2 != 0) {
            goto L13_l;
        }
    }
    credits_line++;
L13_l:;
    ;
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18a4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b18a4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1888, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1888, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b187c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b187c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1868, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1868, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b185c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b185c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1850, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1850, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b182c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b182c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b181c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b181c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1810, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1810, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17fc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17fc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17ec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17ec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17dc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17dc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17c0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17c0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17b4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b17b4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b179c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b179c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1790, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1790, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1780, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1780, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1770, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1770, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1758, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1758, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1748, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1748, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1738, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1738, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b172c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b172c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b171c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b171c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1708, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b1708, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16f0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16f0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16d4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16d4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16bc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16bc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16b0, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b16b0, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 != 0) {
        credits_box++;
    }
    credits_line++;
}
