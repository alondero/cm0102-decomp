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
    format_text(text_buffer, credits_additional_testing_text_1);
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
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, width + 130, 0, 0, box, 1, 0, 0, 1, 3, colour, text_buffer, 0, 0, 0, panel);
        yellow_colour_2 = yellow_colour;
        credits_panel_2 = *(s32 *)&credits_panel;
        credits_box_2 = credits_box;
        bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    credits_scroll_row_2 = 0;
    credits_scroll_row = 0;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_2, 0, 0, 0, credits_panel);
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
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_3, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_3, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_4, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_4, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_5, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_5, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_6, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_6, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_7, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_7, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_8, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_8, 0, 0, 0, credits_panel);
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
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_9, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_9, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_10, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_10, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_11, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_11, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_12, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_12, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_13, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_13, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_14, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_14, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_15, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_15, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_16, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_16, 0, 0, 0, credits_panel);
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
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_17, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_17, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_18, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_18, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_19, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_19, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_20, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_20, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_21, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_21, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_22, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_22, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_23, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_23, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_24, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_24, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_25, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_25, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_26, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_26, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_27, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_27, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_28, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_28, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_29, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_29, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_30, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_30, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_31, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_31, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_32, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_32, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_33, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_33, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_34, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_34, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_35, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_35, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_36, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_36, 0, 0, 0, credits_panel);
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
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_37, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_37, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_38, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_38, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_39, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_39, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_40, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_40, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_41, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_41, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_42, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_42, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_43, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_43, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_44, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_44, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_45, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_45, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_46, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_46, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_47, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_47, 0, 0, 0, credits_panel);
        }
        credits_scroll_row_2 = -credits_scroll_row + 1;
        credits_scroll_row = credits_scroll_row_2;
    }
    if (credits_scroll_row_2 == 0) {
        credits_line++;
    }
    if (credits_drawing == credits_page) {
        if (credits_scroll_row_2 == 0) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_48, credits_scroll_row_2, credits_scroll_row_2, credits_scroll_row_2, credits_panel);
        } else {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_additional_testing_text_48, 0, 0, 0, credits_panel);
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
    format_text(text_buffer, credits_special_thanks_text_1);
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
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, width, 0, 0, box, 1, 0, 0, 1, 3, colour, text_buffer, 0, 0, 0, panel);
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    format_text(text_buffer, credits_special_thanks_text_2);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_3, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_special_thanks_text_4);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_5, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_special_thanks_text_6);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_7, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    if (get_current_language() == 0) {
        print_to_text(text_buffer, credits_special_thanks_text_8);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_9, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_8);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_10, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)coach_news_text_text_23, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_12);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_13, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_14);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_15, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_16);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_17, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_18, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_19, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_20, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_21, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_22);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_23, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_24);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)jamie_wire_name, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_25);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_26, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_27);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)tom_sheldon_name, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_28);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_29, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_special_thanks_text_28);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_30, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
    }
    format_text(text_buffer, credits_special_thanks_text_31);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_32, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    if (get_current_language() == 0) {
        print_to_text(text_buffer, credits_special_thanks_text_33);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_34, 0, 0, 0, credits_panel);
            ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
    }
    format_text(text_buffer, credits_special_thanks_text_35);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_36, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, credits_special_thanks_text_37);
    u32 language_index = get_current_language() - 2;
    switch ((s32)language_index) {
    case 2:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_38, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 3:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_39, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 7:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_40, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 8:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_41, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 0:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_42, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 4:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_43, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    default:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_44, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    }
    ;
    format_text(text_buffer, credits_special_thanks_text_45);
    u32 language_case = get_current_language() - 2;
    switch ((s32)language_case) {
    case 2:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_46, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 3:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_47, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 7:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_48, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 8:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_49, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 0:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_50, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 4:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_51, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    default:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_special_thanks_text_52, 0, 0, 0, credits_panel);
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
    format_text(text_buffer, credits_best_wishes_text_1);
    if (credits_drawing == credits_page) {
        s16 colour = yellow_colour;
        s32 panel = *(s32 *)&credits_panel;
        s32 box = credits_box;
        s32 width = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, width, 0, 0, box, 1, 0, 0, 1, 3, colour, text_buffer, 0, 0, 0, panel);
        s16 yellow_colour_2 = yellow_colour;
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    format_text(text_buffer, best_wishes_credit);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_best_wishes_text_2, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, best_wishes_credit);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_best_wishes_text_3, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, best_wishes_credit);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_best_wishes_text_4, 0, 0, 0, credits_panel);
        ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
}

// fn_00513180 exact
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
    s32 pick_title_colour(s32);  // fn_00839590
}

void CroA1::draw_game_credits()
{
    credits_page = 0;
    credits_drawing = 0;
    credits_line = 0;
    credits_page = screens.get_page_value(2);
    set_section_background(10, 0);
    screens.draw_title_bar(here::pick_title_colour(0), here::pick_title_colour(1), get_game_title());
    draw_menubar(4, 0);
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
    format_text(text_buffer, game_credits_title);
    screens.draw_heading(text_buffer, 0);
    format_text(text_buffer, view_label_2);
    credits_view_box = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    s8 row_count = credits_visible_rows = 349 / here::get_font_height(3);
    credits_panel = ((Display *)page_displays[current_page].display)->create_area(110, 170, 780, 535, 1, 0, row_count, 0, 2, 0, -1);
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
        ((Area *)(page_displays[current_page].display + (s16)panel * 3057 + 4))->set_scroll_line(page);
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
        screens.set_page_value(0, screens.get_list_first_line(screens.get_page_value(1)), 0);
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
    strcpy(text_buffer, credits_eidos_text_1);
    s16 colour = yellow_colour;
    s32 panel = *(s32 *)&credits_panel;
    s32 box = credits_box;
    s32 width = get_text_width(3, text_buffer) + 130;
    credits_box++;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, width, 0, 0, box, 1, 0, 0, 1, 3, colour, text_buffer, 0, 0, 0, panel);
    s16 yellow_colour_2 = yellow_colour;
    s32 credits_panel_2 = *(s32 *)&credits_panel;
    s32 credits_box_2 = credits_box;
    s32 bottom = get_text_width(3, text_buffer) + 130;
    credits_box++;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    format_text(text_buffer, credits_publishers_text_1);
    ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)credits_publishers_text_2, 0, 0, 0, credits_panel);
    ((T *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    ((T *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
}

// fn_00513750 plays
#pragma pack(1)
namespace here {
    s32 read_file_character(s32) throw();  // fn_009469e0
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
    s32 file_char;
    s32 file_char_2;
    file = open_file(build_file_path(extra_data_folder, fan_site_links_text_1), text_read_mode);
    if (file != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, empty_text, 0, 0, 0, credits_panel);
        format_text(text_buffer, fan_site_links_text_2);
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
        s32 read_result = here::read_file_character((s32)file);
        s8 letter = read_result;
        if (read_result != -1) {
            do {
                *(s8 *)((u32)frame.text_2 + length) = letter;
                length++;
                if (length > 255) {
                    length = 255;
                }
                *(s8 *)((u32)frame.text_2 + length) = 0;
                if (length >= 7 && string_length_checked((char *)((u32)frame.text + length), fan_site_links_text_3) == 0) {
                    s32 url_length = 0;
                    frame.text_2[0] = 0;
                    s32 file_char_3 = here::read_file_character((s32)file);
                    u8 file_char_4 = file_char_3;
                    if (file_char_3 != -1) {
                        do {
                            if (file_char_4 <= 32) {
                                break;
                            }
                            *(s8 *)((u32)frame.text_2 + url_length) = file_char_4;
                            url_length++;
                            if (url_length > 255) {
                                url_length = 255;
                            }
                            *(s8 *)((u32)frame.text_2 + url_length) = 0;
                            file_char_2 = here::read_file_character((s32)file);
                            file_char_4 = file_char_2;
                        } while (file_char_2 != -1);
                    }
                    s32 file_char_5 = here::read_file_character((s32)file);
                    u8 name_char = file_char_5;
                    if (file_char_5 != -1) {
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
                            file_char = here::read_file_character((s32)file);
                            name_char = file_char;
                        } while (file_char != -1);
                    } else {
                        length = 0;
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, frame.text_2, 0, 0, 0, credits_panel);
                }
                char_code = here::read_file_character((s32)file);
                letter = char_code;
            } while (char_code != -1);
        }
        close_file((s32)file);
    }
}

// fn_00513a20 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void draw_credits_publishers();  // fn_00513500
    s32 get_font_height(s32);  // fn_005e5cd0
    s16 pick_title_colour(s32);  // fn_00839590
}

s32 show_web_sites()
{
    char *game_title;
    show_random_background();
    game_title = get_game_title();
    s16 second_title_colour = here::pick_title_colour(1);
    screens.draw_title_bar(here::pick_title_colour(0), second_title_colour, game_title);
    draw_menubar(4, 0);
    format_text(text_buffer, web_sites_title);
    screens.draw_heading(text_buffer, 0);
    s8 row_count = 374 / here::get_font_height(3);
    credits_visible_rows = row_count;
    credits_panel = ((Display *)page_displays[current_page].display)->create_area(110, 145, 780, 535, 1, 0, row_count, 0, 2, 0, -1);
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
    format_text(text_buffer, web_sites_text_1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, web_sites_text_2, 0, 0, 0, credits_panel);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, text_buffer, 0, 0, 0, credits_panel);
    format_text(text_buffer, web_sites_text_3);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 130, 0, 760, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, web_sites_text_4, 0, 0, 0, credits_panel);
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, text_buffer, 0, 0, 0, credits_panel);
    here::draw_credits_publishers();
    draw_fan_site_links();
    s32 page_value = screens.get_page_value(0);
    s32 credits_panel_4 = *(s32 *)&credits_panel;
    if ((s16)credits_panel_4 != -1) {
        ((Area *)(page_displays[current_page].display + (s16)credits_panel_4 * 3057 + 4))->set_scroll_line(page_value);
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
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 pick_league_clubs_cro_a1();  // fn_005147b0
    u32 set_up_rules();  // fn_005148e0
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
    u32 rank_entrants();  // fn_0068a850
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct CroatianFirstLeagueObject : LeagueObject {  // fn_00513e10_00514050
    CroatianFirstLeagueObject(u16, u32);
    virtual ~CroatianFirstLeagueObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_cro_a1();  // fn_005149a0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_cro_a2b();  // fn_00516360
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_00514bd0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005140e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_rus_prm();  // fn_007ebc40
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005148e0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions();  // fn_005150f0
};
#pragma pack(pop)

CroatianFirstLeagueObject::CroatianFirstLeagueObject(u16 year, u32 competition_id)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    pointer[1] = competition_id;
    *((u8 *)pointer + 0x50) = 0x21;
    if (((T *)(s32 *)pointer)->load_stored_league(1) != 0) {
        return;
    }
    *((u8 *)pointer + 0xee) = 0;
    pointer[0x13] = 1;
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    pointer[0xc] = (u32)-1;
    pointer[0xb] = 0;
    pointer[3] = 0;
    if (((T *)(void *)pointer)->set_up_rules() == 0) {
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
    if (((T *)(s32)pointer)->sort_table(0) == 0) {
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
    u32 result = (u32)new CompetitionStatsObject((u32)pointer);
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
        ((T *)(u32)pointer)->rank_entrants();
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
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct BelFirstBase : LeagueBase {  // fn_00514050
    virtual ~BelFirstBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_cro_a1();  // fn_005149a0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_cro_a2b();  // fn_00516360
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_00514bd0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005140e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_rus_prm();  // fn_007ebc40
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005148e0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions();  // fn_005150f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

BelFirstBase::~BelFirstBase()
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
        ((T *)owned)->destroy_competition_stats();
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
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 31, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 28, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 7, 8, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 11, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 18, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 25, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 2, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 12, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 16, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 23, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 30, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 6, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 20, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 27, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 4, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 11, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 19, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 29, 1, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 26, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 4, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 11, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 18, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 25, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 1, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 8, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 15, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 22, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 29, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 6, 4, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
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
        playoff_round->round_name_id = 160;
        playoff_round->fixture_round_number = 0;
        playoff_round->draw_rule_flags = 0;
        playoff_round->first_match_rule_flags = 512;
        playoff_round->fixture_priority = 5;
        playoff_round->team_count = this->playoff_tie_count * 2;
        playoff_round->tie_count = this->playoff_tie_count;
        playoff_round->new_entrant_count = this->playoff_tie_count * 2;
        playoff_round->match_rule_flags = 3;
        playoff_round->first_new_entrant = 0;
        playoff_round->max_replays = 0;
        playoff_round->legs_per_tie = 2;
        playoff_round->replay_delay_days = 4;
        playoff_round->match_prize_money = 0;
        playoff_round->winner_prize_money = 0;
        playoff_round->loser_prize_money = 0;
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
    self->prize_payout_mode = 1;
    self->pay_each_club(0x186a0, 0);
    return 1;
}

// fn_005148e0 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 CroA1::set_up_rules()
{
    void *self = (void *)this;
    u8 *p;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    ((League *)p)->times_played = 2;
    p[0xc2] = 3;
    p[0xc3] = 1;
    p[0xc4] = 2;
    ((League *)p)->match_rule_flags = 0;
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
    ((League *)p)->awaiting_next_phase = 1;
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
    this->season_recorded = 0;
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
    this->season_recorded = 1;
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
    if (sort_table(0) == 0) {
        REPORT_ERROR(cro_a1_source, 468);
        return;
    }
    ((League *)((s32 *)competition_objects)[CROATIAN_A2_A_DIVISION])->set_club_professional_status(1, 3, -3, 1);
    ((League *)((s32 *)competition_objects)[CROATIAN_A2_B_DIVISION])->set_club_professional_status(1, 3, -3, 1);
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
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(37, V94_0, void, ());
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}
#pragma pack(1)

void CroA1::create_relegation_playoff()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        char text_c[64];
        u8 unused_4c[524];
    } locals;
    CroA1 *self = this;
    u8 frame[4];
    s32 round_setup;
    Cup *playoff_cup;
    s16 entry_count;
    s16 next_entry;
    s8 tie_count;
    s16 place;
    s32 table_offset;
    s32 table_entry;
    s32 table_base;
    s32 place_offset;
    s32 table_2;
    place = 0;
    next_entry = 0;
    if (self->team_count > 0) {
        entry_count = 0;
        for (; place < self->team_count; place++) {
            if (place < self->team_count - 1) {
                table_2 = self->table;
                place_offset = place * 59;
                if (*(s16 *)(table_2 + place_offset + 25) == *(s16 *)(table_2 + place_offset + 84) && *(s8 *)(table_2 + place_offset + 55) != 3 && *(s8 *)(table_2 + place_offset + 114) != 3) {
                    *(s32 *)((u32)locals.text_c + entry_count * 4) = *(s32 *)(table_2 + place_offset);
                    *(s32 *)((u32)locals.text_c + (s16)(next_entry + 1) * 4) = *(s32 *)(place * 59 + table_2 + 59);
                    entry_count = next_entry + 2;
                    *(s8 *)(table_2 + place_offset + 58) = place + 2;
                    *(s8 *)(place_offset + self->table + 116) = place++ + 1;
                    *(s8 *)(place_offset + self->table + 55) = 1;
                    *(s8 *)(place_offset + self->table + 114) = 1;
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
        round_setup = ((V3c_1 *)self)->call(0, (u32)&locals.part_4, (u32)&locals.part_8, 0);
        playoff_cup = (Cup *)new CupStageObject((s32)self, entry_count, (u32)locals.text_c, locals.part_4, self->competition, round_setup, self->year, 0, 1, locals.part_8, 20, 0, 0, 0, 0);
        *(s32 *)self->stages = (s32)playoff_cup;
        if (*(s32 *)self->stages == 0) {
            REPORT_ERROR(cro_a1_source, 587);
        } else {
            free_memory(round_setup);
            ((Cup *)*(s32 *)self->stages)->advance_to_round(0);
            self->current_stage = 0;
            self->sort_rules = 6;
        }
    }
}

// fn_00514ed0 exact
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
    s32 free_memory(s32) throw();  // fn_009452ca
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
        return here::free_memory(candidates);
    }
    here::shuffle_top_clubs(candidates, candidate_count, 4);
    club = (Club **)candidates;
    for (s32 left = 4; left != 0; left--) {
        move_club_to_division(*club, &competitions[CROATIAN_A2_A_DIVISION], 1);
        club++;
    }
    s32 team_total = croatian_league->team_count;
    for (s32 place = 0; place < team_total; place++) {
        if (*(s8 *)((u32)croatian_league->get_team_entry(place) + 55) == 3) {
            s32 lower_division_id = A_LOWER_DIVISION;
            relegate_club(croatian_league->get_team_entry(place)->club, &competitions[lower_division_id], 1);
        }
        if (*(s8 *)((u32)wc_asia_league->get_team_entry(place) + 55) == 3) {
            s32 lower_division_id_2 = A_LOWER_DIVISION;
            relegate_club(wc_asia_league->get_team_entry(place)->club, &competitions[lower_division_id_2], 1);
        }
    }
    return here::free_memory(candidates);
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
