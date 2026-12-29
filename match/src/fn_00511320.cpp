#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
};

void draw_credits_special_thanks()
{
    s32 unused;
    u32 value;
    s32 unused_2;
    u32 value_2;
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
    s32 credits_panel_2;
    s16 yellow_colour_2;
    s32 credits_box_2;
    s32 bottom;
    s32 panel;
    s16 colour;
    s32 box;
    s32 width;
    s32 unused_25;
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, (u32)empty_text, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b5294);
    if (credits_box == screens.get_page_value(0) && (s16)*(s32 *)&credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, g_00ae1874);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 100, (u16)*(s32 *)&credits_drawing * 0x10000 | (u16)*(s32 *)&credits_line, g_00ae1874);
    }
    if (credits_drawing == credits_page) {
        colour = yellow_colour;
        panel = *(s32 *)&credits_panel;
        box = credits_box;
        width = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, width, 0, 0, box, 1, 0, 0, 1, 3, colour, (u32)text_buffer, 0, 0, 0, panel);
        yellow_colour_2 = yellow_colour;
        credits_panel_2 = *(s32 *)&credits_panel;
        credits_box_2 = credits_box;
        bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_2);
    }
    credits_line += 2;
    format_text(text_buffer, g_009b527c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b526c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b525c);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5248, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b5234);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b522c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    if (get_current_language() == 0) {
        print_to_text(text_buffer, g_009b5220);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5210, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5220);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5200, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b51ec);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_0099aa30, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b51cc);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b51bc, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b51ac);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b51a0, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5190);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5184, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b515c, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b513c, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5120, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, credits_text_11);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5110, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b50f4);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b50e4, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b50c4);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b2940, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b50a8);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5098, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5084);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b185c, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5068);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5050, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
        print_to_text(text_buffer, g_009b5068);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5030, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
    }
    format_text(text_buffer, g_009b5014);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b5008, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    if (get_current_language() == 0) {
        print_to_text(text_buffer, g_009b4fec);
        credits_line++;
        if (credits_drawing == credits_page) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4fdc, 0, 0, 0, credits_panel);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        }
    }
    format_text(text_buffer, g_009b4fcc);
    credits_line++;
    if (credits_drawing == credits_page) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4fc4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
    }
    format_text(text_buffer, g_009b4fb0);
    value_2 = get_current_language() - 2;
    switch ((s32)value_2) {
    case 2:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f9c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 3:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f88, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 7:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f78, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 8:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f6c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 0:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f58, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 4:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f48, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    default:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f38, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    }
L80_l:;
    ;
    format_text(text_buffer, g_009b4f20);
    value = get_current_language() - 2;
    switch ((s32)value) {
    case 2:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4f0c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 3:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ef4, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 7:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ee0, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 8:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ed0, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 0:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4ebc, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    case 4:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4eac, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    default:
        credits_line++;
        if (credits_drawing != credits_page) {
            break;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 440, 0, 0, credits_box, 1, 0, 0, 1, 3, light_grey_colour, (u32)g_009b4e9c, 0, 0, 0, credits_panel);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 450, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_blue_colour, (u32)text_buffer, 0, 0, 0, credits_panel);
        break;
    }
}
