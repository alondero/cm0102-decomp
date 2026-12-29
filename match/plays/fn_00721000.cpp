#include "match.h"
// Emulator: differs, but only in bytes behind an argument that nothing has set, 55fba0 gets a pointer to two
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_0098ed14[];
extern "C" u8 match_screens_source[];  // g_00a161d4
extern "C" u8 g_00a168e4[];
extern "C" u8 g_00a168ec[];
extern "C" u8 g_00a16900[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s16 silver_colour;  // g_00ae3154
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 orange_colour;  // g_00aebdd4
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
s32 get_font_height(s32);  // fn_005e5cd0
void show_message(s32, s32, s32);  // fn_005e8290
void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
s32 get_current_language();  // fn_0066f4d0
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct fn_006d5bf0 { u8 body[0x2db1]; fn_006d5bf0(u8); };
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void do_nothing_finland_awards();  // fn_005a8f60
    s32 format_commentary_text(s32, s32, s32, s32);  // fn_006d8d10
    s8 load_highlight_events(s32);  // fn_006d9c40
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

void fn_00721000(s32 top, s32 bottom)
{
    u8 frame[4];
    s16 value;
    s32 line_count;
    s32 colour;
    s16 table;
    s32 unused;
    s16 value_2;
    s32 value_3;
    s32 events;
    s16 i;
    s32 count;
    u8 value_4;
    s32 event;
    u8 value_5;
    s32 value_6;
    s16 colour_2;
    s32 line_text;
    u32 value_7;
    s32 columns;
    s32 top_2;
    s32 bottom_2;
    s16 count_2;
    s32 value_8;
    s32 page_value;
    s32 stats;
    s16 value_9;
    s32 window_colour;
    s32 window_colour_2;
    colour = 0;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 5;
    value_5 = -1;
    line_count = 0;
    if (((T *)(u32)screens)->get_page_value(0) == 0) {
        stats = ((T *)(u32)screens)->get_page_value(32);
        page_value = ((T *)(u32)screens)->get_page_value(31);
        if (*(s8 *)(stats + 76) == 0) {
            if (((T *)(u32)screens)->get_page_value(45) == 0) {
                events = (u32)new fn_006d5bf0(0);
                if (events == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_screens_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x115e);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
                    return;
                }
                ((T *)(u32)screens)->set_page_value(45, events, 0);
                if (((T *)events)->load_highlight_events(stats + 3433) == 0) {
                    window_colour = (*(s32 *)bottom - *(s32 *)top - 16) / get_font_height(3);
                    format_text((u32)text_buffer, (u32)g_00a16900);
                    draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)window_colour, 3, light_grey_colour, (u32)text_buffer, 0);
                    ((T *)events)->do_nothing_finland_awards();
                    delete_object(events);
                    ((T *)(u32)screens)->set_page_value(45, 0, 0);
                    return;
                }
                goto L14_l;
            }
            events = ((T *)(u32)screens)->get_page_value(45);
            goto L13_l;
        }
    } else {
        stats = *(s32 *)(((T *)(u32)screens)->get_page_value(0) + 95);
        page_value = ((T *)(u32)screens)->get_page_value(0) + 4;
        events = *(s32 *)(*(s32 *)(((T *)(u32)screens)->get_page_value(0) + 87) + 0x8f7a);
        goto L13_l;
    }
L2_l:;
    ;
    window_colour_2 = (*(s32 *)bottom - *(s32 *)top - 16) / get_font_height(3);
    format_text((u32)text_buffer, (u32)g_00a16900);
    draw_formatted_cell(110, *(s32 *)top, 780, *(s32 *)bottom, 2, colour, (u8)window_colour_2, 3, light_grey_colour, (u32)text_buffer, colour);
    return;
L13_l:;
    ;
L14_l:;
    ;
    if (events == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)match_screens_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x118a);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
    } else {
        value_2 = *(s16 *)(events + 6);
        i = 0;
        if (value_2 <= 0) {
            goto L2_l;
        }
        value_3 = events;
        do {
            if (i >= (s16)colour && i < value_2) {
                event = value_3 + i * 14 + 1824;
            } else {
                event = colour;
            }
            value_9 = *(s16 *)(stats + 79);
            if (value_9 != 495 && (value_9 != 990 || *(u8 *)(event + 4) < 45) && (value_9 != 1155 || value_5 < 90) && (value_9 != 1320 || value_5 < 105)) {
                count_2 = 0;
                count = -1;
                while (1) {
                    if (page_value != 0) {
                        value_8 = *(s32 *)page_value;
                    } else {
                        value_8 = -1;
                    }
                    line_text = ((T *)value_3)->format_commentary_text(event, stats, value_8, count_2++);
                    if (line_text != 0) {
                        if (line_count == 0) {
                            top_2 = *(s32 *)top;
                            bottom_2 = *(s32 *)bottom;
                            columns = (bottom_2 - top_2) / get_font_height(2);
                            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom_2, 2, (u32)&value, (s8)columns, line_count, 1, line_count, -1);
                        }
                        value_6 = *(s16 *)event;
                        if (value_6 <= 0x1ff8) {
                            if (value_6 < 0x1ff5) {
                                value_7 = value_6 - 0x1f56;
                                switch ((s32)value_7) {
                                case 119:
                                    colour_2 = orange_colour;
                                    goto L47_l;
                                case 0:
                                case 1:
                                case 120:
                                    goto L52_l;
                                case 118:
                                case 121:
                                    goto L56_l;
                                }
                            } else {
                                colour_2 = red_colour;
                                goto L48_l;
                            }
                        } else if (value_6 <= 0x2008) {
                            switch (value_6) {
                            case 8185:
                                colour_2 = yellow_colour;
                                goto L48_l;
                            case 8200:
                                goto L52_l;
                            case 8192:
                                goto L56_l;
                            }
                        } else if (value_6 >= 0x2013 && (value_6 <= 0x201b || value_6 == 0x2114)) {
                            goto L56_l;
                        }
                        colour_2 = silver_colour;
                    L47_l:;
                        ;
                    L48_l:;
                        ;
                        if (count == -1) {
                            count = line_count;
                        }
                        print_to_text((u32)text_buffer, (u32)g_0098ed14, line_text);
                        ((T *)(u32)screens)->add_label(table, 1, line_count++, 2, 0, 1, 2, colour_2, (u32)text_buffer);
                        value_3 = events;
                        continue;
                    L52_l:;
                        ;
                        colour_2 = make_pixel_colour(0, -64, 0, 0);
                        goto L48_l;
                    L56_l:;
                        ;
                        colour_2 = make_pixel_colour(0, -106, -1, 0);
                        goto L48_l;
                    }
                    break;
                }
                if (count != -1) {
                    value_4 = *(u8 *)(event + 4);
                    if (value_5 != value_4) {
                        switch (get_current_language()) {
                        default:
                            format_text((u32)text_buffer, (u32)g_00a168ec, value_4 + 1);
                            break;
                        case 2:
                            print_to_text((u32)text_buffer, (u32)g_00a168e4, format_ordinal((u8)(value_4 + 1), 2));
                            break;
                        }
                        ((T *)(u32)screens)->add_label(table, 0, count++, 2, 0, 12, 2, yellow_colour, (u32)text_buffer);
                        value_5 = value_4;
                    }
                    if (count < line_count) {
                        do {
                            ((T *)(u32)screens)->add_label(table, 0, count++, 2, 0, 12, 2, light_grey_colour, (u32)empty_text);
                        } while (count < line_count);
                    }
                }
                colour = 0;
                value_3 = events;
            }
            value_2 = *(s16 *)(value_3 + 6);
            i++;
        } while (i < value_2);
        if (line_count == colour) {
            goto L2_l;
        }
        if (line_count < 20) {
            do {
                ((T *)(u32)screens)->add_label(table, colour, line_count, 2, colour, 12, 3, light_grey_colour, (u32)empty_text);
                ((T *)(u32)screens)->add_label(table, 1, line_count, 2, colour, 1, 2, light_grey_colour, (u32)empty_text);
                line_count++;
            } while (line_count < 20);
        }
    }
}
