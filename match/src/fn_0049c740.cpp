#include "match.h"

extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 decimal_format[];  // g_0098fe94
extern "C" u8 g_0099c8c0[];
extern "C" u8 g_0099c8c8[];
extern "C" u8 g_0099c8fc[];
extern "C" u8 g_0099c904[];
extern "C" u8 g_0099c908[];
extern "C" u8 g_0099c924[];
extern "C" u8 EUROPEAN_CHAMPIONS_CUP[];  // g_009cf6e8
extern "C" u8 UEFA_CUP[];  // g_009cf6f0
extern "C" u8 INTER_TOTO_CUP[];  // g_009cf6f8
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 grey_colour[];  // g_00ae317e
extern "C" u8 light_grey_colour[];  // g_00ae3184
extern "C" u8 dark_purple_colour[];  // g_00ae3192
extern "C" u8 yellow_colour[];  // g_00aebdec
extern "C" u8 navy_colour[];  // g_00aebe04
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 g_00de1f58[];
extern "C" u8 text_buffer[];  // g_00de1f64
void set_competition_background(s32, s32, s32);  // fn_0041c410
s32 get_national_team(s32);  // fn_0053b3d0
void get_competition_colours(s32, s32, s32);  // fn_0053b7c0
s32 get_font_height(s16);  // fn_005e5cd0
s32 add_back_next_buttons(s32, s32);  // fn_005edcc0
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_menubar(u8, s32);  // fn_0075db00
s32 format_ordinal(s32, s32);  // fn_0090c310
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
struct T {
    void set_scroll_line(s32);  // fn_00403320
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 is_newest_page();  // fn_007febb0
    s32 is_first_page(s32);  // fn_007fec60
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_title_bar(s32, s32, s32);  // fn_00803f30
    void draw_heading(s32, s32);  // fn_00803f80
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
    s8 get_nation_records(s32);  // fn_00903590
};

u32 fn_0049c740()
{
    s32 value;
    s32 value_2;
    struct { u8 a[8]; u8 b[8]; } fr;
#define local_18 fr.a
#define local_10 fr.b
    s32 unused;
    s32 list;
    s32 page_value;
    s32 nation_total;
    s32 position;
    s32 unused_2;
    s32 value_3;
    s32 unused_3;
    s32 unused_4;
    *(s8 *)local_10 = 4;
    *(s8 *)(local_10 + 1) = 21;
    *(s8 *)(local_10 + 2) = 6;
    *(s8 *)(local_10 + 3) = 6;
    *(s8 *)(local_10 + 4) = 6;
    *(s8 *)(local_10 + 5) = 7;
    set_competition_background(*(s32 *)EUROPEAN_CHAMPIONS_CUP * 107 + *(s32 *)competitions, 0, 0);
    get_competition_colours(*(s32 *)EUROPEAN_CHAMPIONS_CUP * 107 + *(s32 *)competitions, (u32)&value_2, (u32)local_18);
    format_text((u32)text_buffer, (u32)g_0099c924);
    ((T *)(u32)screens)->draw_title_bar(*(s32 *)local_18, *&value_2, (u32)text_buffer);
    draw_menubar(4, 0);
    format_text((u32)text_buffer, (u32)g_0099c908, *(u16 *)(*(s32 *)g_00de1f58 + 1081), (*(u16 *)(*(s32 *)g_00de1f58 + 1081) + 1) % 100);
    ((T *)(u32)screens)->draw_heading((u32)text_buffer, 1);
    *(s8 *)(local_18 + 4) = 374 / get_font_height(3);
    list = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(110, 145, 780, 535, 6, (u32)local_10, *(s32 *)(local_18 + 4), 0, 2, 0, -1);
    format_text((u32)text_buffer, (u32)g_0099c904);
    ((T *)(u32)screens)->add_button(list, 2, 0, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 2000, *(s32 *)EUROPEAN_CHAMPIONS_CUP * 107 + *(s32 *)competitions);
    format_text((u32)text_buffer, (u32)g_0099c8fc);
    ((T *)(u32)screens)->add_button(list, 3, 0, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 2000, *(s32 *)UEFA_CUP * 107 + *(s32 *)competitions);
    format_text((u32)text_buffer, (u32)g_0099c8c8, (u32)empty_text);
    ((T *)(u32)screens)->add_button(list, 4, 0, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 2000, *(s32 *)INTER_TOTO_CUP * 107 + *(s32 *)competitions);
    format_text((u32)text_buffer, (u32)g_0099c8c0);
    ((T *)(u32)screens)->add_label(list, 5, 0, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer);
    nation_total = (s8)((T *)*(s32 *)g_00de1f58)->get_nation_records((u32)&value);
    if (nation_total > 0) {
        position = 1;
        value_3 = 0;
        do {
            ((T *)(u32)screens)->add_label(list, 0, position, 48, *(s16 *)navy_colour, 12, 1, *(s16 *)light_grey_colour, format_ordinal(position, -1));
            print_to_text((u32)text_buffer, (u32)text_format, *(s32 *)(value_3 + *&value + 4) + 56);
            ((T *)(u32)screens)->add_button(list, 1, position, 1, 0, 1, 3, *(s16 *)light_grey_colour, (u32)text_buffer, 2005, get_national_team(*(s32 *)(value_3 + *&value + 4)));
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_3 + *&value + 12));
            ((T *)(u32)screens)->add_label(list, 2, position, 1, 0, 12, 2, *(s16 *)yellow_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_3 + *&value + 13));
            ((T *)(u32)screens)->add_label(list, 3, position, 1, 0, 12, 2, *(s16 *)yellow_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(value_3 + *&value + 14));
            ((T *)(u32)screens)->add_label(list, 4, position, 1, 0, 12, 2, *(s16 *)yellow_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)decimal_format, *(float *)(value_3 + *&value + 8));
            ((T *)(u32)screens)->add_label(list, 5, position, 48, *(s16 *)dark_purple_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer);
            value_3 += 18;
            position++;
        } while (position - 1 < nation_total);
    }
    page_value = ((T *)(u32)screens)->get_page_value(0);
    if ((s16)list != -1) {
        ((T *)(*(s32 *)((u32)page_displays + *(s16 *)current_page * 768) + (s16)list * 3057 + 4))->set_scroll_line(page_value);
    }
    ((T *)(u32)screens)->set_page_value(1, (s16)list, 0);
    return add_back_next_buttons(((T *)(u32)screens)->is_first_page(0) == 0, ((T *)(u32)screens)->is_newest_page() == 0);
}
