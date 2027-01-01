// cro_a1.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0050e000 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_additional_testing()
{
    s32 credits_scroll_row_2;
    s32 credits_panel_2;
    s16 yellow_colour_2;
    s32 credits_box_2;
    s32 bottom;
    s32 panel;
    s16 colour;
    s32 box;
    s32 width;
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b4e88);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        colour = yellow_colour;
        panel = *(s32 *)&credits_panel;
        box = credits_box;
        width = get_text_width(3, text_buffer);
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, width + 130, 0, 0, box, 1, 0, 0, 1, 3, colour, (u32)text_buffer, 0, 0, 0, panel);
        yellow_colour_2 = yellow_colour;
        credits_panel_2 = *(s32 *)&credits_panel;
        credits_box_2 = credits_box;
        bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    credits_scroll_row_2 = 0;
    credits_scroll_row = 0;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e78, 0, 0, 0, credits_panel);
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
        if (credits_scroll_row_2 != 0) {
            goto go_on;
        }
    }
    credits_line++;
go_on:;
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e64, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e64, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e54, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e54, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e3c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e3c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e2c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e2c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e18, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e18, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e08, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e08, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_10, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_10, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4dec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4dec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ddc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ddc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4dcc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4dcc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4db8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4db8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4da4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4da4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d90, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d90, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d78, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d78, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d68, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d68, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_9, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_9, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_7, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_7, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_6, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_6, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_5, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_5, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_3, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_3, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d50, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d50, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d38, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d38, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d28, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d28, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d18, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d18, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d04, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4d04, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4cf8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4cf8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4cec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4cec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4cd8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4cd8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ccc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ccc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4cbc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4cbc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ca8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ca8, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c94, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c94, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c7c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c7c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c64, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c64, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c58, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c58, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c48, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c48, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c1c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c1c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c0c, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4c0c, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bfc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bfc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_2, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_text_2, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bec, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bec, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bdc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bdc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bcc, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bcc, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bb4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4bb4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ba4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ba4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b90, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b90, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b84, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b84, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b74, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b74, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b64, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b64, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b58, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b58, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b44, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b44, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4b30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 != 0) {
        credits_box++;
    }
    credits_line++;
}

// fn_00511320 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_special_thanks()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b5294);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, credits_view_box);
    } else {
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, credits_view_box);
    }
    if (credits_drawing == credits_page) {
        s16 colour = yellow_colour;
        s32 panel = *(s32 *)&credits_panel;
        s32 box = credits_box;
        s32 width = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, width, 0, 0, box, 1, 0, 0, 1, 3, colour, (u32)text_buffer, 0, 0, 0, panel);
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    format_text(text_buffer, g_009b527c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b526c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b525c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5248, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b5234);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b522c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    if (get_current_language() == 0) {
        print_to_text(text_buffer, g_009b5220);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5210, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5220);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5200, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b51ec);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099aa30, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b51cc);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b51bc, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b51ac);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b51a0, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5190);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5184, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b515c, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b513c, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5120, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5110, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b50f4);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b50e4, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b50c4);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)jamie_wire_name, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b50a8);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5098, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5084);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)tom_sheldon_name, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5068);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5050, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5068);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5030, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
    }
    format_text(text_buffer, g_009b5014);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5008, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    if (get_current_language() == 0) {
        print_to_text(text_buffer, g_009b4fec);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4fdc, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
    }
    format_text(text_buffer, g_009b4fcc);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4fc4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b4fb0);
    u32 value_2 = get_current_language() - 2;
    switch ((s32)value_2) {
    case 2:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f9c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 3:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f88, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 7:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f78, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 8:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f6c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 0:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f58, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 4:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f48, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    default:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f38, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    }
    ;
    format_text(text_buffer, g_009b4f20);
    u32 value = get_current_language() - 2;
    switch ((s32)value) {
    case 2:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f0c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 3:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ef4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 7:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ee0, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 8:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ed0, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 0:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ebc, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 4:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4eac, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    default:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e9c, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    }
}

// fn_00512d40 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_best_wishes()
{
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b52ec);
    if (credits_drawing == credits_page) {
        s16 colour = yellow_colour;
        s32 panel = *(s32 *)&credits_panel;
        s32 box = credits_box;
        s32 width = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, width, 0, 0, box, 1, 0, 0, 1, 3, colour, (u32)text_buffer, 0, 0, 0, panel);
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    format_text(text_buffer, best_wishes_credit);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b52c8, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, best_wishes_credit);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b52b4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, best_wishes_credit);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b52a4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}

// fn_00513180 exact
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
    format_text(text_buffer, game_credits_title);
    screens.draw_heading(text_buffer, 0);
    format_text(text_buffer, view_label_2);
    credits_view_box = ((Display *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    s8 row_count = g_00ae1872 = 349 / here::fn_005e5cd0(3);
    credits_panel = ((Display *)page_displays[current_page].display)->draw_text(110, 170, 780, 535, 1, 0, row_count, 0, 2, 0, -1);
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
        ((Area *)((s32)page_displays[current_page].display + (s16)panel * 3057 + 4))->set_scroll_line(page);
    }
    screens.set_page_value(1, credits_panel, 0);
}

// fn_005133c0 exact
s32 respond_to_credits_input(s32 control)
{
    if (fallback_widget_id == 1067) {
        fallback_widget_id = 0;
    }
    if ((s16)control != -1) {
        screens.set_page_value(0, screens.get_selected_row(screens.get_page_value(1)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)control);
    if (action == 100) {
        u32 packed_pages = row_second((u32)&screens, (s16)control);
        screens.set_page_value(0, (u16)packed_pages, 0);
        screens.set_page_value(2, packed_pages >> 16, 0);
        return -11;
    }
    s32 result = run_menubar_action(control);
    if (result == 0) {
        s32 result_2 = follow_screen_link(control);
        return result_2;
    }
    return result;
}

// fn_005134c0 exact
u32 open_uefa_coefficients_screen_cro_a1()
{
    u32 result = screens.open_page((u32)show_web_sites, (char *)(u32)click_uefa_coefficients_screen, 0, 0, 0);
    if (result) {
        screens.set_page_value(0, 0, 0);
        result = screens.set_page_value(1, 0, 0);
    }
    return result;
}

// fn_00513500 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void CroA1::draw_credits_publishers()
{
    strcpy(text_buffer, g_009b1b80);
    s16 colour = yellow_colour;
    s32 panel = *(s32 *)&credits_panel;
    s32 box = credits_box;
    s32 width = get_text_width(3, text_buffer) + 130;
    credits_box++;
    ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, width, 0, 0, box, 1, 0, 0, 1, 3, colour, (u32)text_buffer, 0, 0, 0, panel);
    s16 yellow_colour_2 = yellow_colour;
    s32 credits_panel_2 = *(s32 *)&credits_panel;
    s32 credits_box_2 = credits_box;
    s32 bottom = get_text_width(3, text_buffer) + 130;
    credits_box++;
    ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    format_text(text_buffer, g_009b530c);
    ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b531c, 0, 0, 0, credits_panel);
    ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
}

// fn_00513750 plays
#pragma pack(1)
namespace here {
    s32 fn_009469e0(s32) throw();
}

void draw_fan_site_links()
{
    struct Frame {
        u8 unused[1];
        u8 text[7];
        char text_2[256];
        char text_3[256];
    } frame;
    char *file;
    s32 char_code;
    s32 value_2;
    s32 value_3;
    file = open_file(build_file_path(extra_data_folder, g_009b5354), text_read_mode);
    if (file != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, empty_text, 0, 0, 0, credits_panel);
        format_text(text_buffer, g_009b5334);
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        *(s16 *)&frame.text[3] = yellow_colour;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, *(s32 *)&frame.text[3], text_buffer, 0, 0, 0, credits_panel_2);
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        *(s16 *)&frame.text[3] = yellow_colour;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, *(s32 *)&frame.text[3], 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
        s32 length = 0;
        frame.text_2[0] = 0;
        s32 read_result = here::fn_009469e0((s32)file);
        s8 letter = read_result;
        if (read_result != -1) {
            do {
                *(s8 *)((u32)frame.text_2 + length) = letter;
                length++;
                if (length > 255) {
                    length = 255;
                }
                *(s8 *)((u32)frame.text_2 + length) = 0;
                if (length >= 7 && string_length_checked((char *)((u32)frame.text + length), g_009b532c) == 0) {
                    s32 url_length = 0;
                    frame.text_2[0] = 0;
                    s32 value_4 = here::fn_009469e0((s32)file);
                    u8 value_5 = value_4;
                    if (value_4 != -1) {
                        do {
                            if (value_5 <= 32) {
                                break;
                            }
                            *(s8 *)((u32)frame.text_2 + url_length) = value_5;
                            url_length++;
                            if (url_length > 255) {
                                url_length = 255;
                            }
                            *(s8 *)((u32)frame.text_2 + url_length) = 0;
                            value_3 = here::fn_009469e0((s32)file);
                            value_5 = value_3;
                        } while (value_3 != -1);
                    }
                    s32 value_6 = here::fn_009469e0((s32)file);
                    u8 name_char = value_6;
                    if (value_6 != -1) {
                        length = 0;
                        do {
                            if (name_char == 10) {
                                break;
                            }
                            if (name_char >= 32) {
                                *(s8 *)((u32)frame.text_3 + length) = name_char;
                                length++;
                                if (length > 255) {
                                    length = 255;
                                }
                                *(s8 *)((u32)frame.text_3 + length) = 0;
                            }
                            value_2 = here::fn_009469e0((s32)file);
                            name_char = value_2;
                        } while (value_2 != -1);
                    } else {
                        length = 0;
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, frame.text_2, 0, 0, 0, credits_panel);
                }
                char_code = here::fn_009469e0((s32)file);
                letter = char_code;
            } while (char_code != -1);
        }
        close_file((s32)file);
    }
}

// fn_00513a20 plays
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
    format_text(text_buffer, web_sites_title);
    screens.draw_heading(text_buffer, 0);
    s8 row_count = 374 / here::fn_005e5cd0(3);
    g_00ae1872 = row_count;
    credits_panel = ((T *)page_displays[current_page].display)->draw_text(110, 145, 780, 535, 1, 0, row_count, 0, 2, 0, -1);
    u32 title_size = strlen(developer_name) + 1;
    s16 yellow_colour_2 = yellow_colour;
    memcpy((s32 *)text_buffer, (s32 *)developer_name, (title_size >> 2) * 4);
    s32 source_ptr = (u32)developer_name + (title_size >> 2) * 4;
    s32 dest_ptr = (u32)text_buffer + (title_size >> 2) * 4;
    s32 tail_bytes = title_size & 3;
    credits_box = 0;
    memcpy((s32 *)dest_ptr, (s32 *)source_ptr, tail_bytes);
    s32 credits_panel_2 = *(s32 *)&credits_panel;
    s32 width = get_text_width(3, text_buffer) + 130;
    credits_box++;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, width, 0, 0, 0, 1, 0, 0, 1, 3, yellow_colour_2, text_buffer, 0, 0, 0, credits_panel_2);
    s16 yellow_colour_3 = yellow_colour;
    s32 credits_panel_3 = *(s32 *)&credits_panel;
    s32 credits_box_2 = credits_box;
    s32 bottom = get_text_width(3, text_buffer) + 130;
    credits_box++;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_3, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
    format_text(text_buffer, g_009b53a4);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, g_009b5394, 0, 0, 0, credits_panel);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, text_buffer, 0, 0, 0, credits_panel);
    format_text(text_buffer, g_009b537c);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, g_009b5364, 0, 0, 0, credits_panel);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, text_buffer, 0, 0, 0, credits_panel);
    here::fn_00513500();
    draw_fan_site_links();
    s32 page_value = screens.get_page_value(0);
    s32 credits_panel_4 = *(s32 *)&credits_panel;
    if ((s16)credits_panel_4 != -1) {
        ((Area *)((s32)page_displays[current_page].display + (s16)credits_panel_4 * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(1, credits_panel, 0);
    s32 is_newest_page_2 = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}

// fn_00513e10 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct cmre_seh_frame {
    void *prev;
    void *handler;
    u32 state;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 cro_a1_source[];  // g_009b53c0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 pick_league_clubs_cro_a1();  // fn_005147b0
    u32 fn_005148e0();  // set_up_rules_2
    u32 clear_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 fn_00687b10(s8);  // load_stored_league
    u32 fn_0068a850();  // rank_entrants
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00513e10_00514050 : fn_00682200_00682300 { fn_00513e10_00514050(u16, u32); virtual ~fn_00513e10_00514050(); virtual void fn_00685d30(); virtual void fn_005149a0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00516360(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005152f0(); virtual void fn_007ec1f0(); virtual void fn_00514bd0(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005140e0(); virtual void fn_00686670(); virtual void fn_007ebc40(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005148e0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_005150f0(); };
#pragma pack(pop)

fn_00513e10_00514050::fn_00513e10_00514050(u16 year, u32 competition_id)
    : fn_00682200_00682300()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    pointer[1] = competition_id;
    *((u8 *)pointer + 0x50) = 0x21;
    if (((T *)(s32 *)pointer)->fn_00687b10(1) != 0) {
        return;
    }
    *((u8 *)pointer + 0xee) = 0;
    pointer[0x13] = 1;
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    pointer[0xc] = (u32)-1;
    pointer[0xb] = 0;
    pointer[3] = 0;
    if (((T *)(void *)pointer)->fn_005148e0() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cro_a1_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x50);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)pointer)->pick_league_clubs_cro_a1() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)cro_a1_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x57);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(s32 *)pointer)->make_fixture_list() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)cro_a1_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x5e);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(s32)pointer)->clear_table(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)cro_a1_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x67);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    u32 result = (u32)new fn_0049ee70((u32)pointer);
    pointer[2] = result;
    if (result == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)cro_a1_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x6e);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
    } else {
        ((T *)(u32)pointer)->fn_0068a850();
    }
}

// fn_00514030 exact
CroA1 *CroA1::delete_this(u32 flags)
{
    CroA1 *self = this;
    self->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00514050 exact
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_00514050 : fn_00682300 { virtual ~fn_00514050(); virtual void fn_00685d30(); virtual void fn_005149a0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_00516360(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005152f0(); virtual void fn_007ec1f0(); virtual void fn_00514bd0(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005140e0(); virtual void fn_00686670(); virtual void fn_007ebc40(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005148e0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_005150f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_00514050::~fn_00514050()
{
    u32 *self = (u32 *)this;
    char *value;
    CompStats *owned;
    ((League *)self)->free_table((NewsObject2 *)0);
    value = (char *)*(u32 *)((u32)self + 0xbau);
    if (value != 0) {
        free_memory((s32)value);
        *(u32 *)((u32)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->fn_0049f450();
        delete_object((s32)owned);
    }
}

// fn_005140e0 exact
ScheduledRound2 *CroA1::get_round_schedule(s8 stage, s32 out_team_count, s32 out_start, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_team_count = 30;
        *(s16 *)out_start = 0;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(cro_a1_source, 170);
            return 0;
        }
        set_round_date((s32)rounds, 0, 24, 6, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 31, 6, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 28, 7, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 7, 8, 0, 1, 2, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 11, 8, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 18, 8, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 25, 8, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 2, 9, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 12, 9, 0, 1, 2, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 16, 9, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 23, 9, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 30, 9, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 6, 10, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 20, 10, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 27, 10, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 4, 11, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 11, 11, 0, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 19, 1, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 29, 1, 1, 1, 2, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 26, 1, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 4, 2, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 11, 2, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 18, 2, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 25, 2, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 1, 3, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 8, 3, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 15, 3, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 22, 3, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 29, 3, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 6, 4, 1, 5, 1, this->year, 0);
        set_round_draw((Row65_46 *)rounds, 29, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_team_count = 1;
        *(s16 *)out_start = 0;
        ScheduledRound2 *playoff_round = (ScheduledRound2 *)allocate(104);
        if (playoff_round == 0) {
            REPORT_ERROR(cro_a1_source, 280);
            return 0;
        }
        set_round_day((s32)playoff_round, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)playoff_round, 0, 13, 4, 1, 5, 1, this->year, 0);
        playoff_round->field_7 = 160;
        playoff_round->field_9 = 0;
        playoff_round->field_b = 0;
        playoff_round->field_d = 512;
        playoff_round->field_17 = 5;
        playoff_round->team_count = this->playoff_tie_count * 2;
        playoff_round->tie_count = this->playoff_tie_count;
        playoff_round->field_1c = this->playoff_tie_count * 2;
        playoff_round->match_rule_flags = 3;
        playoff_round->field_1e = 0;
        playoff_round->field_20 = 0;
        playoff_round->field_21 = 2;
        playoff_round->field_22 = 4;
        playoff_round->field_5c = 0;
        playoff_round->field_60 = 0;
        playoff_round->field_64 = 0;
        return playoff_round;
    }
    return 0;
}

// fn_005147b0 exact
u32 League::pick_league_clubs_cro_a1()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 16;
    allocated = (char *)allocate(0x3b0);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry4 *)allocated;
    if (allocated == 0) {
        split_path(cro_a1_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x145);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    if ((s32)count > 0) {
        do {
            profile = club->division;
            if (profile != 0) {
                u32 country = profile->id;
                u32 wanted = CROATIAN_A1_DIVISION;
                if (country == wanted) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((u16)(s16)(s8)selected == (u16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            ++scan;
            club++;
        } while ((s32)(s16)(u16)scan < (s32)count);
    }
    if ((u16)(s16)(s8)selected != (u16)self->team_count) {
        return 0;
    }
    allocated = self->get_prize_pool(0x7530);
    self->prize_pool = allocated;
    self->field_e1 = 1;
    self->pay_each_club(0x186a0, 0);
    return 1;
}

// fn_005148e0 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 CroA1::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *p;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    ((League *)p)->times_played = 2;
    p[0xc2] = 3;
    p[0xc3] = 1;
    p[0xc4] = 2;
    ((League *)p)->field_ab = 0;
    ((League *)p)->field_db = 0;
    p[0x42] = 1;
    p[0xc5] = 4;
    p[0xc6] = 1;
    p[0xc7] = 2;
    p[0xc8] = 0;
    p[0xbe] = 0;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 2;
    ((League *)p)->higher_division_id = 0xffffffffu;
    ((League *)p)->lower_division_id = (u32)CROATIAN_A2_A_DIVISION;
    p[0xd9] |= 0x40;
    p[0x52] = 2;
    p[0x4a] = 3;
    p[0x49] = 7;
    ((League *)p)->field_e6 = 1;
    ((League *)p)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, 0);
    return 1;
}

// fn_005149a0 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_cro_a1()
{
    char unused[256];
    char unused_2[256];
    char *child_stages;
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)this)->call(1);
    promote_and_relegate_clubs();
    split_clubs_into_divisions();
    free_table(0);
    fixture_list = (char *)this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    child_stages = this->child_stages;
    if (child_stages != 0) {
        free_memory((s32)child_stages);
    }
    this->year++;
    this->child_stages = 0;
    this->stage = 0;
    this->current_stage = (Club *)-1;
    this->field_4c = 1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(cro_a1_source, 448);
        return;
    }
    if (pick_league_clubs_cro_a1() == 0) {
        REPORT_ERROR(cro_a1_source, 455);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(cro_a1_source, 461);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(cro_a1_source, 468);
        return;
    }
    ((League *)((s32 *)competition_objects)[CROATIAN_A2_A_DIVISION])->adjust_club_values(1, 3, -3, 1);
    ((League *)((s32 *)competition_objects)[CROATIAN_A2_B_DIVISION])->adjust_club_values(1, 3, -3, 1);
    ((V8_2 *)((s32 *)competition_objects)[CROATIAN_A2_A_DIVISION])->call();
    ((V8_2 *)((s32 *)competition_objects)[CROATIAN_A2_B_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00514bd0 exact
void CroA1::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(cro_a1_source, 506);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        create_relegation_playoff();
    }
}

// fn_00514c60 plays alone
#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(37, V94_0, void, ());
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}

void CroA1::create_relegation_playoff()
{
    s32 whole_frame[150];
    CroA1 *self = this;
    u8 frame[4];
    s32 value;
    Cup *playoff_cup;
    s16 entry_count;
    s16 next_entry;
    s8 tie_count;
    s16 place;
    s32 table_offset;
    s32 table_entry;
    s32 table_base;
    s32 value_6;
    s32 value_7;
    place = 0;
    next_entry = 0;
    if (self->team_count > 0) {
        entry_count = 0;
        for (; place < self->team_count; place++) {
            if (place < self->team_count - 1) {
                value_7 = self->table;
                value_6 = place * 59;
                if (*(s16 *)(value_7 + value_6 + 25) == *(s16 *)(value_7 + value_6 + 84) && *(s8 *)(value_7 + value_6 + 55) != 3 && *(s8 *)(value_7 + value_6 + 114) != 3) {
                    *(s32 *)((u32)*(u8 (*)[64])(s32)&whole_frame[3] + entry_count * 4) = *(s32 *)(value_7 + value_6);
                    *(s32 *)((u32)*(u8 (*)[64])(s32)&whole_frame[3] + (s16)(next_entry + 1) * 4) = *(s32 *)(place * 59 + value_7 + 59);
                    entry_count = next_entry + 2;
                    *(s8 *)(value_7 + value_6 + 58) = place + 2;
                    *(s8 *)(value_6 + self->table + 116) = place++ + 1;
                    *(s8 *)(value_6 + self->table + 55) = 1;
                    *(s8 *)(value_6 + self->table + 114) = 1;
                    next_entry = entry_count;
                    continue;
                }
            }
            if (place > 0) {
                table_offset = place * 59;
                table_base = self->table;
                table_entry = table_offset + table_base;
                if (*(s16 *)(table_offset + table_base + 25) == *(s16 *)(table_entry - 34)) {
                    *(s8 *)(table_entry + 58) = place + 1;
                    *(s8 *)(table_offset + self->table + 57) = *(s8 *)(table_offset + self->table + 58);
                }
            }
        }
    } else {
        entry_count = 0;
    }
    tie_count = entry_count / 2;
    self->playoff_tie_count = tie_count;
    if (tie_count == 0) {
        self->field_2c = 0;
        self->current_stage = -1;
        self->field_e6 = 0;
        ((V94_0 *)self)->call();
    } else {
        value = ((V3c_1 *)self)->call(0, (u32)&whole_frame[1], (u32)&whole_frame[2], 0);
        playoff_cup = (Cup *)new fn_00522e00((s32)self, entry_count, (u32)*(u8 (*)[64])(s32)&whole_frame[3], whole_frame[1], self->competition, value, self->year, 0, 1, whole_frame[2], 20, 0, 0, 0, 0);
        *(s32 *)self->stages = (s32)playoff_cup;
        if (*(s32 *)self->stages == 0) {
            REPORT_ERROR(cro_a1_source, 587);
        } else {
            free_memory(value);
            ((Cup *)*(s32 *)self->stages)->advance_to_round(0);
            self->current_stage = 0;
            self->sort_rules = 6;
        }
    }
}

// fn_00514ed0 exact
namespace here {
    void fn_004afbd0(s32, s32, s32);
    s32 fn_009452ca(s32) throw();
}

u32 League::promote_and_relegate_clubs()
{
    char unused[256];
    char unused_2[256];
    char *text;
    WcAsiaLeague *wc_asia_league;
    Club **club;
    Club *club_2;
    Competition *division;
    Nation *nation;
    s32 result;
    text = (char *)competition_objects;
    WcAsiaLeague *croatian_league = (WcAsiaLeague *)((s32 *)text)[CROATIAN_A2_A_DIVISION];
    s32 candidate_count = 0;
    wc_asia_league = (WcAsiaLeague *)((s32 *)text)[CROATIAN_A2_B_DIVISION];
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(cro_a1_source, (char *)candidates, (char *)candidates, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 722);
            result = show_message(error_title, message_text, candidates);
            left_button_down = candidates;
        }
        return result;
    }
    club_2 = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club_2 = club_2 + 1) {
        nation = club_2->nation;
        if (nation != 0 && nation->id == CROATIA) {
            division = club_2->division;
            if (division != 0) {
                s32 division_id = division->id;
                if (division_id == A_LOWER_DIVISION || division_id == CROATIAN_THIRD_DIVISION_NORTH || division_id == CROATIAN_THIRD_DIVISION_EAST || division_id == CROATIAN_THIRD_DIVISION_SOUTH || division_id == CROATIAN_THIRD_DIVISION_WEST) {
                    ((s32 *)candidates)[(s16)candidate_count++] = (s32)club_2;
                }
            }
        }
    }
    if ((s16)candidate_count < 4) {
        return here::fn_009452ca(candidates);
    }
    here::fn_004afbd0(candidates, candidate_count, 4);
    club = (Club **)candidates;
    for (s32 left = 4; left != 0; left--) {
        move_club_to_division(*club, &competitions[CROATIAN_A2_A_DIVISION], 1);
        club++;
    }
    s32 team_total = croatian_league->team_count;
    for (s32 place = 0; place < team_total; place++) {
        if (*(s8 *)((u32)croatian_league->get_team_entry(place) + 55) == 3) {
            s32 value_4 = A_LOWER_DIVISION;
            relegate_club(croatian_league->get_team_entry(place)->club, &competitions[value_4], 1);
        }
        if (*(s8 *)((u32)wc_asia_league->get_team_entry(place) + 55) == 3) {
            s32 value_5 = A_LOWER_DIVISION;
            relegate_club(wc_asia_league->get_team_entry(place)->club, &competitions[value_5], 1);
        }
    }
    return here::fn_009452ca(candidates);
}

// fn_005150f0 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions(s32 value)
{
    ((Va4_0 *)((s32 *)competition_objects)[CROATIAN_A1_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[CROATIAN_A2_A_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[CROATIAN_A2_B_DIVISION])->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[CROATIAN_A1_DIVISION], (League *)((s32 *)competition_objects)[CROATIAN_A2_A_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[CROATIAN_A1_DIVISION], (League *)((s32 *)competition_objects)[CROATIAN_A2_B_DIVISION], 1, 1, -1, -1);
}
