// gre_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005e5aa0 exact
s32 note_marked_position(s16 position)
{
    if (marked_position_count == marked_character_index) {
        marked_position = position;
    }
    marked_position_count++;
    return 0;
}

// fn_005e5ad0 plays
namespace here {
    s32 get_kerning_offset(s32, s32, s32);  // fn_005e5d60
}

s32 get_text_width(s16 font, s32 text_pointer)
{
    s32 out[2048];
    s16 *count;
    expand_to_wide_text((u32)out, (char *)text_pointer);
    if (current_font != -1) {
        switch (font) {
        case 0:
            return ((Formation *)loaded_fonts)->measure_text_width(0, 9, (u32)out);
        case 1:
            return small_text_renderer.measure_text_width(0, 9, (u32)out);
        case 2:
            return small_text_renderer.measure_text_width(0, 10, (u32)out);
        case 3:
            return text_renderer.measure_text_width(0, 14, (u32)out);
        case 4:
            return text_renderer.measure_text_width(0, 16, (u32)out);
        case 5:
            return text_renderer.measure_text_width(0, 18, (u32)out);
        case 6:
            return large_text_renderer.measure_text_width(0, 20, (u32)out);
        case 7:
            return large_text_renderer.measure_text_width(0, 22, (u32)out);
        }
    } else {
        if (font == -1) {
            return 0;
        }
        if (out != 0) {
            s32 char_code_2 = out[0];
            u16 char_code = char_code_2;
            s32 result = 0;
            s32 count_2 = 1;
            result = 0;
            if ((s16)char_code_2 != 0) {
                count = (s16 *)out;
                do {
                    if (char_code == 124) {
                        char_code = 32;
                    }
                    if (char_code >= 32) {
                        s32 glyph_width = *(s32 *)((u32)font_glyph_advances + (font * 0x1404 + char_code * 20));
                        result = result + here::get_kerning_offset(font, (u32)out, count_2) + glyph_width;
                    }
                    char_code = count[1];
                    count++;
                    count_2++;
                } while (char_code != 0);
            }
            return result;
        }
    }
    return 0;
}

// fn_005e5cd0 exact
u32 get_font_height(s16 font)
{
    if (current_font != -1) {
        switch (font) {
        case 0:
        case 1:
            return 15;
        case 2:
            return 18;
        case 3:
            return 21;
        case 4:
            return 24;
        case 5:
            return 27;
        case 6:
            return 39;
        case 7:
            return 45;
        default:
            return 0;
        }
    } else {
        if (font == -1) {
            return 0;
        }
        return *(s32 *)((u32)font_table + font * 0x1404);
    }
}

// fn_005e5d60 plays
s32 get_kerning_offset(s16 font, s32 kerning_table, s32 index)
{
    if (font == -1) {
        return 0;
    }
    if (kerning_table == 0) {
        return 0;
    }
    u16 current = ((s16 *)kerning_table)[index];
    if (current != 0) {
        u16 previous = ((s16 *)kerning_table)[index - 1];
        if (previous == 124) {
            previous = 32;
        }
        if (current == 124) {
            current = 32;
        }
        s32 offset = *(s32 *)((u32)font_space_advance + font * 0x1404) * 3 / 4 - *(s32 *)((u32)font_glyph_left_bearings + (font * 0x1404 + current * 20)) - *(s32 *)((u32)font_glyph_right_bearings + (font * 0x1404 + previous * 20));
        if (offset < 0) {
            return 0;
        }
        return offset;
    }
    return 0;
}

// fn_005e5df0 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    s32 draw_box(s32, s32, s32, s32, s32, s32);  // fn_005e3b50
    void draw_rounded_shape(s32, s32, s32, s32, s32, s32);  // fn_005e7840
}

u32 draw_panel(s32 left, s32 top, s32 right, s32 bottom, s32 style, u16 colour, s16 border_colour)
{
    struct Frame {
        u8 unused[4];
        char rect[16];
        s32 values[27];
    } frame;
    s32 display_off;
    s16 light_line_colour;
    s32 light_third;
    s32 third_divisor;
    s32 third_mask;
    u16 split_base_colour;
    char *clipped;
    s16 light_high_bits;
    s32 light_green;
    s32 green_divisor;
    s32 green_mask;
    s32 light_red;
    s32 blue_divisor;
    s32 blue_mask;
    s32 middle_y;
    VirtualTable *line_right;
    s16 dark_line_colour;
    s32 dark_third;
    s16 dark_high_bits;
    s32 dark_green;
    s32 dark_red;
    s32 rule_y;
    s16 underline_colour;
    s32 underline_third;
    u16 underline_base_colour;
    s16 underline_high_bits;
    s32 underline_green;
    s32 underline_green_mask;
    s32 underline_red;
    s32 rings_left;
    s32 border_width;
    s16 far_edge_colour;
    s16 near_edge_colour;
    s32 lighter_third;
    s32 lighter_percent;
    s8 shade_percent;
    s32 shade_step;
    s32 frame_third_mask;
    u16 frame_base_colour;
    s16 lighter_high_bits;
    s32 lighter_green;
    s32 frame_green_mask;
    s32 lighter_red;
    s32 frame_blue_mask;
    s32 darker_third;
    s32 darker_percent;
    s16 darker_high_bits;
    s32 darker_green;
    s32 darker_red;
    s32 below_ring_top;
    s32 ring_top;
    s32 inner_top;
    s32 ring_right;
    s32 inner_right;
    s32 ring_bottom;
    s32 left_offset;
    VirtualTable *ring_left;
    s32 line_y;
    s16 row_colour;
    s32 row_third;
    s32 row_percent;
    s32 row_fade;
    s16 row_high_bits;
    s32 row_green;
    s32 row_green_mask;
    s32 row_red;
    s32 line_x;
    s16 column_colour;
    s32 column_third;
    s32 column_percent;
    s32 column_fade;
    s16 column_high_bits;
    s32 column_green;
    s32 column_green_mask;
    s32 column_red;
    s16 fill_colour;
    s32 surface;
    s16 swapped_colour;
    display_off = is_display_disabled;
    if (display_off == 0) {
        if ((style & 0x20000) != 0) {
            right -= 2;
            bottom -= 2;
        }
        if ((style & 0x40000) != 0) {
            left += 2;
            top += 2;
        }
        if ((style & 0x1000) != 0) {
            if (screen_surface == 0) {
                fill_colour = 0;
                colour = 0;
            } else {
                clipped = clip_rect_to_screen((VirtualTable *)left, top, (VirtualTable *)left, top, (s32 *)(u32)frame.rect);
                colour = (s32)clipped;
                fill_colour = (s32)clipped;
                if (clipped != 0) {
                    surface = screen_surface;
                    frame.values[0] = 108;
                    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)surface + 100))(surface, (u32)frame.rect, (u32)frame.values, 17, 0) != 0) {
                        fill_colour = 0;
                        colour = 0;
                    } else {
                        colour = *(s16 *)frame.values[9];
                        ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                        fill_colour = colour;
                    }
                }
            }
        } else {
            fill_colour = colour;
        }
        if ((s8)(style & 2) != 0) {
            dim_screen_area(left, top, right, bottom);
        } else if ((s8)(style & 16) != 0) {
            if ((style & 0x10000) != 0) {
                here::draw_rounded_shape(left, top, right, bottom, 4, fill_colour);
            } else {
                here::draw_box(left, top, right, bottom, 4, fill_colour);
            }
        } else if ((s8)(style & 4) != 0) {
            if (left <= right) {
                column_fade = 0;
                line_x = left;
                do {
                    if (is_display_disabled != 0) {
                        column_colour = 0;
                    } else {
                        column_green_mask = display_green_mask;
                        column_percent = (u8)(column_fade / (right - left) + 100);
                        column_red = (u8)((u32)((colour & display_red_mask) * 256) / (u32)(display_red_mask + 1)) * column_percent / 100;
                        column_green = (u8)((u32)((colour & column_green_mask) * 256) / (u32)(column_green_mask + 1)) * column_percent / 100;
                        column_third = (u8)((u32)((colour & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * column_percent / 100;
                        if (column_third >= 255) {
                            column_third = 255;
                        }
                        if (column_green >= 255) {
                            column_green = 255;
                        }
                        if (column_red >= 255) {
                            column_red = 255;
                        }
                        if (column_green_mask == 2016) {
                            column_high_bits = ((u8)(column_red & 248) * 32 | (u8)column_green & 0xfffc) * 8;
                        } else {
                            column_high_bits = (((u8)column_red & 0xfff8) * 32 | (u8)column_green & 0xfff8) * 4;
                        }
                        column_colour = column_high_bits | (u8)((u8)column_third >> 3);
                    }
                    draw_line(line_x, top, (VirtualTable *)line_x, bottom, 2, column_colour);
                    line_x++;
                    column_fade -= 100;
                } while (line_x <= right);
            }
        } else if ((s8)(style & 8) != 0 && top <= bottom) {
            row_fade = 0;
            line_y = top;
            do {
                if (is_display_disabled != 0) {
                    row_colour = 0;
                } else {
                    row_green_mask = display_green_mask;
                    row_percent = (u8)(row_fade / (bottom - top) + 100);
                    row_red = (u8)((u32)((colour & display_red_mask) * 256) / (u32)(display_red_mask + 1)) * row_percent / 100;
                    row_green = (u8)((u32)((colour & row_green_mask) * 256) / (u32)(row_green_mask + 1)) * row_percent / 100;
                    row_third = (u8)((u32)((colour & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * row_percent / 100;
                    if (row_third >= 255) {
                        row_third = 255;
                    }
                    if (row_green >= 255) {
                        row_green = 255;
                    }
                    if (row_red >= 255) {
                        row_red = 255;
                    }
                    if (row_green_mask == 2016) {
                        row_high_bits = ((u8)(row_red & 248) * 32 | (u8)row_green & 0xfffc) * 8;
                    } else {
                        row_high_bits = (((u8)row_red & 0xfff8) * 32 | (u8)row_green & 0xfff8) * 4;
                    }
                    row_colour = row_high_bits | (u8)((u8)row_third >> 3);
                }
                draw_line(left, line_y, (VirtualTable *)right, line_y, 2, row_colour);
                line_y++;
                row_fade -= 100;
            } while (line_y <= bottom);
        }
        if ((s8)(style & 32) != 0) {
            if ((style & 0x10000) != 0) {
                if ((style & 0x2000) != 0) {
                    here::draw_rounded_shape(left, top, right, bottom, 1, border_colour);
                } else {
                    here::draw_rounded_shape(left, top, right, bottom, 2, border_colour);
                }
            } else if ((style & 512) != 0) {
                if ((style & 0x2000) != 0) {
                    here::draw_box(left, top, right, bottom, 1, colour);
                } else {
                    here::draw_box(left, top, right, bottom, 2, colour);
                }
            } else {
                if (right - left >= 50 && bottom - top >= 50 && bottom < 100 && (s8)(style & 16) != 0) {
                    border_width = 4;
                } else {
                    border_width = 2;
                }
                inner_top = border_width + top;
                inner_right = right - border_width;
                if (border_width >= 1) {
                    ring_top = inner_top - 1;
                    shade_step = 66;
                    ring_right = inner_right + 1;
                    left_offset = border_width + left - inner_top;
                    rings_left = border_width;
                    do {
                        frame_base_colour = colour;
                        if (colour == 0) {
                            frame_base_colour = *(s32 *)&navy_colour;
                        }
                        frame_third_mask = display_blue_mask;
                        shade_percent = shade_step / border_width;
                        frame_green_mask = display_green_mask;
                        frame_blue_mask = display_red_mask;
                        if (is_display_disabled != 0) {
                            near_edge_colour = 0;
                        } else {
                            lighter_percent = (u8)(shade_percent + 100);
                            lighter_red = (u8)((u32)((frame_base_colour & frame_blue_mask) * 256) / (u32)(frame_blue_mask + 1)) * lighter_percent / 100;
                            lighter_green = (u8)((u32)((frame_base_colour & frame_green_mask) * 256) / (u32)(frame_green_mask + 1)) * lighter_percent / 100;
                            lighter_third = (u8)((u32)((frame_base_colour & frame_third_mask) * 256) / (u32)(frame_third_mask + 1)) * lighter_percent / 100;
                            if (lighter_third >= 255) {
                                lighter_third = 255;
                            }
                            if (lighter_green >= 255) {
                                lighter_green = 255;
                            }
                            if (lighter_red >= 255) {
                                lighter_red = 255;
                            }
                            if (frame_green_mask == 2016) {
                                lighter_high_bits = ((u8)(lighter_red & 248) * 32 | (u8)lighter_green & 0xfffc) * 8;
                            } else {
                                lighter_high_bits = (((u8)lighter_red & 0xfff8) * 32 | (u8)lighter_green & 0xfff8) * 4;
                            }
                            near_edge_colour = lighter_high_bits | (u8)((u8)lighter_third >> 3);
                        }
                        if (is_display_disabled != 0) {
                            far_edge_colour = 0;
                        } else {
                            darker_percent = (u8)(100 - shade_percent);
                            darker_red = (u8)((u32)((colour & frame_blue_mask) * 256) / (u32)(frame_blue_mask + 1)) * darker_percent / 100;
                            darker_green = (u8)((u32)((colour & frame_green_mask) * 256) / (u32)(frame_green_mask + 1)) * darker_percent / 100;
                            darker_third = (u8)((u32)((colour & frame_third_mask) * 256) / (u32)(frame_third_mask + 1)) * darker_percent / 100;
                            if (darker_third >= 255) {
                                darker_third = 255;
                            }
                            if (darker_green >= 255) {
                                darker_green = 255;
                            }
                            if (darker_red >= 255) {
                                darker_red = 255;
                            }
                            if (frame_green_mask == 2016) {
                                darker_high_bits = ((u8)(darker_red & 248) * 32 | (u8)darker_green & 0xfffc) * 8;
                            } else {
                                darker_high_bits = (((u8)darker_red & 0xfff8) * 32 | (u8)darker_green & 0xfff8) * 4;
                            }
                            far_edge_colour = darker_high_bits | (u8)((u8)darker_third >> 3);
                        }
                        if ((style & 64) != 0) {
                            swapped_colour = near_edge_colour;
                            near_edge_colour = far_edge_colour;
                            far_edge_colour = swapped_colour;
                        }
                        ring_left = (VirtualTable *)(left_offset + ring_top);
                        draw_line((s32)ring_left, ring_top, (VirtualTable *)ring_right, ring_top, 2, near_edge_colour);
                        ring_bottom = bottom + ring_right - border_width - inner_right;
                        draw_line((s32)ring_left, ring_top, ring_left, ring_bottom, 2, near_edge_colour);
                        below_ring_top = ring_top + 1;
                        draw_line(ring_right, ring_bottom, (VirtualTable *)(left_offset + below_ring_top), ring_bottom, 2, far_edge_colour);
                        draw_line(ring_right, ring_bottom, (VirtualTable *)ring_right, below_ring_top, 2, far_edge_colour);
                        shade_step += 66;
                        ring_top--;
                        ring_right++;
                        rings_left--;
                    } while (rings_left != 0);
                }
            }
        } else {
            if ((s8)(style & 128) != 0) {
                underline_base_colour = colour;
                if (colour == 0) {
                    underline_base_colour = *(s32 *)&navy_colour;
                }
                if (is_display_disabled != 0) {
                    underline_colour = 0;
                } else {
                    underline_green_mask = display_green_mask;
                    underline_red = (u8)((u32)((underline_base_colour & display_red_mask) * 256) / (u32)(display_red_mask + 1)) * 90 / 100;
                    underline_green = (u8)((u32)((underline_base_colour & underline_green_mask) * 256) / (u32)(underline_green_mask + 1)) * 90 / 100;
                    underline_third = (u8)((u32)((underline_base_colour & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * 90 / 100;
                    if (underline_third >= 255) {
                        underline_third = 255;
                    }
                    if (underline_green >= 255) {
                        underline_green = 255;
                    }
                    if (underline_red >= 255) {
                        underline_red = 255;
                    }
                    if (underline_green_mask == 2016) {
                        underline_high_bits = ((u8)(underline_red & 248) * 32 | (u8)underline_green & 0xfffc) * 8;
                    } else {
                        underline_high_bits = (((u8)underline_red & 0xfff8) * 32 | (u8)underline_green & 0xfff8) * 4;
                    }
                    underline_colour = underline_high_bits | (u8)((u8)underline_third >> 3);
                }
                draw_line(left + 2, bottom, (VirtualTable *)(right - 2), bottom, 1, underline_colour);
            } else if ((style & 1024) != 0) {
                if ((style & 0x4000) != 0) {
                    if ((style & 0x8000) != 0) {
                        rule_y = top;
                    } else {
                        rule_y = (bottom - top) / 2 + top;
                    }
                    if ((style & 0x2000) != 0) {
                        draw_line(left, rule_y, (VirtualTable *)right, rule_y, 1, colour);
                    } else {
                        draw_line(left, rule_y, (VirtualTable *)right, rule_y, 2, colour);
                    }
                } else {
                    if ((style & 0x2000) != 0) {
                        draw_line(left, top, (VirtualTable *)right, bottom, 1, colour);
                    } else {
                        draw_line(left, top, (VirtualTable *)right, bottom, 2, colour);
                    }
                }
            }
        }
        if ((style & 0x1000000) != 0) {
            split_base_colour = colour;
            if (colour == 0) {
                split_base_colour = *(s32 *)&navy_colour;
            }
            if (is_display_disabled != 0) {
                light_line_colour = 0;
                dark_line_colour = 0;
            } else {
                blue_mask = display_red_mask;
                blue_divisor = blue_mask + 1;
                green_mask = display_green_mask;
                green_divisor = green_mask + 1;
                third_mask = display_blue_mask;
                third_divisor = third_mask + 1;
                light_red = (u8)((u32)((split_base_colour & blue_mask) * 256) / (u32)blue_divisor) * 133 / 100;
                light_green = (u8)((u32)((split_base_colour & green_mask) * 256) / (u32)green_divisor) * 133 / 100;
                light_third = (u8)((u32)((split_base_colour & third_mask) * 256) / (u32)third_divisor) * 133 / 100;
                if (light_third >= 255) {
                    light_third = 255;
                }
                if (light_green >= 255) {
                    light_green = 255;
                }
                if (light_red >= 255) {
                    light_red = 255;
                }
                if (display_green_mask == 2016) {
                    light_high_bits = ((u8)(light_red & 248) * 32 | (u8)light_green & 0xfffc) * 8;
                } else {
                    light_high_bits = (((u8)light_red & 0xfff8) * 32 | (u8)light_green & 0xfff8) * 4;
                }
                light_line_colour = light_high_bits | (u8)((u8)light_third >> 3);
                dark_red = (u8)((u32)((colour & blue_mask) * 256) / (u32)blue_divisor) * 66 / 100;
                dark_green = (u8)((u32)((colour & display_green_mask) * 256) / (u32)green_divisor) * 66 / 100;
                dark_third = (u8)((u32)((colour & display_blue_mask) * 256) / (u32)third_divisor) * 66 / 100;
                if (dark_third >= 255) {
                    dark_third = 255;
                }
                if (dark_green >= 255) {
                    dark_green = 255;
                }
                if (dark_red >= 255) {
                    dark_red = 255;
                }
                if (display_green_mask == 2016) {
                    dark_high_bits = ((u8)(dark_red & 248) * 32 | (u8)dark_green & 0xfffc) * 8;
                } else {
                    dark_high_bits = (((u8)dark_red & 0xfff8) * 32 | (u8)dark_green & 0xfff8) * 4;
                }
                dark_line_colour = dark_high_bits | (u8)((u8)dark_third >> 3);
            }
            middle_y = (bottom - top) / 2 + top;
            line_right = (VirtualTable *)(right - 2);
            draw_line(left + 2, middle_y, line_right, middle_y, 2, dark_line_colour);
            draw_line(left + 2, middle_y + 1, line_right, middle_y + 1, 2, light_line_colour);
        }
        if ((style & 2048) != 0) {
            return here::draw_box(left - 1, top - 1, right + 1, bottom + 1, 2, yellow_colour);
        }
        return style;
    }
    return display_off;
}

// fn_005e6d80 plays alone
#include "game.h"
struct T {
    void append_item(s32, s32);  // fn_0068d0d0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

void draw_text_in_box(s32 left, s32 top, s32 right, s32 bottom, s32 style, s32 font, s32 colour, char *text, s32 marked_index)
{
    u8 whole_frame[648];
    u8 frame[4];
    LinkedList *lines;
    char *line;
    s32 line_top;
    s32 line_advance;
    s32 line_height;
    VirtualTable *line_x;
    s32 dark_colour;
    u16 background_pixel;
    s32 dark_high_bits;
    s32 light_colour;
    s32 light_high_bits;
    char *colour_code_start;
    char *empty_source;
    *(s8 *)&whole_frame[384] = empty_text[0];
    memset((s32 *)*(u8 (*)[251])(s32)&whole_frame[385], 0, 249);
    if (is_display_disabled == 0 && (s16)font != -1 && text != 0) {
        s32 width = right - left + 1;
        s32 height = bottom - top + 1;
        lines = (LinkedList *)new ListObject();
        u32 empty_text_size = strlen(empty_text) + 1;
        empty_source = empty_text;
        s32 copied_dword_bytes = (empty_text_size >> 2) * 4;
        memcpy((s32 *)&whole_frame[24], (s32 *)empty_source, copied_dword_bytes);
        memcpy((s32 *)((u32)&whole_frame[24] + copied_dword_bytes), (s32 *)((s32)empty_source + copied_dword_bytes), empty_text_size & 3);
        s32 text_length = strlen(text);
        s32 line_is_full = 0;
        colour_code_start = (char *)(*(u8 (*)[16])(s32)&whole_frame[8] + 11);
        for (s32 j = 1; j <= text_length; j = j + 1, colour_code_start = colour_code_start + 1) {
            u8 character = *(u8 *)((s32)text + j - 1);
            if (character >= 32 && line_is_full == 0) {
                if (character == 35 && j < text_length - 4 && *(s8 *)((s32)text + j + 4) == 35) {
                    print_to_text((char *)whole_frame, wrapped_text_text_1, 35, *(s8 *)((s32)text + j), *(s8 *)((s32)text + j + 1), *(s8 *)((s32)text + j + 2), *(s8 *)((s32)text + j + 3), 35);
                    j += 5;
                    colour_code_start += 5;
                } else {
                    print_to_text((char *)whole_frame, character_format, character);
                }
                strcat((char *)&whole_frame[24], (char *)whole_frame);
                if (get_text_width(font, (char *)&whole_frame[24]) > width) {
                    s32 count = j - 1;
                    if (j > 6 && *(s8 *)((u32)(*(u8 (*)[16])(s32)&whole_frame[8] + 15) + j) == 35) {
                        strcpy((char *)&whole_frame[384], colour_code_start);
                        *colour_code_start = 0;
                    } else {
                        if (j > 1) {
                            do {
                                if (*(s8 *)((u32)&whole_frame[24] + count) == 32) {
                                    break;
                                }
                                count--;
                            } while (count > 0);
                        }
                        strcpy((char *)&whole_frame[384], (char *)((u32)*(u8 (*)[251])(s32)&whole_frame[25] + count));
                        *(s8 *)((u32)&whole_frame[24] + count) = 0;
                    }
                    line_is_full = 1;
                }
            }
            if (*(s8 *)((s32)text + j - 1) == 10 || (style & 256) != 0 && line_is_full != 0) {
                ((T *)lines)->append_item((u32)&whole_frame[24], (s16)(strlen((char *)&whole_frame[24]) + 1));
                line_is_full = 0;
                strcpy((char *)&whole_frame[24], (char *)&whole_frame[384]);
                *(s8 *)&whole_frame[384] = 0;
            }
            if (j == strlen(text)) {
                switch (strlen((char *)&whole_frame[24]) + 1) {
                default:
                    ((T *)lines)->append_item((u32)&whole_frame[24], (s16)(strlen((char *)&whole_frame[24]) + 1));
                    break;
                case 1:
                    break;
                }
            }
        }
        if (marked_index > -1 && lines->item_count == 0) {
            lines->append_item((u32)empty_text, 1);
        }
        if ((s8)(style & 2) != 0) {
            line_top = top;
        } else {
            u32 height_font_index = (s16)font;
            if (current_font != -1) {
                switch ((s32)height_font_index) {
                case 0:
                case 1:
                    line_height = 15;
                    break;
                case 2:
                    line_height = 18;
                    break;
                case 3:
                    line_height = 21;
                    break;
                case 4:
                    line_height = 24;
                    break;
                case 5:
                    line_height = 27;
                    break;
                case 6:
                    line_height = 39;
                    break;
                case 7:
                    line_height = 45;
                    break;
                default:
                    line_height = 0;
                    break;
                }
            } else {
                line_height = *(s32 *)((u32)font_table + height_font_index * 0x1404);
            }
            line_top = (height - lines->item_count * line_height) / 2 + top;
        }
        lines->current_node = lines->head_node;
        line = (char *)lines->next_item();
        if (line != 0) {
            do {
                if ((style & 128) != 0) {
                    for (s32 i = 0; i < (s32)strlen(line); i++) {
                        *(s8 *)(i + (s32)line) = 42;
                    }
                }
                if ((s8)(style & 1) != 0) {
                    line_x = (VirtualTable *)left;
                } else {
                    if ((s8)(style & 64) != 0) {
                        line_x = (VirtualTable *)(right - get_text_width(font, line) + 1);
                    } else {
                        line_x = (VirtualTable *)((width - get_text_width(font, line)) / 2 + left);
                    }
                }
                if ((s8)(style & 32) != 0) {
                    s32 half_height = height / 2;
                    s32 half_width = width / 2;
                    if (is_display_disabled != 0) {
                        background_pixel = 0;
                    } else if (screen_surface == 0) {
                        background_pixel = 0;
                    } else if (clip_rect_to_screen((VirtualTable *)(half_width + left), half_height + top, (VirtualTable *)(half_width + left), half_height + top, (s32 *)(u32)*(u8 (*)[16])(s32)&whole_frame[8]) == 0) {
                        background_pixel = 0;
                    } else {
                        s32 surface = screen_surface;
                        *(s32 *)*(u8 (*)[108])(s32)&whole_frame[276] = 108;
                        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)surface + 100))(surface, (u32)*(u8 (*)[16])(s32)&whole_frame[8], (u32)*(u8 (*)[108])(s32)&whole_frame[276], 17, 0) != 0) {
                            background_pixel = 0;
                        } else {
                            background_pixel = *(s16 *)*(s32 *)(*(u8 (*)[108])(s32)&whole_frame[276] + 36);
                            ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                        }
                    }
                    if (is_display_disabled == 0) {
                        s32 light_green_mask = display_green_mask;
                        s32 light_red = (u8)((u32)((background_pixel & display_red_mask) * 256) / (u32)(display_red_mask + 1)) * 166 / 100;
                        s32 light_green = (u8)((u32)((background_pixel & light_green_mask) * 256) / (u32)(light_green_mask + 1)) * 166 / 100;
                        s32 light_blue = (u8)((u32)((background_pixel & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * 166 / 100;
                        if (light_blue >= 255) {
                            light_blue = 255;
                        }
                        if (light_green >= 255) {
                            light_green = 255;
                        }
                        if (light_red >= 255) {
                            light_red = 255;
                        }
                        if (light_green_mask == 2016) {
                            light_high_bits = ((u8)(light_red & 0xfffffff8u) * 32 | (u16)((u8)light_green & 0xfffc)) * 8;
                        } else {
                            light_high_bits = ((u16)((u8)light_red & 0xfff8) * 32 | (u16)((u8)light_green & 0xfff8)) * 4;
                        }
                        light_colour = light_high_bits | (u8)((u8)light_blue >> 3);
                    } else {
                        light_colour = 0;
                    }
                    draw_glyph_text((VirtualTable *)((s32)line_x + 1), line_top + 1, font, light_colour, line, marked_index);
                    if (is_display_disabled != 0) {
                        dark_colour = 0;
                    } else {
                        s32 dark_green_mask = display_green_mask;
                        s32 dark_red = (u8)((u32)((background_pixel & display_red_mask) * 256) / (u32)(display_red_mask + 1)) * 66 / 100;
                        s32 dark_green = (u8)((u32)((background_pixel & dark_green_mask) * 256) / (u32)(dark_green_mask + 1)) * 66 / 100;
                        s32 dark_blue = (u8)((u32)((background_pixel & display_blue_mask) * 256) / (u32)(display_blue_mask + 1)) * 66 / 100;
                        if (dark_blue >= 255) {
                            dark_blue = 255;
                        }
                        if (dark_green >= 255) {
                            dark_green = 255;
                        }
                        if (dark_red >= 255) {
                            dark_red = 255;
                        }
                        if (dark_green_mask == 2016) {
                            dark_high_bits = ((u8)(dark_red & 0xfffffff8u) * 32 | (u16)((u8)dark_green & 0xfffc)) * 8;
                        } else {
                            dark_high_bits = ((u16)((u8)dark_red & 0xfff8) * 32 | (u16)((u8)dark_green & 0xfff8)) * 4;
                        }
                        dark_colour = dark_high_bits | (u8)((u8)dark_blue >> 3);
                    }
                    draw_glyph_text(line_x, line_top, font, dark_colour, line, marked_index);
                } else {
                    draw_glyph_text(line_x, line_top, font, colour, line, marked_index);
                }
                u32 advance_font_index = (s16)font;
                if (current_font != -1) {
                    switch ((s32)advance_font_index) {
                    case 0:
                    case 1:
                        line_advance = 15;
                        break;
                    case 2:
                        line_advance = 18;
                        break;
                    case 3:
                        line_advance = 21;
                        break;
                    case 4:
                        line_advance = 24;
                        break;
                    case 5:
                        line_advance = 27;
                        break;
                    case 6:
                        line_advance = 39;
                        break;
                    case 7:
                        line_advance = 45;
                        break;
                    default:
                        line_advance = 0;
                        break;
                    }
                } else {
                    line_advance = *(s32 *)((u32)font_table + advance_font_index * 0x1404);
                }
                line_top += line_advance;
                line = (char *)lines->next_item();
            } while (line != 0);
        }
        if (lines != 0) {
            ((CompScreens *)lines)->delete_all_items();
            delete_object((s32)lines);
        }
    }
}

// fn_005e76f0 exact
namespace here {
    void draw_box(s32, s32, s32, s32, s32, s16);  // fn_005e3b50
    void draw_text_in_box(s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_005e6d80
}

u32 show_progress_bar(char *message, s32 step, s32 total)
{
    if (is_display_disabled != 0) {
        return 0;
    }
    pump_messages();
    if (message == 0) {
        return 0;
    }
    if (step == 0) {
        ((Display *)page_displays[current_page].display)->flip_screen_once();
    }
    draw_panel(100, 555, 790, 590, 48, grey_colour, 0);
    if (total > 0 && step <= total) {
        here::draw_text_in_box(120, 565, 250, 580, 12, 1, light_grey_colour, (s32)message, -1);
        draw_panel(270, 565, 770, 580, 96, grey_colour, 0);
        here::draw_box(272, 567, step * 496 / total + 272, 578, 4, navy_colour);
    } else {
        here::draw_text_in_box(120, 565, 770, 580, 12, 1, light_grey_colour, (s32)message, -1);
    }
    present_screen_area(100, 555, 790, 590);
    return 1;
}

// fn_005e7840 plays
#pragma pack(1)
namespace here {
    void plot_curve_points(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005e7aa0
}

void draw_rounded_shape(s32 left, s32 top, s32 right, s32 bottom, s8 style, s16 colour)
{
    struct Frame {
        u8 unused[4];
        s32 values[4];
        s32 values_2[27];
    } frame;
    char *object;
    s32 *pointer;
    s32 count;
    s32 *write_cursor;
    s32 count_2 = 0;
    s32 inner_left = left + 1;
    s32 inner_top = top + 1;
    s32 inner_right = right - 1;
    s32 inner_bottom = bottom - 1;
    s8 fill_flag = style & 4;
    object = 0;
    if (fill_flag != 0) {
        object = allocate_object(inner_bottom * 8 - inner_top * 8 + 24);
        if (object != 0) {
            s32 count_3 = inner_bottom - inner_top + 3;
            write_cursor = (s32 *)object;
            if (count_3 > 0) {
                do {
                    *write_cursor = 800;
                    write_cursor[1] = 0;
                    write_cursor += 2;
                    count_3--;
                } while (count_3 != 0);
            }
        }
    }
    s32 screen_surface_2 = screen_surface;
    frame.values[0] = 0;
    frame.values[1] = 0;
    frame.values[2] = 800;
    frame.values[3] = 600;
    frame.values_2[0] = 108;
    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)frame.values, (u32)frame.values_2, 33, 0) == 0) {
        Row1600 *pixel_rows = (Row1600 *)frame.values_2[9];
        s32 span_height = inner_bottom - inner_top;
        s32 count_4 = (span_height + 1) / 2;
        s32 circle_error = (s16)(-(count_4 * 2) + 3);
        if (count_4 > 0) {
            count = 0;
            do {
                if (fill_flag != 0 || (s8)(style & 2) != 0 || count % 6 < 4) {
                    here::plot_curve_points((s32)pixel_rows, count_2, count_4, inner_left, inner_top, inner_right, inner_bottom, colour, (s32)object);
                }
                if (circle_error < 0) {
                    circle_error += (s16)(count_2 * 4 + 6);
                } else {
                    circle_error += (s16)((count_2 - count_4) * 4 + 10);
                    count_4--;
                }
                count_2++;
                count++;
            } while (count_2 < count_4);
        } else {
            count = 0;
        }
        if (count_4 != 0 && (fill_flag != 0 || (s8)(style & 2) != 0 || count % 6 < 4)) {
            here::plot_curve_points((s32)pixel_rows, count_4, count_4, inner_left, inner_top, inner_right, inner_bottom, colour, (s32)object);
        }
        ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
        if (object != 0) {
            pointer = (s32 *)object;
            for (s32 i = 0; i < span_height + 3; i = i + 1, pointer = pointer + 2) {
                VirtualTable *x2 = (VirtualTable *)pointer[1];
                if (x2 != 0) {
                    draw_line(*pointer, i + inner_top - 1, x2, i + inner_top - 1, 2, colour);
                }
            }
            delete_object((s32)object);
        }
    }
}

// fn_005e7aa0 plays
void plot_curve_points(Row1600 *pixels, s32 x_offset, s32 y_offset, s32 left, s32 top, s32 right, s32 bottom, s16 colour, char *spans)
{
    s32 y_limit = (s16)(y_offset + 1);
    s32 x_limit = (s16)(x_offset + 1);
    s32 centre_x = (right - left + 1) / 2 + left;
    s32 centre_y = (bottom - top + 1) / 2 + top;
    if (x_offset < x_limit) {
        s32 lower_row = centre_y + y_offset;
        s32 upper_row = centre_y - y_offset;
        s32 count = x_offset + centre_x;
        s32 count_2 = centre_x - x_offset;
        s32 count_3 = x_offset;
        do {
            if (lower_row >= top - 1 && lower_row <= bottom + 1 && count >= left - 1 && count <= right + 1) {
                if (spans != 0) {
                    s32 lower_span = y_offset + centre_y - top;
                    if (count < *(s32 *)((s32)spans + lower_span * 8 + 8)) {
                        *(s32 *)((s32)spans + lower_span * 8 + 8) = count;
                    }
                    if (count > *(s32 *)((s32)spans + lower_span * 8 + 12)) {
                        *(s32 *)((s32)spans + lower_span * 8 + 12) = count;
                    }
                }
                *(s16 *)((s32)pixels + lower_row * 1600 + count_3 * 2 + centre_x * 2) = colour;
            }
            if (upper_row >= top - 1) {
                if (upper_row <= bottom + 1 && count >= left - 1 && count <= right + 1) {
                    if (spans != 0) {
                        s32 upper_span = upper_row - top;
                        if (count < *(s32 *)((s32)spans + upper_span * 8 + 8)) {
                            *(s32 *)((s32)spans + upper_span * 8 + 8) = count;
                        }
                        if (count > *(s32 *)((s32)spans + upper_span * 8 + 12)) {
                            *(s32 *)((s32)spans + upper_span * 8 + 12) = count;
                        }
                    }
                    *(s16 *)((s32)pixels + upper_row * 1600 + count_3 * 2 + centre_x * 2) = colour;
                }
                if (upper_row <= bottom + 1 && count_2 >= left - 1 && count_2 <= right + 1) {
                    if (spans != 0) {
                        s32 upper_span_2 = upper_row - top;
                        if (count_2 < *(s32 *)((s32)spans + upper_span_2 * 8 + 8)) {
                            *(s32 *)((s32)spans + upper_span_2 * 8 + 8) = count_2;
                        }
                        if (count_2 > *(s32 *)((s32)spans + upper_span_2 * 8 + 12)) {
                            *(s32 *)((s32)spans + upper_span_2 * 8 + 12) = count_2;
                        }
                    }
                    *(s16 *)((s32)pixels + upper_row * 1600 + centre_x * 2 - count_3 * 2) = colour;
                }
            }
            if (lower_row >= top - 1 && lower_row <= bottom + 1 && count_2 >= left - 1 && count_2 <= right + 1) {
                if (spans != 0) {
                    s32 lower_span_2 = y_offset + centre_y - top;
                    if (count_2 < *(s32 *)((s32)spans + lower_span_2 * 8 + 8)) {
                        *(s32 *)((s32)spans + lower_span_2 * 8 + 8) = count_2;
                    }
                    if (count_2 > *(s32 *)((s32)spans + lower_span_2 * 8 + 12)) {
                        *(s32 *)((s32)spans + lower_span_2 * 8 + 12) = count_2;
                    }
                }
                *(s16 *)((s32)pixels + lower_row * 1600 + centre_x * 2 - count_3 * 2) = colour;
            }
            count_3++;
            count++;
            count_2--;
        } while (count_3 < x_limit);
    }
    if (y_offset < y_limit) {
        s32 minus_x_row = centre_y - x_offset;
        s32 plus_x_row = x_offset + centre_y;
        s32 count_4 = centre_x - y_offset;
        s32 count_5 = y_offset + centre_x;
        do {
            if (plus_x_row >= top - 1 && plus_x_row <= bottom + 1 && count_5 >= left - 1 && count_5 <= right + 1) {
                if (spans != 0) {
                    s32 plus_x_span = centre_y + x_offset - top;
                    if (count_5 < *(s32 *)((s32)spans + plus_x_span * 8 + 8)) {
                        *(s32 *)((s32)spans + plus_x_span * 8 + 8) = count_5;
                    }
                    if (count_5 > *(s32 *)((s32)spans + plus_x_span * 8 + 12)) {
                        *(s32 *)((s32)spans + plus_x_span * 8 + 12) = count_5;
                    }
                }
                *(s16 *)((s32)pixels + plus_x_row * 1600 + y_offset * 2 + centre_x * 2) = colour;
            }
            if (minus_x_row >= top - 1) {
                if (minus_x_row <= bottom + 1 && count_5 >= left - 1 && count_5 <= right + 1) {
                    if (spans != 0) {
                        s32 minus_x_span_2 = minus_x_row - top;
                        if (count_5 < *(s32 *)((s32)spans + minus_x_span_2 * 8 + 8)) {
                            *(s32 *)((s32)spans + minus_x_span_2 * 8 + 8) = count_5;
                        }
                        if (count_5 > *(s32 *)((s32)spans + minus_x_span_2 * 8 + 12)) {
                            *(s32 *)((s32)spans + minus_x_span_2 * 8 + 12) = count_5;
                        }
                    }
                    *(s16 *)((s32)pixels + minus_x_row * 1600 + y_offset * 2 + centre_x * 2) = colour;
                }
                if (minus_x_row <= bottom + 1 && count_4 >= left - 1 && count_4 <= right + 1) {
                    if (spans != 0) {
                        s32 minus_x_span = minus_x_row - top;
                        if (count_4 < *(s32 *)((s32)spans + minus_x_span * 8 + 8)) {
                            *(s32 *)((s32)spans + minus_x_span * 8 + 8) = count_4;
                        }
                        if (count_4 > *(s32 *)((s32)spans + minus_x_span * 8 + 12)) {
                            *(s32 *)((s32)spans + minus_x_span * 8 + 12) = count_4;
                        }
                    }
                    *(s16 *)((s32)pixels + minus_x_row * 1600 + centre_x * 2 - y_offset * 2) = colour;
                }
            }
            if (plus_x_row >= top - 1 && plus_x_row <= bottom + 1 && count_4 >= left - 1 && count_4 <= right + 1) {
                if (spans != 0) {
                    s32 plus_x_span_2 = centre_y + x_offset - top;
                    if (count_4 < *(s32 *)((s32)spans + plus_x_span_2 * 8 + 8)) {
                        *(s32 *)((s32)spans + plus_x_span_2 * 8 + 8) = count_4;
                    }
                    if (count_4 > *(s32 *)((s32)spans + plus_x_span_2 * 8 + 12)) {
                        *(s32 *)((s32)spans + plus_x_span_2 * 8 + 12) = count_4;
                    }
                }
                *(s16 *)((s32)pixels + plus_x_row * 1600 + centre_x * 2 - y_offset * 2) = colour;
            }
            y_offset++;
            count_5++;
            count_4--;
        } while (y_offset < y_limit);
    }
}

// fn_005e7f00 exact alone
#include "match.h"


#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
u32 get_overlap_area(s32 left, s32 top, s32 right, s32 bottom, s32 other_left, s32 other_top, s32 other_right, s32 other_bottom)  // fn_005e7f00
{
    s32 w = MIN(right, other_right) - MAX(left, other_left);
    s32 h = MIN(bottom, other_bottom) - MAX(top, other_top);
    return MAX(w, 0) * MAX(h, 0);
}

// fn_005e7f60 plays
#pragma pack(1)

char *grey_out_screen_area(s32 left, s32 top, s32 right, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 rect[4];
        s32 values[27];
    } frame;
    char *result;
    char *clip_visible;
    char *screen_surface_2;
    char *is_display_disabled_2;
    s16 dimmed_pixel;
    u8 grey_level;
    u8 green_level;
    u8 blue_level;
    is_display_disabled_2 = (char *)is_display_disabled;
    if (is_display_disabled_2 == 0) {
        screen_surface_2 = (char *)screen_surface;
        if (screen_surface_2 != 0) {
            clip_visible = clip_rect_to_screen((VirtualTable *)left, top, (VirtualTable *)right, bottom, (s32 *)(u32)frame.rect);
            if (clip_visible != 0) {
                s32 screen_surface_3 = screen_surface;
                frame.values[0] = 108;
                result = (char *)((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_3 + 100))(screen_surface_3, (u32)frame.rect, (u32)frame.values, 33, 0);
                if (result == 0) {
                    s32 count = frame.rect[1];
                    s32 pixel_address = frame.values[9];
                    if (count <= frame.rect[3]) {
                        do {
                            if (frame.rect[0] <= frame.rect[2]) {
                                s32 count_2 = frame.rect[0];
                                do {
                                    s32 is_display_disabled_3 = is_display_disabled;
                                    u16 pixel_value = *(u16 *)pixel_address;
                                    s32 display_green_mask_2 = display_green_mask;
                                    if (is_display_disabled_3 == 0) {
                                        blue_level = (u32)((pixel_value & display_red_mask) * 256) / (u32)(display_red_mask + 1);
                                        green_level = (u32)((pixel_value & display_green_mask_2) * 256) / (u32)(display_green_mask_2 + 1);
                                        grey_level = (u32)((pixel_value & display_blue_mask) * 256) / (u32)(display_blue_mask + 1);
                                    }
                                    grey_level = (blue_level + green_level + grey_level) / 3;
                                    if (is_display_disabled_3 != 0) {
                                        dimmed_pixel = 0;
                                    } else if (display_green_mask_2 == 2016) {
                                        dimmed_pixel = ((u8)(grey_level & 248) * 32 | grey_level & 0xfffc) * 8 | (u8)(grey_level >> 3);
                                    } else {
                                        dimmed_pixel = ((grey_level & 0xfff8) * 32 | grey_level & 0xfff8) * 4 | (u8)(grey_level >> 3);
                                    }
                                    *(s16 *)pixel_address = dimmed_pixel;
                                    pixel_address += 2;
                                    count_2++;
                                    green_level = grey_level;
                                    blue_level = grey_level;
                                } while (count_2 <= frame.rect[2]);
                                green_level = grey_level;
                                blue_level = grey_level;
                            }
                            pixel_address = pixel_address + frame.values[4] / 2 * 2 + frame.rect[0] * 2 - frame.rect[2] * 2 - 2;
                            count++;
                        } while (count <= frame.rect[3]);
                    }
                    return (char *)((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                }
                return result;
            }
            return clip_visible;
        }
        return screen_surface_2;
    }
    return is_display_disabled_2;
}

// fn_005e8160 exact
u32 get_cursor_kind()
{
    return current_cursor_kind;
}

// fn_005e8170 exact
u32 set_cursor_kind(s32 mode)
{
    u32 cursor;
    u32 previous = current_cursor_kind;
    if (previous == mode) {
        return previous;
    }
    u32 cached_target = show_cursor_import;
    current_cursor_kind = mode;
    ((u32 (__stdcall *)(u32))cached_target)(0);
    switch (mode) {
    case 0:
        cursor = normal_cursor;
        ((u32 (__stdcall *)(u32))set_cursor_import)(cursor);
        break;
    case 1:
        cursor = wait_cursor;
        ((u32 (__stdcall *)(u32))set_cursor_import)(cursor);
        break;
    case 2:
        cursor = arrow_cursor;
        ((u32 (__stdcall *)(u32))set_cursor_import)(cursor);
        break;
    }
    return ((u32 (__stdcall *)(u32))cached_target)(1);
}

// fn_005e81e0 exact
void refresh_cursor()
{
    s32 cursor_handle;
    s32 current_cursor;
    s32 arrow_cursor_2;
    s32 cursor_kind = current_cursor_kind;
    switch (cursor_kind) {
    case 2:
        arrow_cursor_2 = (*(s32 (**)())get_cursor)();
        if (arrow_cursor_2 != arrow_cursor) {
            s32 show_cursor_import_2 = show_cursor_import;
            ((void (__stdcall *)(s32))show_cursor_import_2)(0);
            (*(void (__stdcall **)(s32))(s32)&set_cursor_import)(arrow_cursor);
            ((s32 (__stdcall *)(s32))show_cursor_import_2)(1);
            return;
        }
        break;
    case 1:
        current_cursor = (*(s32 (**)())get_cursor)();
        if (current_cursor != wait_cursor) {
            s32 show_cursor_import_3 = show_cursor_import;
            ((void (__stdcall *)(s32))show_cursor_import_3)(0);
            (*(void (__stdcall **)(s32))(s32)&set_cursor_import)(wait_cursor);
            ((s32 (__stdcall *)(s32))show_cursor_import_3)(1);
            return;
        }
        current_cursor;
        return;
    case 0:
        cursor_handle = (*(s32 (**)())get_cursor)();
        if (cursor_handle != normal_cursor) {
            s32 show_cursor_import_4 = show_cursor_import;
            ((void (__stdcall *)(s32))show_cursor_import_4)(0);
            (*(void (__stdcall **)(s32))(s32)&set_cursor_import)(normal_cursor);
            s32 cursor_count = ((s32 (__stdcall *)(s32))show_cursor_import_4)(1);
            cursor_count;
            return;
        }
        cursor_handle;
        return;
    }
}

// fn_005e8280 exact
void set_cursor_hiding(u32 enabled)
{
    is_cursor_hidden = enabled;
}

// fn_005e8290 plays alone
#include "match.h"

extern "C" __declspec(dllimport) void __stdcall SetCursor(s32);
extern "C" __declspec(dllimport) void __stdcall ShowCursor(s32);
extern "C" __declspec(dllimport) s32 __stdcall MessageBoxA(s32, s32, s32, s32);
extern "C" u8 ok_label[];
extern "C" s32 current_cursor_kind;
extern "C" u8 show_message_text_1[];  // g_009cda80
extern "C" u8 empty_text[];
extern "C" s16 grey_colour;
extern "C" s16 light_grey_colour;
extern "C" s16 navy_colour;
extern "C" s32 is_display_disabled;
extern "C" s32 is_redraw_pending;
extern "C" s32 wait_cursor;
extern "C" s32 arrow_cursor;
extern "C" s32 normal_cursor;
extern "C" s32 is_message_box_open;  // g_00b0be30
extern "C" s32 last_key_pressed;
extern "C" s32 g_00b67a14;
extern "C" s32 g_00b67a20;
extern "C" s32 main_window;
extern "C" s32 is_game_running;
extern "C" u8 left_button_down[];
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
s32 present_screen_area(s32, s32, s32, s32);  // fn_005e2eb0
s32 copy_screen_area(s32, s32, s32, s32, s32);  // fn_005e3dd0
void draw_saved_image(s32, s32, s32);  // fn_005e3fd0
s32 get_text_width(s32, s32);  // fn_005e5ad0
void draw_panel(s32, s32, s32, s32, s32, s32, s32);  // fn_005e5df0
void draw_text_in_box(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005e6d80
void format_text(s32, s32, ...);  // fn_0066f4e0
void pump_messages();  // fn_0068d520
extern "C" s32 free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

s32 show_message(s32 title, s32 message, s32 buttons)  // fn_005e8290
{
    u8 out[72];
    s32 result;
    s32 saved_image;
    s32 saved_pixels;
    s32 right;
    s32 width;
    s32 left;
    s32 old_cursor;
    s32 quit_bottom;
    s32 quit_right;
    s32 quit_left;
    s32 ok_left;
    s32 quit_top;
    s32 quit_pressed;
    s32 ok_pressed;
    s32 mouse_y;
    s32 mouse_x;
    s32 right_2;
    s32 right_3;
    s32 redraw;
    if (is_game_running != 0 && is_display_disabled == 0) {
        if (is_message_box_open == 0) {
            is_message_box_open = 1;
            width = get_text_width(1, message) + 24;
            if (width > 200) {
                if (width >= 600) {
                    width = 600;
                }
            } else {
                width = 200;
            }
            left = (-width + 800) / 2;
            right = left + width - 1;
            if (buttons != 0) {
                quit_top = 318;
                quit_bottom = 342;
                ok_left = (width - 140) / 2 + left;
                quit_left = ok_left + 85;
                quit_right = quit_left + 74;
            } else {
                ok_left = (width - 75) / 2 + left;
                quit_left = -1;
                quit_top = -1;
                quit_right = -1;
                quit_bottom = -1;
            }
            saved_image = copy_screen_area(left, 242, right, 357, 0);
            old_cursor = current_cursor_kind;
            quit_pressed = 0;
            ok_pressed = 0;
            redraw = 1;
            while (1) {
                if (redraw != 0) {
                    draw_panel(left, 242, right, 357, 48, grey_colour, 0);
                    draw_panel(left + 2, 244, right - 2, 264, 528, navy_colour, 0);
                    draw_text_in_box(left + 10, 244, right - 10, 264, 9, 1, light_grey_colour, title, -1);
                    draw_text_in_box(left + 12, 266, right - 12, 315, 268, 1, light_grey_colour, message, -1);
                    format_text((u32)out, (u32)ok_label);
                    if (ok_pressed != 0) {
                        right_3 = ok_left + 74;
                        draw_panel(ok_left, 318, right_3, 342, 112, grey_colour, 0);
                        draw_text_in_box(ok_left + 2, 320, right_3 + 2, 344, 12, 1, light_grey_colour, (u32)out, -1);
                    } else {
                        right_2 = ok_left + 74;
                        draw_panel(ok_left, 318, right_2, 342, 48, grey_colour, 0);
                        draw_text_in_box(ok_left, 318, right_2, 342, 12, 1, light_grey_colour, (u32)out, -1);
                    }
                    if (buttons != 0) {
                        format_text((u32)out, (u32)show_message_text_1, (u32)empty_text);
                        if (quit_pressed != 0) {
                            draw_panel(quit_left, quit_top, quit_right, quit_bottom, 112, grey_colour, 0);
                            draw_text_in_box(quit_left + 2, quit_top + 2, quit_right + 2, quit_bottom + 2, 12, 1, light_grey_colour, (u32)out, -1);
                        } else {
                            draw_panel(quit_left, quit_top, quit_right, quit_bottom, 48, grey_colour, 0);
                            draw_text_in_box(quit_left, quit_top, quit_right, quit_bottom, 12, 1, light_grey_colour, (u32)out, -1);
                        }
                    }
                    present_screen_area(left, 242, right, 357);
                    is_redraw_pending = 0;
                    redraw = 0;
                }
                pump_messages();
                mouse_x = g_00b67a20;
                mouse_y = g_00b67a14;
                if (mouse_x >= ok_left && mouse_y >= 318 && mouse_x <= ok_left + 74 && mouse_y <= 342) {
                    if (current_cursor_kind != 2) {
                        current_cursor_kind = 2;
                        ShowCursor(0);
                        SetCursor(arrow_cursor);
                        ShowCursor(1);
                    }
                } else if (buttons != 0 && mouse_x >= quit_left && mouse_y >= quit_top && mouse_x <= quit_right && mouse_y <= quit_bottom) {
                    if (current_cursor_kind != 2) {
                        current_cursor_kind = 2;
                        ShowCursor(0);
                        SetCursor(arrow_cursor);
                        ShowCursor(1);
                    }
                } else if (current_cursor_kind != 0) {
                    current_cursor_kind = 0;
                    ShowCursor(0);
                    SetCursor(normal_cursor);
                    ShowCursor(1);
                }
                if (ok_pressed == 0) {
                    if (*(s32 *)left_button_down != 0 && g_00b67a20 >= ok_left && g_00b67a14 >= 318 && g_00b67a20 <= ok_left + 74 && g_00b67a14 <= 342) {
                        ok_pressed = 1;
                        redraw = 1;
                    }
                } else if (*(s32 *)left_button_down == 0) {
                    if (g_00b67a20 >= ok_left && g_00b67a14 >= 318 && g_00b67a20 <= ok_left + 74 && g_00b67a14 <= 342) {
                        goto go_on_4;
                    }
                    ok_pressed = 0;
                    redraw = 1;
                }
                if (buttons != 0 && quit_pressed == 0 && *(s32 *)left_button_down != 0 && g_00b67a20 >= quit_left && g_00b67a14 >= quit_top && g_00b67a20 <= quit_right && g_00b67a14 <= quit_bottom) {
                    quit_pressed = 1;
                    redraw = 1;
                } else if (buttons != 0 && quit_pressed != 0 && *(s32 *)left_button_down == 0) {
                    if (g_00b67a20 >= quit_left && g_00b67a14 >= quit_top && g_00b67a20 <= quit_right && g_00b67a14 <= quit_bottom) {
                        break;
                    }
                    quit_pressed = 0;
                    redraw = 1;
                } else if (last_key_pressed == 13) {
                    last_key_pressed = 0;
                    goto go_on_4;
                }
                if (is_redraw_pending != 0) {
                    redraw = 1;
                }
            }
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        go_on_4:;
            if (current_cursor_kind != old_cursor) {
                current_cursor_kind = old_cursor;
                ShowCursor(0);
                switch (old_cursor) {
                case 2:
                    SetCursor(arrow_cursor);
                    break;
                case 1:
                    SetCursor(wait_cursor);
                    break;
                case 0:
                    SetCursor(normal_cursor);
                    break;
                }
                ShowCursor(1);
            }
            draw_saved_image(left, 242, saved_image);
            result = present_screen_area(left, 242, right, 357);
            if (saved_image != 0) {
                saved_pixels = *(s32 *)(saved_image + 12);
                if (saved_pixels != 0) {
                    free_memory(saved_pixels);
                    *(s32 *)(saved_image + 12) = 0;
                }
                result = free_memory(saved_image);
            }
            is_message_box_open = 0;
            return result;
        }
        return 1;
    }
    return MessageBoxA(main_window, message, title, 0);
}

// fn_005e88a0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct GreekCupObject : LeagueObject {  // fn_005e88a0_005e8b10
    GreekCupObject(s16, s32);
    virtual ~GreekCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_gre_cup();  // fn_005e93f0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005e9df0
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_005e95c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_005e93e0
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005e8bf0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_005e9ca0
    virtual void write_outcome_news();  // fn_005e9140
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_005ea060
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005ea2d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_fixture_rule_flags();  // fn_005ea3d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_005e9350
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

GreekCupObject::GreekCupObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->substitutes_allowed = 3;
    self->substitutes_named = 7;
    self->rule_book_index = 32;
    self->importance_rating = 12;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)11;
        self->child_stages = (char *)allocate(44);
        self->choose_entrant_clubs();
        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = comp_stats;
        if (comp_stats == 0) {
            REPORT_ERROR(gre_cup_source, 86);
        } else {
            ((GreCup *)self)->rank_entrants();
            if (((GreCup *)self)->set_up_rules() == 0) {
                REPORT_ERROR(gre_cup_source, 96);
            } else {
                if (self->add_listed_teams_gre_cup() == 0) {
                    REPORT_ERROR(gre_cup_source, 103);
                } else {
                    if (self->make_fixture_list() == 0) {
                        REPORT_ERROR(gre_cup_source, 109);
                    } else {
                        if (self->sort_table(0) == 0) {
                            REPORT_ERROR(gre_cup_source, 116);
                        } else {
                            for (s32 i = 0; i < 10; i++) {
                                self->create_qualifying_group_gre_cup(i);
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_005e8af0 exact
struct T {
    void destruct_greek_cup();  // fn_005e8b10
};

char *GreCup::delete_this(u8 delete_flags)
{
    char *result = (char *)this;
    ((T *)result)->destruct_greek_cup();
    if ((delete_flags & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_005e8b10 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct GreekCupBase : LeagueBase {  // fn_005e8b10
    virtual ~GreekCupBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_gre_cup();  // fn_005e93f0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005e9df0
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_005e95c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_005e93e0
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005e8bf0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_005e9ca0
    virtual void write_outcome_news();  // fn_005e9140
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_005ea060
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005ea2d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_fixture_rule_flags();  // fn_005ea3d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005e9350
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

GreekCupBase::~GreekCupBase()
{
    void *self = (void *)this;
    void(__fastcall *slot)(u32, u32);
    ((League *)self)->free_table((NewsObject2 *)0);
    u32 value = *(u32 *)((u32)self + 0xbau);
    if (value != 0u) {
        free_memory(value);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    value = *(u32 *)((u32)self + 0xeeu);
    if (value != 0u) {
        free_memory(value);
    }
    value = *(u32 *)((u32)self + 0x30u);
    u32 index = 0u;
    if ((s32)value >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)((u32)self + 0x0cu))[index];
            if (element != 0u) {
                slot = (void (__fastcall *)(u32, u32))*(u32 *)*(u32 *)element;
                ((V0_0 *)element)->call(1u);
            }
            value = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)value);
    }
    value = *(u32 *)((u32)self + 0x0cu);
    if (value != 0u) {
        free_memory(value);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    value = *(u32 *)((u32)self + 8u);
    if (value != 0u) {
        ((T *)value)->destroy_competition_stats();
        delete_object((s32)value);
    }
}

// fn_005e8bf0 exact
Row65_75 *GreCup::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 10) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 6;
        *(s16 *)prize_code = stage + 1001;
        Row65_75 *rounds = (Row65_75 *)allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(gre_cup_source, 195);
            return 0;
        }
        set_round_date((s32)rounds, 0, 11, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 18, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 22, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 25, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 29, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 8, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 10) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)prize_code = 0;
        Row65_75 *allocate_2 = (Row65_75 *)allocate(520);
        if (allocate_2 == 0) {
            REPORT_ERROR(gre_cup_source, 238);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 16, 8, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 15, 11, 0, 2, 2, this->year, 0);
        allocate_2->field_7 = 20;
        allocate_2->field_9 = 0;
        allocate_2->field_b = 0;
        allocate_2->field_d = 3;
        *(s8 *)((s32)allocate_2 + 23) = 4;
        allocate_2->field_18 = 12;
        allocate_2->field_1a = 6;
        allocate_2->field_1c = 12;
        allocate_2->field_f = 0;
        allocate_2->field_1e = 0;
        allocate_2->field_20 = 0;
        allocate_2->field_21 = 1;
        allocate_2->field_22 = 0;
        *(s32 *)((s32)allocate_2 + 92) = 0;
        *(s32 *)((s32)allocate_2 + 96) = -1;
        *(s32 *)((s32)allocate_2 + 100) = 0;
        set_round_day((s32)allocate_2, 1, 16, 11, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 1, 13, 0, 1, 2, 2, this->year, 0);
        *(s16 *)((s32)allocate_2 + 111) = 30;
        *(s16 *)((s32)allocate_2 + 113) = 1;
        *(s16 *)((s32)allocate_2 + 115) = 0;
        *(s16 *)((s32)allocate_2 + 117) = 3;
        *(s8 *)((s32)allocate_2 + 127) = 4;
        *(s16 *)((s32)allocate_2 + 128) = 16;
        *(s16 *)((s32)allocate_2 + 130) = 8;
        *(s16 *)((s32)allocate_2 + 132) = 10;
        *(s16 *)((s32)allocate_2 + 119) = 0;
        *(s16 *)((s32)allocate_2 + 134) = 12;
        *(s8 *)((s32)allocate_2 + 136) = 0;
        *(s8 *)((s32)allocate_2 + 137) = 1;
        *(s8 *)((s32)allocate_2 + 138) = 0;
        *(s32 *)((s32)allocate_2 + 196) = 0;
        *(s32 *)((s32)allocate_2 + 200) = -1;
        *(s32 *)((s32)allocate_2 + 204) = 0;
        set_round_day((s32)allocate_2, 2, 14, 0, 1, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 2, 24, 1, 1, 2, 2, this->year, 0);
        *(s16 *)((s32)allocate_2 + 215) = 120;
        *(s16 *)((s32)allocate_2 + 217) = 2;
        *(s16 *)((s32)allocate_2 + 219) = 0;
        *(s16 *)((s32)allocate_2 + 221) = 0;
        *(s8 *)((s32)allocate_2 + 231) = 4;
        *(s16 *)((s32)allocate_2 + 232) = 8;
        *(s16 *)((s32)allocate_2 + 234) = 4;
        *(s16 *)((s32)allocate_2 + 236) = 0;
        *(s16 *)((s32)allocate_2 + 223) = 3;
        *(s16 *)((s32)allocate_2 + 238) = 0;
        *(s8 *)((s32)allocate_2 + 240) = 0;
        *(s8 *)((s32)allocate_2 + 241) = 2;
        *(s8 *)((s32)allocate_2 + 242) = 14;
        *(s32 *)((s32)allocate_2 + 300) = 0;
        *(s32 *)((s32)allocate_2 + 304) = -1;
        *(s32 *)((s32)allocate_2 + 308) = 0;
        set_round_day((s32)allocate_2, 3, 8, 2, 1, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 3, 5, 3, 1, 2, 2, this->year, 0);
        *(s16 *)((s32)allocate_2 + 319) = 130;
        *(s16 *)((s32)allocate_2 + 321) = 3;
        *(s16 *)((s32)allocate_2 + 323) = 0;
        *(s16 *)((s32)allocate_2 + 325) = 0;
        *(s8 *)((s32)allocate_2 + 335) = 6;
        *(s16 *)((s32)allocate_2 + 336) = 4;
        *(s16 *)((s32)allocate_2 + 338) = 2;
        *(s16 *)((s32)allocate_2 + 340) = 0;
        *(s16 *)((s32)allocate_2 + 327) = 3;
        *(s16 *)((s32)allocate_2 + 342) = 0;
        *(s8 *)((s32)allocate_2 + 344) = 0;
        *(s8 *)((s32)allocate_2 + 345) = 2;
        *(s8 *)((s32)allocate_2 + 346) = 14;
        *(s32 *)((s32)allocate_2 + 404) = 0;
        *(s32 *)((s32)allocate_2 + 408) = -1;
        *(s32 *)((s32)allocate_2 + 412) = 0;
        set_round_day((s32)allocate_2, 4, 20, 3, 1, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 4, 10, 4, 1, 2, 2, this->year, 4);
        *(s16 *)((s32)allocate_2 + 423) = 150;
        *(s16 *)((s32)allocate_2 + 425) = 4;
        *(s16 *)((s32)allocate_2 + 427) = 0;
        *(s16 *)((s32)allocate_2 + 429) = 3;
        *(s8 *)((s32)allocate_2 + 439) = 6;
        *(s16 *)((s32)allocate_2 + 440) = 2;
        *(s16 *)((s32)allocate_2 + 442) = 1;
        *(s16 *)((s32)allocate_2 + 444) = 0;
        *(s16 *)((s32)allocate_2 + 431) = 0;
        *(s16 *)((s32)allocate_2 + 446) = 0;
        *(s8 *)((s32)allocate_2 + 448) = 0;
        *(s8 *)((s32)allocate_2 + 449) = 1;
        *(s8 *)((s32)allocate_2 + 450) = 0;
        *(s32 *)((s32)allocate_2 + 508) = 0;
        *(s32 *)((s32)allocate_2 + 512) = -1;
        *(s32 *)((s32)allocate_2 + 516) = 0;
        return allocate_2;
    }
    return 0;
}

// fn_005e9140 exact
void GreCup::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 10) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, outcome_news_format_7, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news((s32)club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 10) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_005e9260 exact
u32 League::add_listed_teams_gre_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(gre_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 427);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + index * 44), 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_005e9350 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 GreCup::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    base[0xc4] = 4;
    base[0xc5] = 4;
    vtable = *(void **)self;
    base[0xc8] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    base[0xc7] = 2;
    base[0xbe] = 2;
    ((League *)base)->higher_division_id = -1;
    ((League *)base)->lower_division_id = -1;
    ((League *)base)->times_played = 1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc6] = 1;
    base[0x42] = 1;
    ((League *)base)->prize_pool = (char *)600000;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, s32))((u8 *)vtable + 0x3c);
    LeagueFixtureDate *result = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_005e93e0 exact alone
#include "match.h"

struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
struct Link {
    u8 pad[40];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void finish_season();  // fn_005e93e0
};

void T::finish_season()  // fn_005e93e0
{
    link->target->v12();
}

// fn_005e93f0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());

void League::start_new_season_gre_cup()
{
    char unused[256];
    char unused_2[256];
    char *entry_list;
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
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
    entry_list = (char *)this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *child_stage = (League *)((s32 *)this->child_stages)[i];
        if (child_stage != 0) {
            ((V0_0 *)child_stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    choose_entrant_clubs();
    ((V5c_1 *)this)->call();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(gre_cup_source, 540);
        return;
    }
    if (add_listed_teams_gre_cup() == 0) {
        REPORT_ERROR(gre_cup_source, 547);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(gre_cup_source, 553);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(gre_cup_source, 560);
        return;
    }
    for (s32 j = 0; j < 10; j++) {
        create_qualifying_group_gre_cup(j);
    }
}

// fn_005e95c0 exact
void GreCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(gre_cup_source, 586);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 10) {
        create_knockout_round();
    }
}

// fn_005e9650 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_qualifying_group_gre_cup(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 sort_options;
    s32 stage_name_id;
    s32 round_count;
    s32 result;
    League *league;
    s32 *count;
    s32 left_button_down_2 = 0;
    *(s8 *)&sort_options = 2;
    *(s8 *)((u8 *)&sort_options + 1) = 0;
    *(s8 *)((u8 *)&sort_options + 2) = 0;
    *(s8 *)((u8 *)&sort_options + 3) = 0;
    s32 teams = ((V3c_0 *)self)->call(group, (u32)&round_count, (u32)&stage_name_id, 0);
    s32 members = allocate(16);
    if (members == 0) {
        REPORT_ERROR(gre_cup_source, 625);
        result = 0;
        return result;
    } else {
        s32 count_2 = 4;
        count = (s32 *)members;
        s32 entry_offset = group * 4 + 4;
        do {
            entry_offset += 44;
            count_2--;
            *count = *(s32 *)(entry_offset + (s32)self->entry_list - 44);
            count++;
        } while (count_2 != 0);
        left_button_down_2 = 0;
        ((s32 *)self->child_stages)[group] = (s32)new LeagueStageObject((s32)self, 4, members, 1, (s32)self->competition, teams, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (u32)&sort_options, self->year, group, stage_name_id, self->importance_rating, 1, 0, self->table_rule_flags, -1, 0, 2);
        free_memory(members);
        free_memory(teams);
        league = (League *)((s32 *)self->child_stages)[group];
        if (league == 0) {
            {
                char file_name_2[256];
                char file_type_2[256];
                split_path(gre_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 646);
                show_message(error_title, message_text, left_button_down_2);
                left_button_down = left_button_down_2;
            }
            result = 0;
            return result;
        } else {
            league->send_group_draw_news();
            self->current_stage = (Club *)group;
            result = 1;
            return result;
        }
    }
    return result;
}

// fn_005e9850 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void GreCup::create_knockout_round()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *cup;
    s32 *pointer;
    s32 *team_slot;
    s32 team_count = 0;
    s32 teams = allocate(88);
    if (teams == 0) {
        REPORT_ERROR(gre_cup_source, 677);
    } else {
        s32 stage_index = -1;
        team_slot = (s32 *)teams;
        do {
            if (stage_index == -1) {
                *team_slot = *(s32 *)(this->table + 59);
            } else {
                *team_slot = (s32)((WcAsiaLeague *)((s32 *)this->stages)[stage_index])->get_team_entry(1)->club;
            }
            team_count = team_count + 1;
            team_slot = team_slot + 1;
            stage_index = stage_index + 1;
        } while (stage_index < 10);
        s32 second_stage_index = -1;
        pointer = (s32 *)(teams + team_count * 4);
        do {
            if (second_stage_index == -1) {
                *pointer = *(s32 *)this->table;
            } else {
                *pointer = (s32)((WcAsiaLeague *)((s32 *)this->stages)[second_stage_index])->get_team_entry(0)->club;
            }
            team_count = team_count + 1;
            pointer = pointer + 1;
            second_stage_index = second_stage_index + 1;
        } while (second_stage_index < 10);
        shuffle_pointers((char *)(teams + 44), (s16)(team_count - 11));
        s32 draw_buffer = ((V3c_0 *)this)->call(10, (u32)&whole_frame[1], (u32)whole_frame, 0);
        Cup *knockout_cup = (Cup *)new CupStageObject((s32)this, 22, teams, whole_frame[1], (s32)this->competition, draw_buffer, this->year, 10, 1, *whole_frame, 20, 0, 0, 0, 0);
        *(s32 *)(this->stages + 40) = (s32)knockout_cup;
        free_memory(teams);
        free_memory(draw_buffer);
        cup = (Cup *)*(s32 *)(this->stages + 40);
        if (cup == 0) {
            REPORT_ERROR(gre_cup_source, 723);
        } else {
            cup->draw_round(0);
        }
    }
}

// fn_005e9a80 exact
namespace here {
    void shuffle_top_clubs(s32, s16, s32);  // fn_004afbd0
}

u32 League::choose_entrant_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club[100];
    s32 i;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Competition *division_3;
    char *result;
    s8 club_total = 0;
    this->entrant_count = (char *)44;
    result = (char *)allocate_zeroed(4, 44);
    this->entry_list = (EntrantTrio *)result;
    if (result == 0) {
        REPORT_ERROR(gre_cup_source, 754);
        return 0;
    }
    clubs_4 = clubs;
    s32 club_count_2 = club_count;
    s16 count = 0;
    if (club_count_2 > 0) {
        s32 division_id = GREEK_LOWER_DIVISION;
        do {
            division_3 = clubs_4->division;
            if (division_3 != 0 && division_3->id == division_id && club_total < 100) {
                club[club_total++] = clubs_4;
            }
            count++;
            clubs_4++;
        } while (count < club_count_2);
    }
    here::shuffle_top_clubs((u32)club, club_total, 16);
    for (i = 0; i < 16; i++) {
        ((s32 *)this->entry_list)[i] = (s32)club[i];
    }
    clubs_3 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && division_2->id == GREEK_SECOND_DIVISION && i < (s32)this->entrant_count) {
                i++;
                ((s32 *)this->entry_list)[i - 1] = (s32)clubs_3;
            }
            count_2++;
            clubs_3++;
        } while (count_2 < club_count);
    }
    clubs_2 = clubs;
    s16 count_3 = 0;
    if (club_count > 0) {
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == GREEK_PREMIER_DIVISION && i < (s32)this->entrant_count) {
                i++;
                ((s32 *)this->entry_list)[i - 1] = (s32)clubs_2;
            }
            count_3++;
            clubs_2++;
        } while (count_3 < club_count);
    }
    if (i != (s32)this->entrant_count) {
        REPORT_ERROR(gre_cup_source, 802);
    }
    return 1;
}

// fn_005e9ca0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 GreCup::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage_index < 10) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 20, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 10) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 5));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 40))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 5));
                return 0;
            }
            if (fate == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                return 0;
            }
            if (fate == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
            }
        }
    }
    return 0;
}

// fn_005e9df0 exact
s32 GreCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(gre_cup_source, 899);
        return 0;
    }
    allocate_2 = (char *)allocate(this->entrant_count * 4);
    this->entrant_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(gre_cup_source, 907);
        return 0;
    }
    s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (file_2 != this->entrant_count) {
        REPORT_ERROR(gre_cup_source, 915);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrant_clubs)[i] != -1) {
            ((s32 *)this->entrant_clubs)[i] = (s32)&clubs[((s32 *)this->entrant_clubs)[i]];
        } else {
            ((s32 *)this->entrant_clubs)[i] = 0;
        }
    }
    return 1;
}

// fn_005e9fb0 exact
void GreCup::save_entrant_clubs(char *file)
{
    write_file((s32)&this->entrant_count, 4, 1, file);
    s32 count = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrant_clubs)[count] != 0) {
                ((s32 *)this->entrant_clubs)[count] = *(s32 *)((s32 *)this->entrant_clubs)[count];
            } else {
                ((s32 *)this->entrant_clubs)[count] = -1;
            }
            count++;
        } while (count < this->entrant_count);
    }
    write_file((s32)this->entrant_clubs, 4, this->entrant_count, file);
    s32 count_2 = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrant_clubs)[count_2] != -1) {
                ((s32 *)this->entrant_clubs)[count_2] = (s32)&clubs[((s32 *)this->entrant_clubs)[count_2]];
            } else {
                ((s32 *)this->entrant_clubs)[count_2] = 0;
            }
            count_2++;
        } while (count_2 < this->entrant_count);
    }
}

// fn_005ea060 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void GreCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 round_count;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s8 position = 1;
    u8 next_position = 1;
    s16 count = 0;
    s16 count_2 = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(gre_cup_source, 1008);
        return;
    }
    s32 teams = allocate(this->entrant_count * 4);
    if (teams == 0) {
        REPORT_ERROR(gre_cup_source, 1016);
        return;
    }
    s16 count_3 = 0;
    if (this->entrant_count > 0) {
        s32 entrant_index = 0;
        do {
            count_3++;
            ((s32 *)teams)[entrant_index] = ((s32 *)this->entrant_clubs)[entrant_index];
            entrant_index = count_3;
        } while (entrant_index < this->entrant_count);
    }
    here::sort_array(teams, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(10, (u32)&frame.round_count, (u32)&frame.part_e, 0);
    s16 last_round = frame.round_count - 1;
    if (last_round >= 0) {
        s32 round_index = last_round;
        pointer = (s16 *)(rounds + round_index * 104 + 26);
        s32 count_4 = round_index + 1;
        do {
            s32 round_index_2 = round_index;
            if (round_index == *(s16 *)&frame.round_count - 1) {
                s16 count_5 = 0;
                round_index_2 = round_index;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                        next_position++;
                        count_5++;
                    } while (count_5 < *pointer);
                    round_index_2 = round_index;
                    position = next_position;
                } else {
                    position = next_position;
                }
            } else {
                position = next_position;
            }
            s16 count_6 = 0;
            if (*pointer > 0) {
                next_position = position;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                    next_position++;
                    count_6++;
                } while (count_6 < *pointer);
                round_index_2 = round_index;
            } else {
                next_position = position;
            }
            round_index = round_index_2 - 1;
            pointer -= 52;
            count_4--;
        } while (count_4 != 0);
        count_2 = count;
    }
    s32 club_index = count_2;
    if (club_index < this->entrant_count) {
        u8 count_7 = next_position;
        do {
            this->statistics->add_club_result((Club *)((s32 *)teams)[club_index], next_position);
            count_7++;
            if (count_7 == next_position + 11) {
                next_position = count_7;
            }
            count_2++;
            club_index = count_2;
        } while (club_index < this->entrant_count);
    }
    free_memory(rounds);
    free_memory(teams);
}
