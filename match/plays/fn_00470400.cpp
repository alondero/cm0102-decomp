#include "match.h"
#include "classes.h"
void before() {}
struct fn_0054a110_005a53c0 { u8 body[0x8]; fn_0054a110_005a53c0(); ~fn_0054a110_005a53c0() {} };

extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 g_009880a0[];
extern "C" u8 g_009880a8[];
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_0098f834[];
extern "C" u8 g_0098f850[];
extern "C" u8 g_0098f858[];
extern "C" u8 g_0098f85c[];
extern "C" u8 g_0098f868[];
extern "C" u8 g_0098f880[];
extern "C" u8 g_0098f898[];
extern "C" u8 g_00990cbc[];
extern "C" u8 g_00990cd0[];
extern "C" u8 g_00990ce0[];
extern "C" u8 g_00990cf4[];
extern "C" u8 g_00990d00[];
extern "C" u8 g_00990d0c[];
extern "C" u8 g_00990d1c[];
extern "C" u8 g_00990d34[];
extern "C" u8 g_00990d4c[];
extern "C" u8 g_00990d70[];
extern "C" u8 g_00990d88[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 g_00ae2c74;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 light_blue_colour;  // g_00aebdde
extern "C" s16 pale_cyan_colour;  // g_00aebde8
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
void set_club_background(s32, s32, s32);  // fn_0041c250
void draw_fixture_row(s32, s32, s32, s32, s32);  // fn_00483a90
s32 get_national_team(s32);  // fn_0053b3d0
void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
s32 is_human_club(s32);  // fn_0053b900
s32 get_font_height(s32);  // fn_005e5cd0
void add_page_buttons(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ede20
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_menubar(s32, s32);  // fn_0075db00
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void format_short_day_month(s32, s32, s32);  // fn_0054b550
    Date fn_0054c5b0(s32);  // add_days_to_date
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s8 check_friendly_clash(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005c75a0
    void clear_list();  // fn_0068d080
    s32 get_current_item();  // fn_0068d2e0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_title_bar(s32, s32, s32);  // fn_00803f30
    void draw_heading(s32, s32);  // fn_00803f80
    void draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

s16 fn_00470400()
{
    u8 whole_frame[104];







    s16 result;
    s32 page_value;
    s16 table;
    s8 chosen_count;
    s32 row_count;
    s32 columns;
    s32 row;
    s16 colour;
    s32 table_2;
    s16 text_colour;
    s32 value;
    s8 result_2;
    s32 club;
    s32 club_2;
    s32 value_2;
    s32 nation;
    s32 dates;
    s32 unused;
    s32 setup;
    s8 value_3;
    s32 result_list;
    s32 fixtures;
    s32 club_3;
    s16 value_4;
    s8 page;
    s32 top;
    s8 friendly_type;
    s8 page_count;
    s32 nation_2;
    s32 unused_2;
    Date date;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 60)) = 5;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 1) = 10;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 2) = 2;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 3) = 1;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 4) = 12;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 5) = 3;
    *(s8 *)&(*(s16 *)(whole_frame + 6)) = 3;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 6)) + 1) = 1;
    club = ((T *)(u32)screens)->get_page_value(0);
    page = ((T *)(u32)screens)->get_page_value(1);
    dates = ((T *)(u32)screens)->get_page_value(2);
    chosen_count = ((T *)(u32)screens)->get_page_value(3);
    friendly_type = ((T *)(u32)screens)->get_page_value(4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 28)) + 4) = friendly_type;
    fixtures = ((T *)(u32)screens)->get_page_value(6);
    page_count = ((T *)(u32)screens)->get_page_value(7);
    nation_2 = ((T *)(u32)screens)->get_page_value(8);
    setup = ((T *)(u32)screens)->get_page_value(9);
    if (dates == 0) {
        dates = (u32)new fn_0054a110_005a53c0[10];
        ((T *)(u32)screens)->set_page_value(2, dates, 0);
    }
    if (fixtures == 0) {
        fixtures = (u32)new fn_0068d020();
        ((T *)(u32)screens)->set_page_value(6, fixtures, 0);
    }
    set_club_background(club, 0, 0);
    if (friendly_type == 3) {
        format_text((u32)text_buffer, (u32)g_00990d88);
    } else if (friendly_type == 4) {
        format_text((u32)text_buffer, (u32)g_00990d70);
    } else {
        if (friendly_type == 11) {
            format_text((u32)text_buffer, (u32)g_00990d4c, *(s8 *)(nation_2 + 82), *(s8 *)(nation_2 + 82), nation_2 + 56);
        } else if (*(s8 *)(setup + 200) == 2) {
            format_text((u32)text_buffer, (u32)g_00990d34);
        } else {
            format_text((u32)text_buffer, (u32)g_00990d1c);
        }
    }
    get_club_colours(club, 1, (u32)&(*(s32 *)(whole_frame + 48)), (u32)&(*(s32 *)(whole_frame + 52)));
    ((T *)(u32)screens)->draw_title_bar(*&(*(s32 *)(whole_frame + 52)), *&(*(s32 *)(whole_frame + 48)), (u32)text_buffer);
    if (friendly_type != 3 && friendly_type != 4) {
        format_text((u32)text_buffer, (u32)g_00990d0c);
    } else {
        format_text((u32)text_buffer, (u32)g_00990d00);
    }
    ((T *)(u32)screens)->draw_heading((u32)text_buffer, 1);
    add_page_buttons(785, 85, page, page_count, 1, 2, 3, 4);
    draw_menubar(4, 0);
    top = 145;
    if (friendly_type == 10) {
        format_text((u32)text_buffer, (u32)g_00990cf4);
        ((T *)(u32)screens)->draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 5, 0);
        top = 170;
    }
    *(s8 *)((*(u8 (*)[12])(whole_frame + 28)) + 8) = (-top + 519) / get_font_height(3);
    columns = *(s32 *)((*(u8 (*)[12])(whole_frame + 28)) + 8);
    row_count = (u8)columns;
    ((T *)(u32)screens)->set_page_value(5, row_count, 0);
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, 535, 6, (u32)(*(u8 (*)[6])(whole_frame + 60)), columns, 0, 2, 0, -1);
    ((T *)fixtures)->clear_list();
    row = 0;
    if (row_count > 0) {
        value_4 = (page - 1) * *((*(u8 (*)[12])(whole_frame + 28)) + 8);
        result_list = fixtures;
        do {
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)(value_4 + row))));
            club_3 = *(s32 *)club;
            *(s16 *)((*(u8 (*)[12])(whole_frame + 28)) + 8) = *(s16 *)result_list;
            ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&date, *(s32 *)((u8 *)&date + 2), *(s32 *)&date, *(s32 *)((u8 *)&date + 2), club_3, result_list, -1, -2, -1);
            if (*(s16 *)result_list > *(s16 *)((*(u8 (*)[12])(whole_frame + 28)) + 8)) {
                *(s32 *)(result_list + 10) = *(s32 *)(result_list + 6);
                draw_fixture_row(club, ((T *)result_list)->get_current_item(), table_2, row, 6);
            } else {
                value_3 = *(s8 *)((*(u8 (*)[12])(whole_frame + 28)) + 4);
                if (value_3 == 10) {
                    result_2 = ((T *)g_00ae2c74)->check_friendly_clash(club, (u32)(u8 *)&date, (u32)&(*(s32 *)(whole_frame + 20)), (u32)(*(u8 (*)[12])(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 16)), dates, chosen_count, *(s8 *)(setup + 200), 1);
                } else if (value_3 != 3 && value_3 != 4) {
                    result_2 = ((T *)g_00ae2c74)->check_friendly_clash(club, (u32)(u8 *)&date, (u32)&(*(s32 *)(whole_frame + 20)), (u32)(*(u8 (*)[12])(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 16)), dates, chosen_count, *(s8 *)(s32 *)((*(u8 (*)[12])(whole_frame + 28)) + 4), 1);
                } else {
                    result_2 = ((T *)g_00ae2c74)->check_friendly_clash(club, (u32)(u8 *)&date, (u32)&(*(s32 *)(whole_frame + 20)), (u32)(*(u8 (*)[12])(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 16)), dates, chosen_count, 0, 1);
                }
                if (result_2 == 5) {
                    ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    value_2 = *(s32 *)(*(u8 (*)[12])(whole_frame + 28));
                    club_2 = *(s32 *)(value_2 + 16);
                    if (club == club_2) {
                        club_2 = *(s32 *)(value_2 + 20);
                    }
                    print_to_text((u32)text_buffer, (u32)g_0098f898, club_2 + 56);
                    if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, club_2);
                    } else {
                        ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, club_2);
                    }
                    if (is_human_club(club_2) == 0) {
                        nation = *(s32 *)(club_2 + 83);
                        if (nation != *(s32 *)(club + 83)) {
                            ((T *)(u32)screens)->add_button(table_2, 2, row, 1, 0, 1, 2, yellow_colour, *(s32 *)(club_2 + 83) + 83, 2005, get_national_team(nation));
                        }
                    }
                    if (club == *(s32 *)(*(s32 *)(*(u8 (*)[12])(whole_frame + 28)) + 16)) {
                        format_text((u32)text_buffer, (u32)g_0098f880, (u32)empty_text);
                    } else {
                        format_text((u32)text_buffer, (u32)g_0098f868, (u32)empty_text);
                    }
                    ((T *)(u32)screens)->add_label(table_2, 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f85c);
                    ((T *)(u32)screens)->add_label(table_2, 4, row, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                } else if (result_2 == 6) {
                    ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f850);
                    ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
                    ((T *)(u32)screens)->add_button(table_2, 2, row, 1, 0, 1, 2, yellow_colour, *(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4) + 83, 2005, get_national_team(*(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4)));
                    format_text((u32)text_buffer, (u32)g_0098f868, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(table_2, 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f834, *(s8 *)(*(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4) + 82), *(s8 *)(*(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4) + 82), *(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4) + 56);
                    ((T *)(u32)screens)->add_label(table_2, 4, row, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                } else {
                    if (result_2 == 3) {
                        ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                        ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                        format_text((u32)text_buffer, (u32)g_0098f850);
                        ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
                        if (club == *(s32 *)*&(*(s32 *)(whole_frame + 20))) {
                            format_text((u32)text_buffer, (u32)g_0098f880, (u32)empty_text);
                        } else {
                            format_text((u32)text_buffer, (u32)g_0098f868, (u32)empty_text);
                        }
                        ((T *)(u32)screens)->add_label(table_2, 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        print_to_text((u32)text_buffer, (u32)text_format, *&(*(s32 *)(whole_frame + 20)) + 49);
                        value = *(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 101);
                        if (value != 0) {
                            ((T *)(u32)screens)->add_button(table_2, 4, row, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer, 2000, *(s32 *)(value + 4));
                        } else {
                            ((T *)(u32)screens)->add_label(table_2, 4, row, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                        }
                    } else if (result_2 == 2) {
                        ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                        ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                        format_text((u32)text_buffer, (u32)g_00990ce0);
                        ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
                    } else if (result_2 == 4) {
                        ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                        ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                        format_text((u32)text_buffer, (u32)g_00990cd0);
                        ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 7, row);
                    } else if (result_2 == 1) {
                        ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                        ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                        format_text((u32)text_buffer, (u32)g_00990cbc);
                        ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 8, row);
                    } else {
                        goto L94_l;
                    }
                    colour = dark_purple_colour;
                    strcpy((s8 *)text_buffer, (s8 *)g_0098f858);
                    ((T *)(u32)screens)->add_label(table_2, 5, row, 48, colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    goto L93_l;
                }
                text_colour = light_grey_colour;
                strcpy((s8 *)text_buffer, (s8 *)g_0098f858);
                ((T *)(u32)screens)->add_label(table_2, 5, row, 48, dark_purple_colour, 12, 1, text_colour, (u32)text_buffer);
            L93_l:;
                ;
                result_list = fixtures;
            }
        L94_l:;
            ;
            row++;
        } while (row < row_count);
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&(*(s16 *)(whole_frame + 6)), 1, 0, 1, 0, -1);
    if (*(s8 *)((*(u8 (*)[12])(whole_frame + 28)) + 4) == 11) {
        format_text((u32)text_buffer, (u32)g_009880a8);
        ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, -2, 0);
    } else {
        format_text((u32)text_buffer, (u32)g_0098a1a0);
        ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 9, 0);
    }
    format_text((u32)text_buffer, (u32)g_009880a0);
    if (chosen_count != 0) {
        ((T *)(u32)screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 10, 0);
    } else {
        ((T *)(u32)screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
    page_value = ((T *)(u32)screens)->get_page_value(10);
    result = page_value;
    if (page_value != 0) {
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    }
    return result;
}
