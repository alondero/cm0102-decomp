#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_2 {
    u8 field : 2;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098c11c[];
extern "C" u8 g_0098ed14[];
extern "C" u8 g_00990da4[];
extern "C" u8 g_009ca010[];
extern "C" u8 g_009ce438[];
extern "C" u8 g_009ce448[];
extern "C" s32 g_00a14f54;
extern "C" s8 g_00a14f58;
extern "C" u8 g_00a14f5c[];
extern "C" u8 g_00a14f84[];
extern "C" u8 g_00a14f88[];
extern "C" u8 g_00a14fa4[];
extern "C" u8 g_00a14fb8[];
extern "C" u8 g_00a14fe4[];
extern "C" u8 g_00a1500c[];
extern "C" u8 g_00a15038[];
extern "C" u8 g_00a15060[];
extern "C" u8 g_00a15088[];
extern "C" u8 g_00a150b4[];
extern "C" u8 g_00a150dc[];
extern "C" u8 g_00a1510c[];
extern "C" u8 manager_screens_source[];  // g_00a15138
extern "C" u8 g_00a1516c[];
extern "C" u8 g_00a1518c[];
extern "C" u8 g_00a151a8[];
extern "C" u8 g_00a151c8[];
extern "C" u8 g_00a151e4[];
extern "C" u8 g_00a151fc[];
extern "C" u8 g_00a15218[];
extern "C" u8 g_00a15230[];
extern "C" u8 g_00a15248[];
extern "C" u8 g_00a15260[];
extern "C" u8 g_00a15274[];
extern "C" u8 g_00a15290[];
extern "C" u8 g_00a152ac[];
extern "C" u8 g_00a152c4[];
extern "C" u8 g_00a152dc[];
extern "C" u8 g_00a152ec[];
extern "C" u8 g_00a15300[];
extern "C" u8 g_00a15324[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 g_00ae23a8;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" u8 nation_season_table[];  // g_00b63d60
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 staff_records;  // g_00dd7f00
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" u8 g_00de1f65[];
void show_random_background();  // fn_0041bfb0
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void format_team_name(s32, s32, s32, s32, s32, s32);  // fn_00542100
s32 get_font_height(s32);  // fn_005e5cd0
void show_message(s32, s32, s32);  // fn_005e8290
void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
void add_back_next_buttons(s32, s32);  // fn_005edcc0
void add_page_buttons(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ede20
s32 sort_fame_categories_key_nation(s32);  // fn_0066a0c0
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_menubar(s32, s32);  // fn_0075db00
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void compare_manager_stats_rows();  // fn_006b36f0
struct T {
    void set_scroll_line(s32);  // fn_00403320
    Date copy_date(s32);  // fn_00417c10
    s64 get_converted_amount(s32);  // fn_0043f460
    void copy_dated_pair(s32);  // fn_00448170
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void init_nation_group(s32, s32, s32);  // fn_0066a280
    s8 get_group_column_count();  // fn_0066a350
    void format_nation_group_label(s32, s32, s32);  // fn_0066a360
    s8 is_in_second_group(s32);  // fn_0066a430
    s32 fn_007febb0();  // is_newest_page
    s32 is_first_page(s32);  // fn_007fec60
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_title_bar(s32, s32, s32);  // fn_00803f30
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
};

void fn_006ae2a0()
{
    u8 whole_frame[1376];
    u32 o_frame_44_plain[2];
    u32 o_frame_0_plain[2];




    u8 frame__20[24];
    u8 text[8];
    s32 value;
    s32 value_2;


    s32 is_newest_page;
    s16 table;
    s32 page_value;
    s32 value_3;
    s32 frame__20_2;
    s32 page_value_2;
    s32 row;
    u32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 frame__20_3;
    s32 o_frame_0_plain_2;
    s32 page_value_3;
    s32 page_count;
    s32 page_value_4;
    s32 page_value_5;
    s8 sort_column;
    s32 o_frame_0_plain_3;
    s32 o_frame_0_plain_4;
    s16 arguments;
    s32 days_since;
    s32 person;
    s32 nation_index;
    s32 arguments_2;
    s32 arguments_3;
    s16 value_12;
    s32 value_13;
    s32 club;
    s8 value_14;
    s32 club_2;
    s8 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s32 value_20;
    s32 number;
    s32 value_21;
    s32 value_22;
    s32 count;
    s32 value_23;
    s32 value_24;
    s32 count_2;
    s32 staff_record;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 person_2;
    s32 value_29;
    s8 value_30;
    s8 value_31;
    s32 i;
    s16 o_frame_44_plain_2;
    s16 area;
    s32 param_c;
    s32 nation;
    s16 panel;
    *(s8 *)&(*(s32 *)(whole_frame + 0)) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 1) = 12;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 10;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 3) = 3;
    *(s8 *)text = -1;
    nation_index = ((T *)(u32)screens)->get_page_value(0);
    page_value_5 = ((T *)(u32)screens)->get_page_value(1);
    page_value_4 = ((T *)(u32)screens)->get_page_value(2);
    page_value_3 = ((T *)(u32)screens)->get_page_value(3);
    page_value_2 = ((T *)(u32)screens)->get_page_value(7);
    sort_column = ((T *)(u32)screens)->get_page_value(8);
    show_random_background();
    format_text((u32)text_buffer, (u32)g_00a15324);
    ((T *)(u32)screens)->draw_title_bar(navy_colour, light_grey_colour, (u32)text_buffer);
    draw_menubar(4, 0);
    ((T *)(u32)screens)->draw_label(100, 80, 790, 125, 2, 0, 12, 6, yellow_colour, (u32)empty_text, 1);
    panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)(u32)screens)->draw_button(105, 85, 120, 105, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
    *(s8 *)&(*(u8 (*)[200])(whole_frame + 52)) = 0;
    if (nation_index > -1) {
        format_text((u32)text_buffer, (u32)g_00a15300, *(s8 *)(g_00ae23a8 + nation_index * 290 + 82), *(s8 *)(g_00ae23a8 + nation_index * 290 + 82), g_00ae23a8 + nation_index * 290 + 56);
    } else {
        format_text((u32)text_buffer, (u32)g_00a152ec);
    }
    if (sort_column == 1) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 1, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a152dc);
    if (sort_column == 2) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 2, panel);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, panel);
    format_text((u32)text_buffer, (u32)g_00a152c4);
    if (sort_column == 3) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 3, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a152ac);
    if (sort_column == 4) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 4, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a15290);
    if (sort_column == 5) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 5, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a15274);
    if (sort_column == 6) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 6, panel);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, panel);
    format_text((u32)text_buffer, (u32)g_00a15260);
    if (sort_column == 7) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 7, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a15248);
    if (sort_column == 8) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 8, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a15230);
    if (sort_column == 9) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 9, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a15218);
    if (sort_column == 10) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 10, panel);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, panel);
    format_text((u32)text_buffer, (u32)g_00a151fc);
    if (sort_column == 11) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 11, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a151e4);
    if (sort_column == 12) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 12, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a151c8);
    if (sort_column == 13) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 13, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a151a8);
    if (sort_column == 14) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 14, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a1518c);
    if (sort_column == 15) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 15, panel);
    }
    format_text((u32)text_buffer, (u32)g_00a1516c);
    if (sort_column == 16) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 52)), (s8 *)g_00de1f65);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 16, panel);
    }
    ((T *)(u32)screens)->draw_label(100, 80, 790, 125, 1, 0, 12, 6, yellow_colour, (u32)(*(u8 (*)[200])(whole_frame + 52)), 1);
    format_text((u32)text_buffer, (u32)g_009ca010);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text((u32)text_buffer, (u32)g_00990da4);
    if (nation_index == -1) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 1, -1, area);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    *(s32 *)&o_frame_0_plain = sort_fame_categories_key_nation(1);
    ((T *)(u32)(*(u8 (*)[16])(whole_frame + 28)))->init_nation_group(0, *(s32 *)&o_frame_0_plain, 1);
    o_frame_44_plain_2 = *(s32 *)&o_frame_44_plain;
    for (i = 0; i < 35; i++) {
        nation = *(s32 *)((u32)nation_season_table + *(s8 *)(i + *(s32 *)&o_frame_0_plain) * 72);
        if (nation != 0 && ((Bits0_2 *)(nation + 284))->field != 0) {
            if (((T *)(u32)(*(u8 (*)[16])(whole_frame + 28)))->get_group_column_count() > 1 && ((T *)(u32)(*(u8 (*)[16])(whole_frame + 28)))->is_in_second_group(nation) != *(s8 *)text) {
                *(s8 *)text = ((T *)(u32)(*(u8 (*)[16])(whole_frame + 28)))->is_in_second_group(nation);
                ((T *)(u32)(*(u8 (*)[16])(whole_frame + 28)))->format_nation_group_label((u32)text_buffer, 2000, *(s8 *)(s32 *)text);
                o_frame_44_plain_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area));
            } else if (((T *)(u32)(*(u8 (*)[16])(whole_frame + 28)))->get_group_column_count() == 1) {
                o_frame_44_plain_2 = area;
            }
            print_to_text((u32)text_buffer, (u32)g_0098ed14, nation + 56);
            param_c = *(s32 *)nation;
            if (param_c == nation_index) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, o_frame_44_plain_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 1, param_c, o_frame_44_plain_2);
            }
        }
    }
    if (page_value_5 == 0) {
        if (*(s32 *)person_count > 0) {
            value_25 = page_value_4 * 210;
            value_29 = 0;
            count_2 = page_value_5;
            do {
                person_2 = *(s32 *)g_00ae23bc + value_29;
                if (*(s32 *)(person_2 + 105) != 0) {
                    value_31 = *(s8 *)(person_2 + 61);
                    if (value_31 != 5 && value_31 != 12) {
                        value_30 = *(s8 *)(person_2 + 40);
                        if (value_30 != 5 && value_30 != 12) {
                            goto L101_l;
                        }
                    }
                    staff_record = ((T *)staff_records)->get_staff_record(person_2, 1);
                    if (staff_record != 0 && (nation_index <= -1 || *(s32 *)(staff_record + 194) == nation_index || *(s32 *)(staff_record + 198) == nation_index)) {
                        if (page_value_4 % 50 == 0) {
                            page_value_5 = fn_00945667(page_value_5, value_25 + 0x2904);
                            if (page_value_5 == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    split_path((u32)manager_screens_source, 0, 0, (s32)file_name, (s32)file_type);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 427);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                return;
                            }
                        }
                        *(s32 *)(value_25 + page_value_5) = *(s32 *)staff_record;
                        *(s32 *)(value_25 + page_value_5 + 4) = *(s32 *)(staff_record + 4);
                        *(s32 *)(value_25 + page_value_5 + 8) = *(s32 *)(staff_record + 8);
                        value_28 = staff_record + 16;
                        *(s32 *)(value_25 + page_value_5 + 12) = *(s32 *)(staff_record + 12);
                        Date unused = ((T *)(value_25 + page_value_5 + 16))->copy_date(value_28);
                        *(s32 *)(value_25 + page_value_5 + 24) = *(s32 *)(staff_record + 24);
                        *(s8 *)(value_25 + page_value_5 + 28) = *(s8 *)(staff_record + 28);
                        *(s32 *)(value_25 + page_value_5 + 29) = *(s32 *)(staff_record + 29);
                        *(s32 *)(value_25 + page_value_5 + 33) = *(s32 *)(staff_record + 33);
                        *(s32 *)(value_25 + page_value_5 + 37) = *(s32 *)(staff_record + 37);
                        *(s32 *)(value_25 + page_value_5 + 41) = *(s32 *)(staff_record + 41);
                        *(s32 *)(value_25 + page_value_5 + 45) = *(s32 *)(staff_record + 45);
                        value_27 = staff_record + 53;
                        *(s32 *)(value_25 + page_value_5 + 49) = *(s32 *)(staff_record + 49);
                        Date unused_2 = ((T *)(value_25 + page_value_5 + 53))->copy_date(value_27);
                        *(s32 *)(value_25 + page_value_5 + 61) = *(s32 *)(staff_record + 61);
                        *(s8 *)(value_25 + page_value_5 + 65) = *(s8 *)(staff_record + 65);
                        *(s32 *)(value_25 + page_value_5 + 66) = *(s32 *)(staff_record + 66);
                        *(s32 *)(value_25 + page_value_5 + 70) = *(s32 *)(staff_record + 70);
                        value_26 = staff_record + 78;
                        *(s32 *)(value_25 + page_value_5 + 74) = *(s32 *)(staff_record + 74);
                        ((T *)(value_25 + page_value_5 + 78))->copy_date(value_26);
                        ((T *)(value_25 + page_value_5 + 86))->copy_date(staff_record + 86);
                        ((T *)(value_25 + page_value_5 + 94))->copy_dated_pair(staff_record + 94);
                        ((T *)(value_25 + page_value_5 + 114))->copy_dated_pair(staff_record + 114);
                        *(s32 *)(value_25 + page_value_5 + 134) = *(s32 *)(staff_record + 134);
                        *(s16 *)(value_25 + page_value_5 + 138) = *(s16 *)(staff_record + 138);
                        *(s16 *)(value_25 + page_value_5 + 140) = *(s16 *)(staff_record + 140);
                        *(s16 *)(value_25 + page_value_5 + 142) = *(s16 *)(staff_record + 142);
                        *(s16 *)(value_25 + page_value_5 + 144) = *(s16 *)(staff_record + 144);
                        *(s16 *)(value_25 + page_value_5 + 146) = *(s16 *)(staff_record + 146);
                        *(s16 *)(value_25 + page_value_5 + 148) = *(s16 *)(staff_record + 148);
                        *(s32 *)(value_25 + page_value_5 + 150) = *(s32 *)(staff_record + 150);
                        *(s32 *)(value_25 + page_value_5 + 154) = *(s32 *)(staff_record + 154);
                        *(s16 *)(value_25 + page_value_5 + 158) = *(s16 *)(staff_record + 158);
                        *(s16 *)(value_25 + page_value_5 + 160) = *(s16 *)(staff_record + 160);
                        *(s16 *)(value_25 + page_value_5 + 162) = *(s16 *)(staff_record + 162);
                        *(s32 *)(value_25 + page_value_5 + 164) = *(s32 *)(staff_record + 164);
                        *(s32 *)(value_25 + page_value_5 + 168) = *(s32 *)(staff_record + 168);
                        *(s32 *)(value_25 + page_value_5 + 172) = *(s32 *)(staff_record + 172);
                        *(s32 *)(value_25 + page_value_5 + 176) = *(s32 *)(staff_record + 176);
                        *(s8 *)(value_25 + page_value_5 + 180) = *(s8 *)(staff_record + 180);
                        *(s8 *)(value_25 + page_value_5 + 181) = *(s8 *)(staff_record + 181);
                        *(s32 *)(value_25 + page_value_5 + 182) = *(s32 *)(staff_record + 182);
                        *(s32 *)(value_25 + page_value_5 + 186) = *(s32 *)(staff_record + 186);
                        *(s32 *)(value_25 + page_value_5 + 190) = *(s32 *)(staff_record + 190);
                        *(s32 *)(value_25 + page_value_5 + 194) = *(s32 *)(staff_record + 194);
                        *(s32 *)(value_25 + page_value_5 + 198) = *(s32 *)(staff_record + 198);
                        *(s32 *)(value_25 + page_value_5 + 202) = *(s32 *)(staff_record + 202);
                        page_value_4++;
                        *(s32 *)(value_25 + page_value_5 + 206) = *(s32 *)(staff_record + 206);
                        value_25 += 210;
                    }
                }
            L101_l:;
                ;
                count_2++;
                value_29 += 110;
            } while (count_2 < *(s32 *)person_count);
        }
        if (page_value_4 != 0) {
            g_00a14f54 = nation_index;
            g_00a14f58 = sort_column;
            fn_00945333(page_value_5, page_value_4, 210, (u32)compare_manager_stats_rows);
        }
        ((T *)(u32)screens)->set_page_value(1, page_value_5, 0);
        ((T *)(u32)screens)->set_page_value(2, page_value_4, 0);
        if (page_value_5 == 0) {
            *(s8 *)&o_frame_0_plain = 349 / get_font_height(3);
            format_text((u32)text_buffer, (u32)g_00a14f5c);
            draw_formatted_cell(110, 170, 780, 535, 2, 0, (u8)*(s32 *)&o_frame_0_plain, 3, light_grey_colour, (u32)text_buffer, 0);
            goto L260_l;
        }
    }
    *(s8 *)&o_frame_0_plain = 349 / get_font_height(3);
    value_22 = -1;
    count = 0;
    *&value = -1;
    if (page_value_4 > 0) {
        value_23 = *(s32 *)person_count;
        value_24 = page_value_5 + 134;
        do {
            if (value_22 != -1) {
                break;
            }
            if (*(s32 *)value_24 >= value_23 - 16) {
                value_22 = count;
            }
            count++;
            value_24 += 210;
        } while (count < page_value_4);
        *&value = value_22;
    }
    o_frame_0_plain_2 = *(s32 *)&o_frame_0_plain;
    if (page_value_4 > 100) {
        if (page_value_2 != 0) {
            page_value_3 = (*&value > 0 ? *&value : 0) / (u8)o_frame_0_plain_2 + 1;
            ((T *)(u32)screens)->set_page_value(3, (s16)page_value_3, 0);
            page_value_2 = 0;
            ((T *)(u32)screens)->set_page_value(7, 0, 0);
        }
        page_count = (page_value_4 % (u8)o_frame_0_plain_2 != 0) + page_value_4 / (u8)o_frame_0_plain_2;
        ((T *)(u32)screens)->set_page_value(4, (s16)page_count, 0);
        if ((s16)page_value_3 > (s16)page_count) {
            ((T *)(u32)screens)->set_page_value(3, (s16)page_count, 0);
            page_value_3 = page_count;
        }
        if ((s16)page_count > 10) {
            add_page_buttons(780, 145, page_value_3, page_count, 3, 4, 5, 6);
            value_21 = page_value_4;
        } else {
            add_page_buttons(780, 145, page_value_3, page_count, 0, 4, 5, 0);
            value_21 = page_value_4;
        }
    } else {
        ((T *)(u32)screens)->set_page_value(4, 1, 0);
        value_21 = page_value_4;
        if ((s16)page_value_3 > 1) {
            page_value_3 = 1;
            ((T *)(u32)screens)->set_page_value(3, 1, 0);
            value_21 = page_value_4;
        }
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, 535, 4, (u32)&(*(s32 *)(whole_frame + 0)), o_frame_0_plain_2, 0, 2, 0, -1);
    frame__20_3 = (u8)o_frame_0_plain_2;
    *&value_2 = 0;
    *(s32 *)&frame__20 = frame__20_3;
    value_10 = ((s16)page_value_3 - 1) * frame__20_3;
    while (1) {
        frame__20_2 = *(s32 *)&frame__20;
        if ((*&value_2 < frame__20_2 || value_21 < 100) && value_10 < value_21) {
            value_11 = value_10 + 1;
            value_9 = value_10 * 210 + page_value_5;
            value_8 = value_9;
            person = *(s32 *)g_00ae23bc + *(s32 *)(value_9 + 134) * 110;
            number = format_ordinal(value_11, -1);
            row = *&value_2;
            ((T *)(u32)screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, number);
            format_person_name(person, (u32)(*(u8 (*)[200])(whole_frame + 252)), 2000, 1);
            print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 252)));
            if (*(s32 *)person >= *(s32 *)person_count - 16) {
                ((T *)(u32)screens)->add_button(table, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2007, person);
            } else {
                ((T *)(u32)screens)->add_button(table, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2007, person);
            }
            if (sort_column == 5) {
                value_20 = *(s32 *)(value_8 + 94);
                if (value_20 > -1) {
                    format_team_name(*(s32 *)clubs + value_20 * 581, 0, (u32)text_buffer, 2000, 1, 1);
                    ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2005, *(s32 *)clubs + *(s32 *)(value_8 + 94) * 581);
                    goto L207_l;
                }
            } else if (sort_column == 6) {
                value_19 = *(s32 *)(value_8 + 114);
                if (value_19 > -1) {
                    format_team_name(*(s32 *)clubs + value_19 * 581, 0, (u32)text_buffer, 2000, 1, 1);
                    ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2005, *(s32 *)clubs + *(s32 *)(value_8 + 114) * 581);
                    goto L210_l;
                }
            }
            club_2 = *(s32 *)(person + 57);
            if (club_2 != 0) {
                value_18 = *(s8 *)(person + 61);
                if ((value_18 == 5 || value_18 == 12) && *(s32 *)(person + 36) != 0) {
                    value_17 = *(s8 *)(person + 40);
                    if (value_17 != 5 && value_17 != 12) {
                        goto L149_l;
                    }
                    format_team_name(club_2, 0, (u32)(*(u8 (*)[200])(whole_frame + 452)), 200, 1, 1);
                    format_team_name(*(s32 *)(person + 36), 0, (u32)(*(u8 (*)[200])(whole_frame + 652)), 200, 1, 1);
                    print_to_text((u32)text_buffer, (u32)g_009ce448, (u32)(*(u8 (*)[200])(whole_frame + 452)), (u32)(*(u8 (*)[200])(whole_frame + 652)));
                } else {
                    goto L149_l;
                }
            L147_l:;
                ;
                value_16 = *(s32 *)(person + 57);
                goto L148_l;
            L149_l:;
                ;
                if (club_2 != 0) {
                    value_15 = *(s8 *)(person + 61);
                    if (!(value_15 != 5 && value_15 != 12)) {
                        format_team_name(club_2, 0, (u32)text_buffer, 2000, 1, 1);
                        goto L147_l;
                    }
                }
            }
            goto L153_l;
        L148_l:;
            ;
            ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2005, value_16);
            goto L158_l;
        L153_l:;
            ;
            club = *(s32 *)(person + 36);
            if (club != 0) {
                value_14 = *(s8 *)(person + 40);
                if (value_14 == 5 || value_14 == 12) {
                    format_team_name(club, 0, (u32)text_buffer, 2000, 1, 1);
                    value_16 = *(s32 *)(person + 36);
                    goto L148_l;
                }
            }
            format_text((u32)text_buffer, (u32)g_009ce438);
            ((T *)(u32)screens)->add_label(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
        L158_l:;
            ;
            if (sort_column == 1) {
                if (nation_index == -1) {
                    value_12 = *(s16 *)(*(s32 *)(person + 105) + 12);
                } else {
                    value_12 = *(s16 *)(*(s32 *)(person + 105) + 10);
                }
                if (value_12 < 3750) {
                    value_13 = *(s32 *)person_count - 16;
                    if (*(s32 *)person >= value_13 && *(s16 *)(value_8 + 142) < 50 || *(s32 *)(value_8 + 134) < value_13 && *(s8 *)(person + 24) < 35) {
                        format_text((u32)text_buffer, (u32)g_00a1510c, (u32)empty_text);
                        goto L251_l;
                    }
                }
                if (value_12 >= 0x251c) {
                    format_text((u32)text_buffer, (u32)g_00a150dc, (u32)empty_text);
                    goto L251_l;
                }
                if (value_12 >= 0x2134) {
                    format_text((u32)text_buffer, (u32)g_00a150b4, (u32)empty_text);
                    goto L251_l;
                }
                if (value_12 >= 0x1d4c) {
                    format_text((u32)text_buffer, (u32)g_00a15088, (u32)empty_text);
                    goto L251_l;
                }
                if (value_12 >= 0x1964) {
                    format_text((u32)text_buffer, (u32)g_00a15060, (u32)empty_text);
                    goto L251_l;
                }
                if (value_12 >= 0x1482) {
                    format_text((u32)text_buffer, (u32)g_00a15038, (u32)empty_text);
                    goto L251_l;
                }
                if (value_12 >= 3750) {
                    format_text((u32)text_buffer, (u32)g_00a1500c, (u32)empty_text);
                    goto L251_l;
                }
                if (value_12 >= 1250) {
                    format_text((u32)text_buffer, (u32)g_00a14fe4, (u32)empty_text);
                    goto L251_l;
                }
                format_text((u32)text_buffer, (u32)g_00a14fb8, (u32)empty_text);
                goto L251_l;
            }
            if (sort_column == 2) {
                if (nation_index == -1) {
                    arguments_3 = *(s32 *)(value_8 + 182);
                } else {
                    arguments_2 = 0;
                    if (*(s32 *)(value_8 + 194) == nation_index) {
                        arguments_2 = *(s32 *)(value_8 + 186);
                    }
                    if (*(s32 *)(value_8 + 198) == nation_index) {
                        arguments_2 += *(s32 *)(value_8 + 190);
                    }
                    print_to_text((u32)text_buffer, (u32)g_0098c11c, arguments_2);
                    goto L195_l;
                }
            } else {
                if (sort_column == 3) {
                    if (*(s32 *)(person + 57) != 0) {
                        days_since = ((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66));
                        goto L215_l;
                    }
                    goto L247_l;
                }
                if (sort_column == 4) {
                    print_to_text((u32)text_buffer, (u32)g_0098c11c, *(u8 *)(value_8 + 181) + *(u8 *)(value_8 + 180));
                    goto L195_l;
                }
                if (sort_column == 5) {
                    goto L207_l;
                }
                if (sort_column == 6) {
                    goto L210_l;
                }
                if (sort_column == 7) {
                    print_to_text((u32)text_buffer, (u32)g_0098c11c, *(s16 *)(value_8 + 138));
                    goto L195_l;
                }
                if (sort_column == 8) {
                    print_to_text((u32)text_buffer, (u32)g_0098c11c, *(s16 *)(value_8 + 140));
                    goto L195_l;
                }
                if (sort_column == 9) {
                    arguments_3 = *(s16 *)(value_8 + 158);
                } else {
                    if (sort_column == 10) {
                        arguments = *(s16 *)(value_8 + 142);
                        if (arguments != 0) {
                            format_text((u32)text_buffer, (u32)g_00a14f88, arguments, *(s16 *)(value_8 + 144));
                            goto L251_l;
                        }
                    } else {
                        if (sort_column == 11) {
                            print_to_text((u32)text_buffer, (u32)g_0098c11c, *(s16 *)(value_8 + 160));
                            goto L195_l;
                        }
                        if (sort_column == 12) {
                            arguments_3 = *(s16 *)(value_8 + 162);
                            goto L188_l;
                        }
                        if (sort_column == 13) {
                            o_frame_0_plain_4 = *(s32 *)(value_8 + 24);
                            if (o_frame_0_plain_4 != 0) {
                                *(s32 *)&o_frame_0_plain = o_frame_0_plain_4;
                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_0_plain)->get_converted_amount(5), 5);
                            } else {
                                goto L232_l;
                            }
                        } else if (sort_column == 14) {
                            o_frame_0_plain_3 = *(s32 *)(value_8 + 61);
                            if (o_frame_0_plain_3 != 0) {
                                *(s32 *)&o_frame_0_plain = o_frame_0_plain_3;
                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_0_plain)->get_converted_amount(5), 5);
                            } else {
                                goto L247_l;
                            }
                        } else if (sort_column == 15) {
                            if ((*(s32 *)(value_8 + 164) | *(s32 *)(value_8 + 168)) != 0) {
                                *(s32 *)&o_frame_0_plain = *(s32 *)(value_8 + 164);
                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_0_plain)->get_converted_amount(5), 5);
                            } else {
                                goto L247_l;
                            }
                        } else if (sort_column == 16) {
                            if ((*(s32 *)(value_8 + 172) | *(s32 *)(value_8 + 176)) != 0) {
                                Money o_frame_1c(*(s32 *)(value_8 + 172));
                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_1c)->get_converted_amount(5), 5);
                            } else {
                                goto L247_l;
                            }
                        } else {
                            value_5 = (u32)g_00a14f84;
                            goto L249_l;
                        }
                        goto L251_l;
                    }
                L232_l:;
                    ;
                    value_5 = (u32)g_0098ba0c;
                L249_l:;
                    ;
                    value_4 = strlen((s8 *)value_5) + 1;
                    memcpy((s32 *)text_buffer, (s32 *)value_5, (value_4 >> 2) * 4);
                    value_6 = value_5 + (value_4 >> 2) * 4;
                    value_7 = (u32)text_buffer + (value_4 >> 2) * 4;
                    goto L250_l;
                }
            }
        L188_l:;
            ;
            print_to_text((u32)text_buffer, (u32)g_0098c11c, arguments_3);
        L195_l:;
            ;
            goto L251_l;
        L207_l:;
            ;
            if (*(s32 *)(value_8 + 94) > -1) {
                days_since = ((T *)(value_8 + 106))->get_days_since(*(s32 *)(value_8 + 98), *(s32 *)(value_8 + 102));
                goto L215_l;
            }
            goto L247_l;
        L210_l:;
            ;
            if (*(s32 *)(value_8 + 114) > -1) {
                days_since = ((T *)(value_8 + 126))->get_days_since(*(s32 *)(value_8 + 118), *(s32 *)(value_8 + 122));
            } else {
                goto L247_l;
            }
        L215_l:;
            ;
            format_text((u32)text_buffer, (u32)g_00a14fa4, days_since);
            goto L251_l;
        L247_l:;
            ;
            value_4 = strlen((s8 *)g_0098ba0c) + 1;
            memcpy((s32 *)text_buffer, (s32 *)g_0098ba0c, (value_4 >> 2) * 4);
            value_6 = (u32)g_0098ba0c + (value_4 >> 2) * 4;
            value_7 = (u32)text_buffer + (value_4 >> 2) * 4;
        L250_l:;
            ;
            memcpy((s32 *)value_7, (s32 *)value_6, value_4 & 3);
        L251_l:;
            ;
            ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
            *&value_2 = row + 1;
            value_10 = value_11;
            value_21 = page_value_4;
        } else {
            break;
        }
    }
    if (page_value_2 != 0) {
        value_3 = (*&value > 0 ? *&value : 0) - ((u32)frame__20_2 >> 1);
        if (table != -1) {
            ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + table * 3057 + 4))->set_scroll_line(value_3 > 0 ? value_3 : 0);
        }
        ((T *)(u32)screens)->set_page_value(6, table, 0);
        ((T *)(u32)screens)->set_page_value(7, 0, 0);
    } else {
        page_value = ((T *)(u32)screens)->get_page_value(5);
        if (table != -1) {
            ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + table * 3057 + 4))->set_scroll_line(page_value);
        }
        ((T *)(u32)screens)->set_page_value(6, table, 0);
    }
L260_l:;
    ;
    is_newest_page = ((T *)(u32)screens)->fn_007febb0();
    add_back_next_buttons(((T *)(u32)screens)->is_first_page(0) == 0, is_newest_page == 0);
}
