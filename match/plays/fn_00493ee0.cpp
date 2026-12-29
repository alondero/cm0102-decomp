#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_00988078[];
extern "C" u8 g_00988088[];
extern "C" u8 g_00988090[];
extern "C" u8 comp_screens_source[];  // g_0099c15c
extern "C" u8 g_0099c3dc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 game_date;  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
void draw_fixture_row_comp_screens(s32, s32, s32, s32);  // fn_0049db00
void format_stage_and_round(s32, s32, s32, s32, s32);  // fn_004bffc0
void sort_fixture_list(s32);  // fn_004c0520
s32 get_text_width(s32, s32);  // fn_005e5ad0
s32 get_font_height(s32);  // fn_005e5cd0
void show_message(s32, s32, s32);  // fn_005e8290
void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s32); };
struct T {
    void set_scroll_line(s32);  // fn_00403320
    Date copy_date(s32);  // fn_00417c10
    s32 is_stage_round_available(s32, s32);  // fn_0048d410
    void format_long_weekday_date(s32, s32, s32);  // fn_0054ba20
    void format_long_day_month(s32, s32, s32);  // fn_0054bef0
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acee0
    s32 next_item();  // fn_0068d1b0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

void fn_00493ee0(s32 stage, s32 top, s32 bottom)
{
    u8 whole_frame[2616];
    u32 o_frame_0_2_3_plain[2];
    u32 o_frame_0_plain[2];










    s32 item;
    s32 align;
    List result_list;
    *(s8 *)(*(u8 (*)[9])(whole_frame + 40)) = 3;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 1) = 2;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 2) = 18;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 3) = 1;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 4) = 4;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 5) = 1;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 6) = 18;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 7) = 2;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 8) = 3;
    if (stage == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)comp_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2805);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        *&(*(s32 *)(whole_frame + 24)) = ((T *)(u32)screens)->get_page_value(17);
        *&(*(s32 *)(whole_frame + 8)) = ((T *)(u32)screens)->get_page_value(18);
        *&(*(s32 *)(whole_frame + 56)) = ((T *)(u32)screens)->get_page_value(19);
        *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = ((T *)(u32)screens)->get_page_value(20);
        *&(*(s32 *)(whole_frame + 52)) = ((T *)(u32)screens)->get_page_value(21);
        *&(*(s32 *)(whole_frame + 28)) = ((T *)(u32)screens)->get_page_value(22);
        *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = ((T *)(u32)screens)->get_page_value(23);
        if (*(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) == 0) {
            if (*(s16 *)&(*(s32 *)(whole_frame + 8)) == 0) {
                s16 year_2 = game_year;
                *&(*(s32 *)(whole_frame + 24)) = game_date;
                *(s16 *)&(*(s32 *)(whole_frame + 8)) = year_2;
            }
            s32 fixtures = (u32)new fn_0068d020();
            *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = fixtures;
            ((T *)(u32)screens)->set_page_value(23, fixtures, 0);
            align = 1;
            s32 competition = *(s32 *)(stage + 4);
            *&(*(s8 *)(whole_frame + 7)) = 0;
            if (((T *)fixture_manager)->collect_fixtures_in_window((u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s8 *)(whole_frame + 7)), 1, *(s32 *)competition, -1, -1, -1, -1, -1, -1, -1, -2, fixtures, 0, -2, -1, 1) == 0) {
                *&(*(s32 *)(whole_frame + 8)) = 1;
            } else {
                sort_fixture_list(fixtures);
            }
            ((T *)(u32)screens)->set_page_value(17, (u16)*&(*(s32 *)(whole_frame + 24)), 0);
            ((T *)(u32)screens)->set_page_value(18, (u16)*&(*(s32 *)(whole_frame + 8)), 0);
        } else {
            align = 1;
        }
        if (*(s16 *)&(*(s32 *)(whole_frame + 8)) == (s16)align) {
            *(s8 *)&o_frame_0_plain = (bottom - top - 16) / get_font_height(3);
            format_text((u32)text_buffer, (u32)g_0099c3dc);
            draw_formatted_cell(110, top, 780, bottom, 2, 0, (u8)*(s32 *)&o_frame_0_plain, 3, light_grey_colour, (u32)text_buffer, 0);
        } else {
            if (*(s16 *)(*(u8 (*)[8])(whole_frame + 32)) == 0) {
                Date date(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 8)));
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((T *)(u32)(u8 *)&date)->fn_0054c8e0(align)));
                *&(*(s32 *)(whole_frame + 56)) = *(s32 *)&date;
                s32 value = *(s32 *)(stage + 4);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = *(s32 *)((u8 *)&date + 2);
                *&(*(s8 *)(whole_frame + 7)) = 2;
                if (((T *)fixture_manager)->collect_fixtures_in_window((u32)(*(u8 (*)[8])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 56)), (u32)&(*(s8 *)(whole_frame + 7)), 0, *(s32 *)value, -1, -1, -1, -1, -1, -1, -1, -1, (u32)(u8 *)&result_list, 0, -2, -1, align) == 0) {
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = align;
                }
                ((T *)(u32)screens)->set_page_value(19, (u16)*&(*(s32 *)(whole_frame + 56)), 0);
                ((T *)(u32)screens)->set_page_value(20, (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 32)), 0);
            }
            if (*(s16 *)&(*(s32 *)(whole_frame + 28)) == 0) {
                Date o_frame_0_2(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 8)));
                ((T *)(u32)(u8 *)&o_frame_0_2)->copy_date((u32)&(((Plain *)(u32)(u8 *)&o_frame_0_2)->fn_0054c5b0(align)));
                *&(*(s32 *)(whole_frame + 52)) = *(s32 *)&o_frame_0_2;
                s32 value_2 = *(s32 *)(stage + 4);
                *&(*(s32 *)(whole_frame + 28)) = *(s32 *)((u8 *)&o_frame_0_2 + 2);
                *&(*(s8 *)(whole_frame + 7)) = 0;
                if (((T *)fixture_manager)->collect_fixtures_in_window((u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 52)), (u32)&(*(s8 *)(whole_frame + 7)), align, *(s32 *)value_2, -1, -1, -1, -1, -1, -1, -1, -1, (u32)(u8 *)&result_list, 0, -2, -1, align) == 0) {
                    *&(*(s32 *)(whole_frame + 28)) = align;
                }
                ((T *)(u32)screens)->set_page_value(21, (u16)*&(*(s32 *)(whole_frame + 52)), 0);
                ((T *)(u32)screens)->set_page_value(22, (u16)*&(*(s32 *)(whole_frame + 28)), 0);
            }
            s16 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 360, top + 20, 2, 0, align, 0, align, 0, -1);
            format_text((u32)(*(u8 (*)[2000])(whole_frame + 604)), (u32)g_00988078);
            print_to_text((u32)text_buffer, (u32)g_00988090, (u32)(*(u8 (*)[2000])(whole_frame + 604)));
            if (*(u16 *)(*(u8 (*)[8])(whole_frame + 32)) > (u16)align) {
                ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, align, light_grey_colour, (u32)text_buffer, 16, 0);
            } else {
                ((T *)(u32)screens)->add_label(table, 0, 0, 48, grey_colour, 44, align, light_grey_colour, (u32)text_buffer);
            }
            format_text((u32)(*(u8 (*)[2000])(whole_frame + 604)), (u32)g_00988078);
            print_to_text((u32)text_buffer, (u32)g_00988088, (u32)(*(u8 (*)[2000])(whole_frame + 604)));
            if (*(u16 *)&(*(s32 *)(whole_frame + 28)) > (u16)align) {
                ((T *)(u32)screens)->add_button(table, align, 0, 48, grey_colour, 12, align, light_grey_colour, (u32)text_buffer, 17, 0);
            } else {
                ((T *)(u32)screens)->add_label(table, align, 0, 48, grey_colour, 44, align, light_grey_colour, (u32)text_buffer);
            }
            top += 25;
            if (*(s16 *)&(*(s32 *)(whole_frame + 8)) == game_year) {
                Date o_frame_0_2_3(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 8)));
                ((T *)(u32)(u8 *)&o_frame_0_2_3)->format_long_day_month((u32)text_buffer, 2000, 255);
            } else {
                ;
                ((T *)(u32)(u8 *)(u32)&(Date(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 8)))))->format_long_weekday_date((u32)text_buffer, 2000, 255);
            }
            ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, align);
            s32 top_2 = top + 40;
            *(s8 *)&o_frame_0_2_3_plain = (bottom - top_2 - 16) / get_font_height(3);
            s32 area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom, 9, (u32)(*(u8 (*)[9])(whole_frame + 40)), *(s32 *)&o_frame_0_2_3_plain, 0, 2, 0, -1);
            s32 value_3 = *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4);
            *&(*(s32 *)(whole_frame + 12)) = 0;
            s32 value_4 = 0;
            *(s32 *)(value_3 + 10) = *(s32 *)(value_3 + 2);
            s32 item_2 = ((T *)value_3)->next_item();
            if (item_2 != 0) {
                do {
                    if ((value_4 == 0 || *(s16 *)(item_2 + 50) != *(s16 *)(value_4 + 50) || *(s16 *)(item_2 + 48) != *(s16 *)(value_4 + 48)) && (*(s16 *)(item_2 + 50) != 0 || *(s16 *)(item_2 + 48) != 0)) {
                        if (value_4 != 0) {
                            ((T *)(u32)screens)->add_label(area, 0, *&(*(s32 *)(whole_frame + 12)), 1, 0, 1, 1, light_grey_colour, 0);
                            *&(*(s32 *)(whole_frame + 12)) += 1;
                        }
                        format_stage_and_round(*(s16 *)(item_2 + 50), *(s16 *)(item_2 + 48), (u32)text_buffer, 2000, 0);
                        s32 bottom_2 = get_text_width(3, (u32)text_buffer) + 115;
                        if (bottom_2 >= 753) {
                            bottom_2 = 753;
                        }
                        if (((T *)stage)->is_stage_round_available(*(s8 *)(item_2 + 66), *(s16 *)(item_2 + 52)) != 0) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 115, 0, bottom_2, 0, 0, *&(*(s32 *)(whole_frame + 12)), 1, 0, 0, 1, 3, yellow_colour, (u32)text_buffer, 0, 18, *(s16 *)(item_2 + 52) + *(s8 *)(item_2 + 66) * 1000 + 1000, area);
                        } else {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, *&(*(s32 *)(whole_frame + 12)), 1, 0, 0, 1, 3, yellow_colour, (u32)text_buffer, 0, 0, 0, area);
                        }
                        s16 colour_d = yellow_colour;
                        s32 colour_b = *&(*(s32 *)(whole_frame + 12)) += 1;
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, colour_b, 0xc400, colour_d, 0, 0, 0, 0, 0, 0, 0, 0, area);
                        *&(*(s32 *)(whole_frame + 12)) += 1;
                    }
                    draw_fixture_row_comp_screens(item_2, area, (u32)&(*(s32 *)(whole_frame + 12)), 19);
                    item = ((T *)*(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4))->next_item();
                    value_4 = item_2;
                    item_2 = item;
                } while (item != 0);
            }
            s32 page_value = ((T *)(u32)screens)->get_page_value(24);
            s32 value_5 = (u32)page_displays + current_page * 768;
            if ((s16)area != -1) {
                ((T *)((s16)area * 3057 + *(s32 *)value_5 + 4))->set_scroll_line(page_value);
            }
            ((T *)(u32)screens)->set_page_value(25, (s16)area, 0);
        }
    }
}
