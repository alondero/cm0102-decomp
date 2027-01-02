// manager_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006ae180 exact
u8 __stdcall is_board_request_available(s32 record, s8 mode)  // fn_006ae180
{
    if (mode == 2) {
        if (*(s8 *)(record + 127) == 20) {
            return 0;
        }
    }
    return 1;
}

// fn_006ae1a0 exact
void open_manager_stats_screen()
{
    Person *p;
    u32 manager_id;
    Nation *q;
    if (screens.open_page((u32)draw_manager_stats_screen, (char *)(u32)manager_stats_screen_click, 0u, (char *)(u32)free_screen_list_manager_screens, (char *)0u) == 0) {
        return;
    }
    u32 table_index = (u32)(s32)(s16)current_page * 3u << 8;
    p = (Person *)*(u32 *)((u32)page_managers + table_index);
    if (p == 0) {
        manager_id = 0xffffffffu;
    } else {
        u32 object = (u32)p->club;
        if (object != 0) {
            q = (Nation *)*(u32 *)(object + 0x53u);
            manager_id = q->id;
        } else {
            object = (u32)p->national_job_nation;
            if (object != 0) {
                q = (Nation *)*(u32 *)(object + 0x53u);
                manager_id = q->id;
            } else {
                q = p->nation;
                if (((u8)q->league_selected & 2u) != 0) {
                    manager_id = q->id;
                } else {
                    manager_id = 0xffffffffu;
                }
            }
        }
    }
    screens.set_page_value(0, manager_id, 0);
    screens.set_page_value(1, 0, 0);
    screens.set_page_value(2, 0, 0);
    screens.set_page_value(3, 1, 0);
    screens.set_page_value(4, 1, 0);
    screens.set_page_value(5, 0, 0);
    screens.set_page_value(6, 0, 0);
    screens.set_page_value(7, 1, 0);
    screens.set_page_value(8, 1, 0);
}

// fn_006ae2a0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_2 {
    u8 field : 2;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 text_format[];
extern "C" u8 dash_text[];
extern "C" u8 long_number_format[];
extern "C" u8 leading_space_format[];
extern "C" u8 all_nations_label[];
extern "C" u8 nation_label[];
extern "C" u8 category_entry_text_1[];  // g_009ce438
extern "C" u8 slash_pair_format[];
extern "C" s32 current_nation_index;
extern "C" s8 manager_stats_sort_column;  // g_00a14f58
extern "C" u8 manager_stats_screen_text_19[];  // g_00a14f5c
extern "C" u8 player_placeholder_text[];
extern "C" u8 manager_stats_screen_text_29[];  // g_00a14f88
extern "C" u8 manager_stats_screen_text_30[];  // g_00a14fa4
extern "C" u8 manager_stats_screen_text_28[];  // g_00a14fb8
extern "C" u8 manager_stats_screen_text_27[];  // g_00a14fe4
extern "C" u8 manager_stats_screen_text_26[];  // g_00a1500c
extern "C" u8 manager_stats_screen_text_25[];  // g_00a15038
extern "C" u8 manager_stats_screen_text_24[];  // g_00a15060
extern "C" u8 manager_stats_screen_text_23[];  // g_00a15088
extern "C" u8 manager_stats_screen_text_22[];  // g_00a150b4
extern "C" u8 manager_stats_screen_text_21[];  // g_00a150dc
extern "C" u8 manager_stats_screen_text_20[];  // g_00a1510c
extern "C" u8 manager_screens_source[];
extern "C" u8 manager_stats_screen_text_18[];  // g_00a1516c
extern "C" u8 manager_stats_screen_text_17[];  // g_00a1518c
extern "C" u8 manager_stats_screen_text_16[];  // g_00a151a8
extern "C" u8 manager_stats_screen_text_15[];  // g_00a151c8
extern "C" u8 manager_stats_screen_text_14[];  // g_00a151e4
extern "C" u8 manager_stats_screen_text_13[];  // g_00a151fc
extern "C" u8 manager_stats_screen_text_12[];  // g_00a15218
extern "C" u8 manager_stats_screen_text_11[];  // g_00a15230
extern "C" u8 manager_stats_screen_text_10[];  // g_00a15248
extern "C" u8 manager_stats_screen_text_9[];  // g_00a15260
extern "C" u8 manager_stats_screen_text_8[];  // g_00a15274
extern "C" u8 manager_stats_screen_text_7[];  // g_00a15290
extern "C" u8 manager_stats_screen_text_6[];  // g_00a152ac
extern "C" u8 manager_stats_screen_text_5[];  // g_00a152c4
extern "C" u8 manager_stats_screen_text_4[];  // g_00a152dc
extern "C" u8 manager_stats_screen_text_3[];  // g_00a152ec
extern "C" u8 manager_stats_screen_text_2[];  // g_00a15300
extern "C" u8 manager_stats_screen_text_1[];  // g_00a15324
extern "C" u8 empty_text[];
extern "C" u8 person_count[];
extern "C" s32 nations;
extern "C" u8 clubs[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" s16 grey_colour;
extern "C" s16 light_grey_colour;
extern "C" s16 dark_purple_colour;
extern "C" s16 dark_green_colour;
extern "C" s16 black_colour;
extern "C" s16 yellow_colour;
extern "C" s16 navy_colour;
extern "C" u8 nation_season_table[];
extern "C" u8 left_button_down[];
extern "C" u8 screens[];
extern "C" u8 page_displays[];
extern "C" s16 current_page;
extern "C" s32 staff_records;
extern "C" u8 text_buffer[];
extern "C" u8 scratch_text_buffer[];
void show_random_background();  // fn_0041bfb0
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void format_team_name(s32, s32, s32, s32, s32, s32);  // fn_00542100
s32 get_font_height(s32);  // fn_005e5cd0
void show_message(s32, s32, s32);  // fn_005e8290
void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
void add_back_next_buttons(s32, s32);  // fn_005edcc0
void add_page_buttons(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ede20
s32 sort_nation_slots(s32);  // fn_0066a0c0
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_menubar(s32, s32);  // fn_0075db00
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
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
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s16 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void init_nation_group(s32, s32, s32);  // fn_0066a280
    s8 get_group_column_count();  // fn_0066a350
    void format_nation_group_label(s32, s32, s8);  // fn_0066a360
    s8 is_in_second_group(s32);  // fn_0066a430
    s32 is_newest_page();  // fn_007febb0
    s32 is_first_page(s32);  // fn_007fec60
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
};
#pragma pack(1)

void draw_manager_stats_screen()  // fn_006ae2a0
{
    struct Frame {
        s32 part_0;
        u8 unused_4[24];
        char text_1c[16];
        u8 unused_2c[8];
        char text_34[200];
        char text_fc[200];
        char text_1c4[200];
        char text_28c[200];
        u8 unused_354[524];
    } frame;
    u32 o_frame_44_plain[2];
    u32 o_frame_0_plain[2];
    u8 frame__20[24];
    u8 text[8];
    s32 highlighted_row;
    s32 rows_drawn;
    s32 newest_page;
    s16 table;
    s32 page_value;
    s32 scroll_target_line;
    s32 frame__20_2;
    s32 page_value_2;
    s32 row;
    u32 placeholder_length;
    s32 placeholder_source;
    s32 placeholder_tail_source;
    s32 placeholder_tail_target;
    s32 list_entry;
    s32 entry_address;
    s32 entry_index;
    s32 next_entry_index;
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
    Person *person;
    s32 nation_index;
    s32 arguments_2;
    s32 arguments_3;
    s16 shown_reputation;
    s32 first_reserved_person_id;
    s32 club;
    s8 checked_national_job;
    s32 club_2;
    s8 checked_club_job;
    s32 button_club;
    s8 button_national_job;
    s8 value_18;
    s32 second_dated_club_index;
    s32 first_dated_club_index;
    s32 number;
    s32 entry_total;
    s32 reserved_person_row;
    s32 count;
    s32 person_total;
    s32 entry_person_id_cursor;
    s32 count_2;
    s32 staff_record;
    s32 list_write_offset;
    s32 source_third_date;
    s32 source_second_date;
    s32 source_birth_date;
    Person *person_2;
    s32 person_offset;
    s8 person_national_job;
    s8 person_club_job;
    s32 i;
    s16 o_frame_44_plain_2;
    s16 area;
    s32 param_c;
    s32 nation;
    s16 panel;
    *(s8 *)&frame.part_0 = 2;
    *(s8 *)((u8 *)&frame.part_0 + 1) = 12;
    *(s8 *)((u8 *)&frame.part_0 + 2) = 10;
    *(s8 *)((u8 *)&frame.part_0 + 3) = 3;
    *(s8 *)text = -1;
    nation_index = ((T *)(u32)screens)->get_page_value(0);
    page_value_5 = ((T *)(u32)screens)->get_page_value(1);
    page_value_4 = ((T *)(u32)screens)->get_page_value(2);
    page_value_3 = ((T *)(u32)screens)->get_page_value(3);
    page_value_2 = ((T *)(u32)screens)->get_page_value(7);
    sort_column = ((T *)(u32)screens)->get_page_value(8);
    show_random_background();
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_1);
    ((T *)(u32)screens)->draw_title_bar(navy_colour, light_grey_colour, (u32)text_buffer);
    draw_menubar(4, 0);
    ((T *)(u32)screens)->draw_label(100, 80, 790, 125, 2, 0, 12, 6, yellow_colour, (u32)empty_text, 1);
    panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)(u32)screens)->draw_button(105, 85, 120, 105, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
    *(s8 *)&frame.text_34 = 0;
    if (nation_index > -1) {
        format_text((u32)text_buffer, (u32)manager_stats_screen_text_2, ((Nation *)(nations + nation_index * 290))->short_name_gender, ((Nation *)(nations + nation_index * 290))->short_name_gender, nations + nation_index * 290 + 56);
    } else {
        format_text((u32)text_buffer, (u32)manager_stats_screen_text_3);
    }
    if (sort_column == 1) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 1, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_4);
    if (sort_column == 2) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 2, panel);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, panel);
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_5);
    if (sort_column == 3) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 3, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_6);
    if (sort_column == 4) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 4, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_7);
    if (sort_column == 5) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 5, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_8);
    if (sort_column == 6) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 6, panel);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, panel);
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_9);
    if (sort_column == 7) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 7, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_10);
    if (sort_column == 8) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 8, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_11);
    if (sort_column == 9) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 9, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_12);
    if (sort_column == 10) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 10, panel);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, panel);
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_13);
    if (sort_column == 11) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 11, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_14);
    if (sort_column == 12) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 12, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_15);
    if (sort_column == 13) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 13, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_16);
    if (sort_column == 14) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 14, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_17);
    if (sort_column == 15) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 15, panel);
    }
    format_text((u32)text_buffer, (u32)manager_stats_screen_text_18);
    if (sort_column == 16) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, panel);
        strcpy((s8 *)frame.text_34, (s8 *)scratch_text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, 16, panel);
    }
    ((T *)(u32)screens)->draw_label(100, 80, 790, 125, 1, 0, 12, 6, yellow_colour, (u32)frame.text_34, 1);
    format_text((u32)text_buffer, (u32)nation_label);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text((u32)text_buffer, (u32)all_nations_label);
    if (nation_index == -1) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 1, -1, area);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    *(s32 *)&o_frame_0_plain = sort_nation_slots(1);
    ((T *)(u32)frame.text_1c)->init_nation_group(0, *(s32 *)&o_frame_0_plain, 1);
    o_frame_44_plain_2 = *(s32 *)&o_frame_44_plain;
    for (i = 0; i < 35; i++) {
        nation = *(s32 *)((u32)nation_season_table + *(s8 *)(i + *(s32 *)&o_frame_0_plain) * 72);
        if (nation != 0 && ((Bits0_2 *)(nation + 284))->field != 0) {
            if (((T *)(u32)frame.text_1c)->get_group_column_count() > 1 && ((T *)(u32)frame.text_1c)->is_in_second_group(nation) != *(s8 *)text) {
                *(s8 *)text = ((T *)(u32)frame.text_1c)->is_in_second_group(nation);
                ((T *)(u32)frame.text_1c)->format_nation_group_label((u32)text_buffer, 2000, *(s8 *)(s32 *)text);
                o_frame_44_plain_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area));
            } else if (((T *)(u32)frame.text_1c)->get_group_column_count() == 1) {
                o_frame_44_plain_2 = area;
            }
            print_to_text((u32)text_buffer, (u32)leading_space_format, nation + 56);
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
            list_write_offset = page_value_4 * 210;
            person_offset = 0;
            count_2 = page_value_5;
            do {
                person_2 = (Person *)(*(s32 *)persons + person_offset);
                if ((s32)person_2->non_player != 0) {
                    person_club_job = person_2->club_job;
                    if (person_club_job != 5 && person_club_job != 12) {
                        person_national_job = person_2->national_job;
                        if (person_national_job != 5 && person_national_job != 12) {
                            goto next_round;
                        }
                    }
                    staff_record = ((T *)staff_records)->get_staff_record((s32)person_2, 1);
                    if (staff_record != 0 && (nation_index <= -1 || *(s32 *)(staff_record + 194) == nation_index || *(s32 *)(staff_record + 198) == nation_index)) {
                        if (page_value_4 % 50 == 0) {
                            page_value_5 = resize_memory_block(page_value_5, list_write_offset + 0x2904);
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
                        *(s32 *)(list_write_offset + page_value_5) = *(s32 *)staff_record;
                        *(s32 *)(list_write_offset + page_value_5 + 4) = *(s32 *)(staff_record + 4);
                        *(s32 *)(list_write_offset + page_value_5 + 8) = *(s32 *)(staff_record + 8);
                        source_birth_date = staff_record + 16;
                        *(s32 *)(list_write_offset + page_value_5 + 12) = *(s32 *)(staff_record + 12);
                        Date unused = ((T *)(list_write_offset + page_value_5 + 16))->copy_date(source_birth_date);
                        *(s32 *)(list_write_offset + page_value_5 + 24) = *(s32 *)(staff_record + 24);
                        *(s8 *)(list_write_offset + page_value_5 + 28) = *(s8 *)(staff_record + 28);
                        *(s32 *)(list_write_offset + page_value_5 + 29) = *(s32 *)(staff_record + 29);
                        *(s32 *)(list_write_offset + page_value_5 + 33) = *(s32 *)(staff_record + 33);
                        *(s32 *)(list_write_offset + page_value_5 + 37) = *(s32 *)(staff_record + 37);
                        *(s32 *)(list_write_offset + page_value_5 + 41) = *(s32 *)(staff_record + 41);
                        *(s32 *)(list_write_offset + page_value_5 + 45) = *(s32 *)(staff_record + 45);
                        source_second_date = staff_record + 53;
                        *(s32 *)(list_write_offset + page_value_5 + 49) = *(s32 *)(staff_record + 49);
                        Date unused_2 = ((T *)(list_write_offset + page_value_5 + 53))->copy_date(source_second_date);
                        *(s32 *)(list_write_offset + page_value_5 + 61) = *(s32 *)(staff_record + 61);
                        *(s8 *)(list_write_offset + page_value_5 + 65) = *(s8 *)(staff_record + 65);
                        *(s32 *)(list_write_offset + page_value_5 + 66) = *(s32 *)(staff_record + 66);
                        *(s32 *)(list_write_offset + page_value_5 + 70) = *(s32 *)(staff_record + 70);
                        source_third_date = staff_record + 78;
                        *(s32 *)(list_write_offset + page_value_5 + 74) = *(s32 *)(staff_record + 74);
                        ((T *)(list_write_offset + page_value_5 + 78))->copy_date(source_third_date);
                        ((T *)(list_write_offset + page_value_5 + 86))->copy_date(staff_record + 86);
                        ((T *)(list_write_offset + page_value_5 + 94))->copy_dated_pair(staff_record + 94);
                        ((T *)(list_write_offset + page_value_5 + 114))->copy_dated_pair(staff_record + 114);
                        *(s32 *)(list_write_offset + page_value_5 + 134) = *(s32 *)(staff_record + 134);
                        *(s16 *)(list_write_offset + page_value_5 + 138) = *(s16 *)(staff_record + 138);
                        *(s16 *)(list_write_offset + page_value_5 + 140) = *(s16 *)(staff_record + 140);
                        *(s16 *)(list_write_offset + page_value_5 + 142) = *(s16 *)(staff_record + 142);
                        *(s16 *)(list_write_offset + page_value_5 + 144) = *(s16 *)(staff_record + 144);
                        *(s16 *)(list_write_offset + page_value_5 + 146) = *(s16 *)(staff_record + 146);
                        *(s16 *)(list_write_offset + page_value_5 + 148) = *(s16 *)(staff_record + 148);
                        *(s32 *)(list_write_offset + page_value_5 + 150) = *(s32 *)(staff_record + 150);
                        *(s32 *)(list_write_offset + page_value_5 + 154) = *(s32 *)(staff_record + 154);
                        *(s16 *)(list_write_offset + page_value_5 + 158) = *(s16 *)(staff_record + 158);
                        *(s16 *)(list_write_offset + page_value_5 + 160) = *(s16 *)(staff_record + 160);
                        *(s16 *)(list_write_offset + page_value_5 + 162) = *(s16 *)(staff_record + 162);
                        *(s32 *)(list_write_offset + page_value_5 + 164) = *(s32 *)(staff_record + 164);
                        *(s32 *)(list_write_offset + page_value_5 + 168) = *(s32 *)(staff_record + 168);
                        *(s32 *)(list_write_offset + page_value_5 + 172) = *(s32 *)(staff_record + 172);
                        *(s32 *)(list_write_offset + page_value_5 + 176) = *(s32 *)(staff_record + 176);
                        *(s8 *)(list_write_offset + page_value_5 + 180) = *(s8 *)(staff_record + 180);
                        *(s8 *)(list_write_offset + page_value_5 + 181) = *(s8 *)(staff_record + 181);
                        *(s32 *)(list_write_offset + page_value_5 + 182) = *(s32 *)(staff_record + 182);
                        *(s32 *)(list_write_offset + page_value_5 + 186) = *(s32 *)(staff_record + 186);
                        *(s32 *)(list_write_offset + page_value_5 + 190) = *(s32 *)(staff_record + 190);
                        *(s32 *)(list_write_offset + page_value_5 + 194) = *(s32 *)(staff_record + 194);
                        *(s32 *)(list_write_offset + page_value_5 + 198) = *(s32 *)(staff_record + 198);
                        *(s32 *)(list_write_offset + page_value_5 + 202) = *(s32 *)(staff_record + 202);
                        page_value_4++;
                        *(s32 *)(list_write_offset + page_value_5 + 206) = *(s32 *)(staff_record + 206);
                        list_write_offset += 210;
                    }
                }
                next_round:;
                count_2++;
                person_offset += 110;
            } while (count_2 < *(s32 *)person_count);
        }
        if (page_value_4 != 0) {
            current_nation_index = nation_index;
            manager_stats_sort_column = sort_column;
            sort_array(page_value_5, page_value_4, 210, (u32)compare_manager_stats_rows);
        }
        ((T *)(u32)screens)->set_page_value(1, page_value_5, 0);
        ((T *)(u32)screens)->set_page_value(2, page_value_4, 0);
        if (page_value_5 == 0) {
            *(s8 *)&o_frame_0_plain = 349 / get_font_height(3);
            format_text((u32)text_buffer, (u32)manager_stats_screen_text_19);
            draw_formatted_cell(110, 170, 780, 535, 2, 0, (u8)*(s32 *)&o_frame_0_plain, 3, light_grey_colour, (u32)text_buffer, 0);
            newest_page = ((T *)(u32)screens)->is_newest_page();
            add_back_next_buttons(((T *)(u32)screens)->is_first_page(0) == 0, newest_page == 0);
            return;
        }
    }
    *(s8 *)&o_frame_0_plain = 349 / get_font_height(3);
    reserved_person_row = -1;
    count = 0;
    *&highlighted_row = -1;
    if (page_value_4 > 0) {
        person_total = *(s32 *)person_count;
        entry_person_id_cursor = page_value_5 + 134;
        do {
            if (reserved_person_row != -1) {
                break;
            }
            if (*(s32 *)entry_person_id_cursor >= person_total - 16) {
                reserved_person_row = count;
            }
            count++;
            entry_person_id_cursor += 210;
        } while (count < page_value_4);
        *&highlighted_row = reserved_person_row;
    }
    o_frame_0_plain_2 = *(s32 *)&o_frame_0_plain;
    if (page_value_4 > 100) {
        if (page_value_2 != 0) {
            page_value_3 = (*&highlighted_row > 0 ? *&highlighted_row : 0) / (u8)o_frame_0_plain_2 + 1;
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
            entry_total = page_value_4;
        } else {
            add_page_buttons(780, 145, page_value_3, page_count, 0, 4, 5, 0);
            entry_total = page_value_4;
        }
    } else {
        ((T *)(u32)screens)->set_page_value(4, 1, 0);
        entry_total = page_value_4;
        if ((s16)page_value_3 > 1) {
            page_value_3 = 1;
            ((T *)(u32)screens)->set_page_value(3, 1, 0);
            entry_total = page_value_4;
        }
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, 170, 780, 535, 4, (u32)&frame.part_0, o_frame_0_plain_2, 0, 2, 0, -1);
    frame__20_3 = (u8)o_frame_0_plain_2;
    *&rows_drawn = 0;
    *(s32 *)&frame__20 = frame__20_3;
    entry_index = ((s16)page_value_3 - 1) * frame__20_3;
    while (1) {
        frame__20_2 = *(s32 *)&frame__20;
        if ((*&rows_drawn < frame__20_2 || entry_total < 100) && entry_index < entry_total) {
            next_entry_index = entry_index + 1;
            entry_address = entry_index * 210 + page_value_5;
            list_entry = entry_address;
            person = (Person *)(*(s32 *)persons + *(s32 *)(entry_address + 134) * 110);
            number = format_ordinal(next_entry_index, -1);
            row = *&rows_drawn;
            ((T *)(u32)screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, number);
            format_person_name((s32)person, (u32)frame.text_fc, 2000, 1);
            print_to_text((u32)text_buffer, (u32)text_format, (u32)frame.text_fc);
            if (person->id >= *(s32 *)person_count - 16) {
                ((T *)(u32)screens)->add_button(table, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2007, (s32)person);
            } else {
                ((T *)(u32)screens)->add_button(table, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2007, (s32)person);
            }
            if (sort_column == 5) {
                first_dated_club_index = *(s32 *)(list_entry + 94);
                if (first_dated_club_index > -1) {
                    format_team_name(*(s32 *)clubs + first_dated_club_index * 581, 0, (u32)text_buffer, 2000, 1, 1);
                    ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2005, *(s32 *)clubs + *(s32 *)(list_entry + 94) * 581);
                    if (*(s32 *)(list_entry + 94) > -1) {
                        days_since = ((T *)(list_entry + 106))->get_days_since(*(s32 *)(list_entry + 98), *(s32 *)(list_entry + 102));
                        format_text((u32)text_buffer, (u32)manager_stats_screen_text_30, days_since);
                        goto go_on_8;
                    }
                    goto otherwise_6;
                }
            } else if (sort_column == 6) {
                second_dated_club_index = *(s32 *)(list_entry + 114);
                if (second_dated_club_index > -1) {
                    format_team_name(*(s32 *)clubs + second_dated_club_index * 581, 0, (u32)text_buffer, 2000, 1, 1);
                    ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2005, *(s32 *)clubs + *(s32 *)(list_entry + 114) * 581);
                    goto otherwise_5;
                }
            }
            club_2 = (s32)person->club;
            if (club_2 != 0) {
                value_18 = person->club_job;
                if ((value_18 == 5 || value_18 == 12) && (s32)person->national_job_nation != 0) {
                    button_national_job = person->national_job;
                    if (button_national_job != 5 && button_national_job != 12) {
                        if (club_2 != 0) {
                            checked_club_job = person->club_job;
                            if (!(checked_club_job != 5 && checked_club_job != 12)) {
                                format_team_name(club_2, 0, (u32)text_buffer, 2000, 1, 1);
                                button_club = (s32)person->club;
                                ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2005, button_club);
                                goto go_on;
                            }
                        }
                        goto otherwise_3;
                    }
                    format_team_name(club_2, 0, (u32)frame.text_1c4, 200, 1, 1);
                    format_team_name((s32)person->national_job_nation, 0, (u32)frame.text_28c, 200, 1, 1);
                    print_to_text((u32)text_buffer, (u32)slash_pair_format, (u32)frame.text_1c4, (u32)frame.text_28c);
                    button_club = (s32)person->club;
                    ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2005, button_club);
                    goto go_on;
                }
                if (club_2 != 0) {
                    checked_club_job = person->club_job;
                    if (!(checked_club_job != 5 && checked_club_job != 12)) {
                        format_team_name(club_2, 0, (u32)text_buffer, 2000, 1, 1);
                        button_club = (s32)person->club;
                        ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2005, button_club);
                        goto go_on;
                    }
                }
            }
            goto otherwise_3;
            otherwise_2:;
            ((T *)(u32)screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2005, button_club);
            goto go_on;
            otherwise_3:;
            club = (s32)person->national_job_nation;
            if (club != 0) {
                checked_national_job = person->national_job;
                if (checked_national_job == 5 || checked_national_job == 12) {
                    format_team_name(club, 0, (u32)text_buffer, 2000, 1, 1);
                    button_club = (s32)person->national_job_nation;
                    goto otherwise_2;
                }
            }
            format_text((u32)text_buffer, (u32)category_entry_text_1);
            ((T *)(u32)screens)->add_label(table, 2, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
            go_on:;
            if (sort_column == 1) {
                if (nation_index == -1) {
                    shown_reputation = person->non_player->world_reputation;
                } else {
                    shown_reputation = person->non_player->current_reputation;
                }
                if (shown_reputation < 3750) {
                    first_reserved_person_id = *(s32 *)person_count - 16;
                    if (person->id >= first_reserved_person_id && *(s16 *)(list_entry + 142) < 50 || *(s32 *)(list_entry + 134) < first_reserved_person_id && *(s8 *)((s32)person + 24) < 35) {
                        format_text((u32)text_buffer, (u32)manager_stats_screen_text_20, (u32)empty_text);
                        ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                        *&rows_drawn = row + 1;
                        entry_index = next_entry_index;
                        entry_total = page_value_4;
                        continue;
                    }
                }
                if (shown_reputation >= 0x251c) {
                    format_text((u32)text_buffer, (u32)manager_stats_screen_text_21, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
                if (shown_reputation >= 0x2134) {
                    format_text((u32)text_buffer, (u32)manager_stats_screen_text_22, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
                if (shown_reputation >= 0x1d4c) {
                    format_text((u32)text_buffer, (u32)manager_stats_screen_text_23, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
                if (shown_reputation >= 0x1964) {
                    format_text((u32)text_buffer, (u32)manager_stats_screen_text_24, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
                if (shown_reputation >= 0x1482) {
                    format_text((u32)text_buffer, (u32)manager_stats_screen_text_25, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
                if (shown_reputation >= 3750) {
                    format_text((u32)text_buffer, (u32)manager_stats_screen_text_26, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
                if (shown_reputation >= 1250) {
                    format_text((u32)text_buffer, (u32)manager_stats_screen_text_27, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
                format_text((u32)text_buffer, (u32)manager_stats_screen_text_28, (u32)empty_text);
                ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                *&rows_drawn = row + 1;
                entry_index = next_entry_index;
                entry_total = page_value_4;
                continue;
            }
            if (sort_column == 2) {
                if (nation_index == -1) {
                    arguments_3 = *(s32 *)(list_entry + 182);
                } else {
                    arguments_2 = 0;
                    if (*(s32 *)(list_entry + 194) == nation_index) {
                        arguments_2 = *(s32 *)(list_entry + 186);
                    }
                    if (*(s32 *)(list_entry + 198) == nation_index) {
                        arguments_2 += *(s32 *)(list_entry + 190);
                    }
                    print_to_text((u32)text_buffer, (u32)long_number_format, arguments_2);
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
            } else {
                if (sort_column == 3) {
                    if ((s32)person->club != 0) {
                        days_since = ((T *)(u32)game_date)->get_days_since(*(s32 *)((s32)person + 62), *(s32 *)((s32)person + 66));
                        format_text((u32)text_buffer, (u32)manager_stats_screen_text_30, days_since);
                        goto go_on_8;
                    }
                    goto otherwise_6;
                }
                if (sort_column == 4) {
                    print_to_text((u32)text_buffer, (u32)long_number_format, *(u8 *)(list_entry + 181) + *(u8 *)(list_entry + 180));
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
                if (sort_column == 5) {
                    if (*(s32 *)(list_entry + 94) > -1) {
                        days_since = ((T *)(list_entry + 106))->get_days_since(*(s32 *)(list_entry + 98), *(s32 *)(list_entry + 102));
                        format_text((u32)text_buffer, (u32)manager_stats_screen_text_30, days_since);
                        goto go_on_8;
                    }
                    goto otherwise_6;
                }
                if (sort_column == 6) {
                    goto otherwise_5;
                }
                if (sort_column == 7) {
                    print_to_text((u32)text_buffer, (u32)long_number_format, *(s16 *)(list_entry + 138));
                    ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    *&rows_drawn = row + 1;
                    entry_index = next_entry_index;
                    entry_total = page_value_4;
                    continue;
                }
                if (sort_column == 8) {
                    print_to_text((u32)text_buffer, (u32)long_number_format, *(s16 *)(list_entry + 140));
                    goto go_on_8;
                }
                if (sort_column == 9) {
                    arguments_3 = *(s16 *)(list_entry + 158);
                } else {
                    if (sort_column == 10) {
                        arguments = *(s16 *)(list_entry + 142);
                        if (arguments != 0) {
                            format_text((u32)text_buffer, (u32)manager_stats_screen_text_29, arguments, *(s16 *)(list_entry + 144));
                            goto go_on_8;
                        }
                    } else {
                        if (sort_column == 11) {
                            print_to_text((u32)text_buffer, (u32)long_number_format, *(s16 *)(list_entry + 160));
                            goto go_on_8;
                        }
                        if (sort_column == 12) {
                            arguments_3 = *(s16 *)(list_entry + 162);
                            print_to_text((u32)text_buffer, (u32)long_number_format, arguments_3);
                            goto go_on_8;
                        }
                        if (sort_column == 13) {
                            o_frame_0_plain_4 = *(s32 *)(list_entry + 24);
                            if (o_frame_0_plain_4 != 0) {
                                *(s32 *)&o_frame_0_plain = o_frame_0_plain_4;
                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_0_plain)->get_converted_amount(5), 5);
                            } else {
                                placeholder_source = (u32)dash_text;
                                placeholder_length = strlen((s8 *)placeholder_source) + 1;
                                memcpy((s32 *)text_buffer, (s32 *)placeholder_source, (placeholder_length >> 2) * 4);
                                placeholder_tail_source = placeholder_source + (placeholder_length >> 2) * 4;
                                placeholder_tail_target = (u32)text_buffer + (placeholder_length >> 2) * 4;
                                goto go_on_7;
                            }
                        } else if (sort_column == 14) {
                            o_frame_0_plain_3 = *(s32 *)(list_entry + 61);
                            if (o_frame_0_plain_3 != 0) {
                                *(s32 *)&o_frame_0_plain = o_frame_0_plain_3;
                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_0_plain)->get_converted_amount(5), 5);
                            } else {
                                goto otherwise_6;
                            }
                        } else if (sort_column == 15) {
                            if ((*(s32 *)(list_entry + 164) | *(s32 *)(list_entry + 168)) != 0) {
                                *(s32 *)&o_frame_0_plain = *(s32 *)(list_entry + 164);
                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_0_plain)->get_converted_amount(5), 5);
                            } else {
                                goto otherwise_6;
                            }
                        } else if (sort_column == 16) {
                            if ((*(s32 *)(list_entry + 172) | *(s32 *)(list_entry + 176)) != 0) {
                                Money o_frame_1c(*(s32 *)(list_entry + 172));
                                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_1c)->get_converted_amount(5), 5);
                            } else {
                                goto otherwise_6;
                            }
                        } else {
                            placeholder_source = (u32)player_placeholder_text;
                            placeholder_length = strlen((s8 *)placeholder_source) + 1;
                            memcpy((s32 *)text_buffer, (s32 *)placeholder_source, (placeholder_length >> 2) * 4);
                            placeholder_tail_source = placeholder_source + (placeholder_length >> 2) * 4;
                            placeholder_tail_target = (u32)text_buffer + (placeholder_length >> 2) * 4;
                            goto go_on_7;
                        }
                        goto go_on_8;
                    }
                    placeholder_source = (u32)dash_text;
                    placeholder_length = strlen((s8 *)placeholder_source) + 1;
                    memcpy((s32 *)text_buffer, (s32 *)placeholder_source, (placeholder_length >> 2) * 4);
                    placeholder_tail_source = placeholder_source + (placeholder_length >> 2) * 4;
                    placeholder_tail_target = (u32)text_buffer + (placeholder_length >> 2) * 4;
                    goto go_on_7;
                }
            }
            print_to_text((u32)text_buffer, (u32)long_number_format, arguments_3);
            goto go_on_8;
            otherwise_5:;
            if (*(s32 *)(list_entry + 114) > -1) {
                days_since = ((T *)(list_entry + 126))->get_days_since(*(s32 *)(list_entry + 118), *(s32 *)(list_entry + 122));
                format_text((u32)text_buffer, (u32)manager_stats_screen_text_30, days_since);
                goto go_on_8;
            }
            otherwise_6:;
            placeholder_length = strlen((s8 *)dash_text) + 1;
            memcpy((s32 *)text_buffer, (s32 *)dash_text, (placeholder_length >> 2) * 4);
            placeholder_tail_source = (u32)dash_text + (placeholder_length >> 2) * 4;
            placeholder_tail_target = (u32)text_buffer + (placeholder_length >> 2) * 4;
            go_on_7:;
            memcpy((s32 *)placeholder_tail_target, (s32 *)placeholder_tail_source, placeholder_length & 3);
            go_on_8:;
            ((T *)(u32)screens)->add_label(table, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
            *&rows_drawn = row + 1;
            entry_index = next_entry_index;
            entry_total = page_value_4;
        } else {
            break;
        }
    }
    if (page_value_2 != 0) {
        scroll_target_line = (*&highlighted_row > 0 ? *&highlighted_row : 0) - ((u32)frame__20_2 >> 1);
        if (table != -1) {
            ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + table * 3057 + 4))->set_scroll_line(scroll_target_line > 0 ? scroll_target_line : 0);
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
    newest_page = ((T *)(u32)screens)->is_newest_page();
    add_back_next_buttons(((T *)(u32)screens)->is_first_page(0) == 0, newest_page == 0);
}

// fn_006b05e0 plays
s32 manager_stats_screen_click(s32 widget)
{
    s32 result;
    s32 new_first_row;
    s16 first_row;
    s32 last_first_row;
    s16 row_count;
    s32 page_down_action;
    s32 line_down_action;
    s32 line_up_row;
    s32 line_up_action;
    s32 page_up_row;
    s32 page_up_action;
    s32 old_memory_second;
    s32 chosen_for_second_action;
    s32 action_id;
    s32 old_memory_first;
    s32 chosen_for_first_action;
    s16 action;
    s32 widget_action;
    s32 page_memory;
    page_memory = screens.get_page_value(1);
    first_row = screens.get_page_value(3);
    row_count = screens.get_page_value(4);
    if (page_memory != 0 && (s16)widget != -1) {
        screens.set_page_value(5, screens.get_list_first_line(screens.get_page_value(6)), 0);
    }
    if ((s16)widget != -1) {
        widget_action = *(s32 *)(page_displays[current_page].display + (s16)widget * 396 + 0xba966);
    } else {
        widget_action = 0;
    }
    action = widget_action;
    if ((s16)widget_action == 0) {
        action = fallback_widget_id;
    }
    if (action == 1) {
        chosen_for_first_action = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(0, chosen_for_first_action, 0);
        old_memory_first = screens.get_page_value(1);
        if (old_memory_first != 0) {
            free_memory(old_memory_first);
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(2, 0, 0);
        }
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 1, 0);
        screens.set_page_value(7, 1, 0);
        return -11;
    }
    action_id = row_first_or_usual((u32)&screens, (s16)widget);
    if (action_id == 2) {
        chosen_for_second_action = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(8, chosen_for_second_action, 0);
        old_memory_second = screens.get_page_value(1);
        if (old_memory_second != 0) {
            free_memory(old_memory_second);
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(2, 0, 0);
        }
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 1, 0);
        screens.set_page_value(7, 1, 0);
        return -11;
    }
    page_up_action = row_first_or_usual((u32)&screens, (s16)widget);
    if (page_up_action == 3) {
        page_up_row = first_row - 10;
        if (page_up_row < 1) {
            page_up_row = 1;
        }
        screens.set_page_value(3, page_up_row, 0);
        return -11;
    }
    line_up_action = row_first_or_usual((u32)&screens, (s16)widget);
    if (line_up_action == 4) {
        line_up_row = first_row - 1;
        if (line_up_row < 1) {
            line_up_row = 1;
        }
        screens.set_page_value(3, line_up_row, 0);
        return -11;
    }
    line_down_action = row_first_or_usual((u32)&screens, (s16)widget);
    if (line_down_action == 5) {
        new_first_row = first_row + 1;
    } else {
        page_down_action = row_first_or_usual((u32)&screens, (s16)widget);
        if (page_down_action != 6) {
            result = run_menubar_action(widget);
            if (result == 0) {
                return follow_screen_link(widget);
            }
            return result;
        }
        new_first_row = first_row + 10;
    }
    last_first_row = row_count;
    if (last_first_row < new_first_row) {
        new_first_row = last_first_row;
    }
    screens.set_page_value(3, new_first_row, 0);
    return -11;
}

// fn_006b09d0 exact
void free_screen_list_manager_screens()
{
    s32 page_value = screens.get_page_value(1);
    if (page_value != 0) {
        free_memory(page_value);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
    }
}

// fn_006b0a10 exact
u32 open_job_info_screen()
{
    s32 result;
    s32 nation_index;
    s32 nation_object;
    s32 national_job_nation;
    Person *person;
    Nation *nation;
    Club *club;
    result = screens.open_page((u32)draw_job_info_screen, (char *)(u32)job_info_screen_click, 0, (char *)(u32)free_job_list_cache, 0);
    if (result != 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            nation_index = -1;
        } else if ((club = person->club) != 0) {
            nation_index = club->nation->id;
        } else if ((s8)((nation = person->nation)->league_selected & 2) != 0) {
            nation_index = nation->id;
        } else if ((national_job_nation = (s32)person->national_job_nation) != 0 && (s8)(*(s8 *)((nation_object = *(s32 *)(national_job_nation + 83)) + 284) & 2) != 0) {
            nation_index = *(s32 *)nation_object;
        } else {
            nation_index = -1;
        }
        screens.set_page_value(0, nation_index, 0);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 1, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        result = screens.set_page_value(7, 1, 0);
    }
    return result;
}

// fn_006b0b10 plays alone
#include "game.h"
struct T {
    s8 get_group_column_count();  // fn_0066a350
};
struct Bits0_2 {
    u8 field : 2;
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void draw_job_info_screen()
{
    struct Frame {
        u8 row_data[5];
        u8 unused[11];
        s32 out_info[2];
        char text[16];
        char out[200];
        u8 unused_2[512];
    } frame;
    s32 is_newest_page_2;
    s32 visible_rows;
    s16 table;
    s32 page_value;
    s32 scroll_line;
    s32 previous_columns;
    s32 first_row_2;
    s32 first_row;
    s32 i;
    s32 scroll_pending;
    s32 row;
    s16 entry_rating;
    s32 entry;
    s32 cache_offset;
    s32 column_count;
    u8 columns;
    s16 page_number;
    s32 page_value_2;
    s32 cache;
    Person *person;
    Club *club;
    s32 club_count_cached;
    s32 page_count;
    s32 cache_entry;
    s32 count;
    s16 confidence;
    Club *club_2;
    s32 cache_size;
    s32 nation_index;
    Competition *division;
    Nation *nation;
    s32 j;
    s16 result;
    s16 area;
    s32 param_c;
    Nation *nation_2;
    s32 nation_order;
    s8 is_in_second_group_2;
    *(s8 *)frame.row_data = 10;
    *(s8 *)&frame.row_data[1] = 6;
    *(s8 *)&frame.row_data[2] = 5;
    *(s8 *)&frame.row_data[3] = 2;
    *(s8 *)&frame.row_data[4] = 5;
    frame.out_info[0] = 0;
    is_in_second_group_2 = -1;
    nation_index = screens.get_page_value(0);
    cache = screens.get_page_value(1);
    club_count_cached = screens.get_page_value(2);
    page_value_2 = screens.get_page_value(3);
    page_number = page_value_2;
    scroll_pending = screens.get_page_value(7);
    show_random_background();
    format_text(text_buffer, job_info_screen_text_1);
    screens.draw_title_bar(navy_colour, light_grey_colour, text_buffer);
    draw_menubar(4, 0);
    if (nation_index == -1) {
        format_text(text_buffer, job_info_screen_text_2, empty_text);
    } else {
        strcpy(text_buffer, nations[nation_index].short_name);
    }
    screens.draw_heading(text_buffer, 0);
    format_text(text_buffer, view_label_2);
    area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, job_info_screen_text_2, empty_text);
    if (nation_index == -1) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, -1, area);
    }
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    nation_order = sort_nation_slots(1);
    ((KeyNation *)frame.text)->init_nation_group(0, nation_order, 1);
    result = frame.out_info[1];
    for (j = 0; j < 35; j++) {
        nation_2 = nation_season_table[*(s8 *)(j + nation_order)].nation;
        if (nation_2 != 0 && ((Bits0_2 *)&nation_2->league_selected)->field != 0) {
            if (((T *)frame.text)->get_group_column_count() > 1 && ((KorFaCup2 *)frame.text)->is_in_second_group(nation_2) != is_in_second_group_2) {
                is_in_second_group_2 = ((KorFaCup2 *)frame.text)->is_in_second_group(nation_2);
                ((KeyNation *)frame.text)->format_nation_group_label(text_buffer, 2000, is_in_second_group_2);
                result = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area));
            } else if (((KeyNation *)frame.text)->get_group_column_count() == 1) {
                result = area;
            }
            print_to_text(text_buffer, leading_space_format, nation_2->short_name);
            param_c = nation_2->id;
            if (param_c == nation_index) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, result);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, param_c, result);
            }
        }
    }
    if (cache == 0) {
        if (club_count > 0) {
            cache_size = club_count_cached * 10;
            count = 0;
            do {
                club_2 = &clubs[count];
                if (is_in_running_competition(club_2) != 0) {
                    nation = club_2->nation;
                    if (nation != 0 && nation->continent != 0) {
                        if ((is_national_team(club_2) != 0 || nation_index != -1 && (division = club_2->division) != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0 && club_2->nation->id == nation_index) &&(is_national_team(club_2) == 0 || nation_index <= -1 && club_2->nation->number_of_staff >= (is_youth_national_team(club_2) != 0 ? 1000 : 100)) && (get_linked_club(club_2, (Person *)frame.out_info, 1) == 0 || frame.out_info[0] != 0)) {
                            if (club_2->manager != 0 && club_2 != 0) {
                                confidence = manager_manager->club_records[club_2->id].confidence_rating;
                                if (confidence >= 4050) {
                                    goto skip;
                                }
                            } else {
                                confidence = 0;
                            }
                            if (club_count_cached % 50 == 0) {
                                cache = resize_memory_block(cache, cache_size + 500);
                                if (cache == 0) {
                                    REPORT_ERROR(manager_screens_source, 1049);
                                    return;
                                }
                            }
                            *(s32 *)(cache_size + cache + 4) = (s32)club_2->manager;
                            *(s32 *)(cache_size + cache) = (s32)club_2;
                            club_count_cached++;
                            *(s16 *)(cache_size + cache + 8) = confidence;
                            cache_size += 10;
                        skip:;
                        }
                    }
                }
                count++;
            } while (count < club_count);
        }
        if (club_count_cached != 0) {
            here::sort_array(cache, club_count_cached, 10, (u32)compare_word_field);
        }
        screens.set_page_value(1, cache, 0);
        screens.set_page_value(2, club_count_cached, 0);
        if (cache == 0) {
            visible_rows = 349 / here::get_font_height(3);
            format_text(text_buffer, job_info_screen_text_3);
            here::draw_formatted_cell(110, 170, 780, 535, 2, 0, (u8)visible_rows, 3, light_grey_colour, (u32)text_buffer, 0);
            is_newest_page_2 = screens.is_newest_page();
            add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
            return;
        }
    }
    columns = 349 / here::get_font_height(3);
    first_row = -1;
    first_row = -1;
    cache_entry = cache;
    for (i = 0; i < club_count_cached; i = i + 1, cache_entry = cache_entry + 10) {
        if (first_row != -1) {
            break;
        }
        if (is_managed_by_human((Club *)*(s32 *)cache_entry, 0, 1, 0, 0) != 0) {
            first_row = i;
        }
    }
    if (club_count_cached > 100) {
        if (scroll_pending != 0) {
            page_value_2 = (first_row > 0 ? first_row : 0) / columns + 1;
            screens.set_page_value(3, (s16)page_value_2, 0);
            scroll_pending = 0;
            screens.set_page_value(7, 0, 0);
        }
        page_number = page_value_2;
        page_count = (club_count_cached % columns != 0) + club_count_cached / columns;
        screens.set_page_value(4, (s16)page_count, 0);
        add_page_buttons(780, 145, page_value_2, page_count, 0, 2, 3, 0);
    }
    table = ((Display *)page_displays[current_page].display)->create_area(110, 170, 780, 535, 5, (char *)frame.row_data, columns, 0, 2, 0, -1);
    column_count = columns;
    cache_offset = (page_number - 1) * column_count;
    row = 0;
    frame.out_info[1] = column_count;
    entry = cache + cache_offset * 10 + 8;
    first_row_2 = first_row;
    while (1) {
        previous_columns = frame.out_info[1];
        if ((row < previous_columns || club_count_cached < 100) && cache_offset + row < club_count_cached) {
            person = (Person *)*(s32 *)(entry - 4);
            if (person != 0) {
                format_person_name(person, frame.out, 200, 4);
                print_to_text(text_buffer, text_format, frame.out);
                if (person->id >= person_count - 16) {
                    ((SearchEditSession *)&screens)->add_button(table, 0, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2007, (s32)person);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table, 0, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                }
            } else {
                format_text(text_buffer, job_info_screen_text_4);
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 1, 0, 1, 3, grey_colour, text_buffer);
            }
            club = (Club *)*(s32 *)(entry - 8);
            if (is_youth_national_team(club) != 0) {
                format_text(text_buffer, job_info_screen_text_5, club->short_name_gender, club->short_name_gender, club->short_name);
            } else {
                strcpy(text_buffer, club->short_name);
            }
            ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 2005, (s32)club);
            if (is_national_team(club) == 0) {
                ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, club->nation->short_name, 2005, (s32)get_national_team(club->nation));
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 1, 2, orange_colour, club->division->code, 2000, (s32)club->division);
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 2, row, 1, 0, 1, 2, yellow_colour, club->nation->continent->name);
            }
            if (person == 0) {
                format_text(text_buffer, job_info_screen_text_6);
            } else {
                entry_rating = *(s16 *)entry;
                if (entry_rating <= 3000) {
                    format_text(text_buffer, job_info_screen_text_7);
                } else {
                    if (entry_rating <= 3500) {
                        format_text(text_buffer, job_info_screen_text_8, empty_text);
                    } else if (entry_rating <= 0x10b3) {
                        format_text(text_buffer, job_info_screen_text_9);
                    } else if (entry_rating < 0x2134) {
                        format_text(text_buffer, club_info_text_17);
                    } else {
                        format_text(text_buffer, job_info_screen_text_10);
                    }
                }
            }
            ((SearchEditSession *)&screens)->add_label(table, 4, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
            row++;
            entry += 10;
            first_row_2 = first_row;
        } else {
            break;
        }
    }
    if (scroll_pending != 0) {
        scroll_line = (first_row_2 > 0 ? first_row_2 : 0) - ((u32)previous_columns >> 1);
        if (table != -1) {
            ((Area *)(page_displays[current_page].display + table * 3057 + 4))->set_scroll_line(scroll_line > 0 ? scroll_line : 0);
        }
        screens.set_page_value(6, table, 0);
        screens.set_page_value(7, 0, 0);
    } else {
        page_value = screens.get_page_value(5);
        if (table != -1) {
            ((Area *)(page_displays[current_page].display + table * 3057 + 4))->set_scroll_line(page_value);
        }
        screens.set_page_value(6, table, 0);
    }
    ;
    is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}

// fn_006b1790 exact
s8 job_info_screen_click(s32 widget)
{
    s32 result;
    s16 first_row = screens.get_page_value(3);
    s16 row_count = screens.get_page_value(4);
    if ((s16)widget != -1) {
        screens.set_page_value(5, screens.get_list_first_line(screens.get_page_value(6)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)widget);
    if (action == 1) {
        s32 selected_value = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(0, selected_value, 0);
        s32 page_value = screens.get_page_value(1);
        if (page_value != 0) {
            free_memory(page_value);
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(2, 0, 0);
            screens.set_page_value(3, 1, 0);
        }
        result = -11;
    } else {
        s32 button_code = row_first_or_usual((u32)&screens, (s16)widget);
        if (button_code == 2) {
            s32 scroll_row = first_row - 1;
            if (scroll_row < 1) {
                scroll_row = 1;
            }
            screens.set_page_value(3, scroll_row, 0);
            result = -11;
        } else {
            s32 row = row_first_or_usual((u32)&screens, (s16)widget);
            if (row == 3) {
                s32 row_count_2 = row_count;
                s32 next_first_row = first_row + 1;
                if (row_count_2 < next_first_row) {
                    next_first_row = row_count_2;
                }
                screens.set_page_value(3, next_first_row, 0);
                result = -11;
            } else {
                s32 result_2 = run_menubar_action(widget);
                if (result_2 == 0) {
                    result = follow_screen_link(widget);
                } else {
                    result = result_2;
                }
            }
        }
    }
    return result;
}

// fn_006b1980 exact
void free_job_list_cache()
{
    s32 cache = screens.get_page_value(1);
    if (cache != 0) {
        free_memory(cache);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 1, 0);
    }
}

// fn_006b19d0 exact
void open_job_apply_confirm(s32 club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(manager_screens_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1319);
        show_message(error_title, message_text, club);
        left_button_down = club;
        return;
    }
    if (screens.open_page((u32)draw_job_apply_confirm, (char *)(u32)job_apply_confirm_click, 1, 0, 0) != 0) {
        screens.set_page_value(0, club, 0);
    }
}

// fn_006b1a80 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};

void draw_job_apply_confirm()
{
    s16 style;
    s32 title_colour;
    s32 background_colour;
    Club *club;
    *(s8 *)&style = 3;
    *(s8 *)((u8 *)&style + 1) = 1;
    club = (Club *)screens.get_page_value(0);
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&title_colour, (u32)&background_colour);
    format_person_name((Person *)page_managers[current_page].manager, text_buffer, 2000, 1);
    screens.draw_title_bar(background_colour, title_colour, text_buffer);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, job_apply_confirm_text_1, club->name_gender, club->name_gender, club->name);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 panel = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&style, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}

// fn_006b1c30 exact alone
#include "match.h"

extern "C" u8 manager_manager[];  // g_00b67a44
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
struct T {
    void apply_for_vacancy(s32, s32);  // fn_0069ca00
    s32 get_page_value(s32);  // fn_007ff010
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_first(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_second(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_first_or_usual(s16 id) { s16 v = 0; v |= (s16)row_first(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen screens;  // g_00b74450
s32 job_apply_confirm_click(s32 widget)  // fn_006b1c30
{
    s32 value = screens.row_first_or_usual((s16)widget);
    if (value == 1) {
        return -9;
    }
    s32 value_2 = screens.row_first_or_usual((s16)widget);
    if (value_2 == 2) {
        s32 person = *(s32 *)((u32)page_managers + screens.cur * 768);
        ((T *)*(s32 *)manager_manager)->apply_for_vacancy(((T *)(u32)&screens)->get_page_value(0), person);
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}

// fn_006b1d10 exact
void open_job_apply_confirm_manager_screens(s32 club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(manager_screens_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1428);
        show_message(error_title, message_text, club);
        left_button_down = club;
        return;
    }
    if (screens.open_page((u32)draw_job_apply_confirm_manager_screens, (char *)(u32)accept_job_offer_click, 1, 0, 0) != 0) {
        screens.set_page_value(0, club, 0);
    }
}

// fn_006b1dc0 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};

void draw_job_apply_confirm_manager_screens()
{
    s16 text_style;
    s32 title_colour;
    s32 value_2;
    Club *club;
    *(s8 *)&text_style = 3;
    *(s8 *)((u8 *)&text_style + 1) = 1;
    club = (Club *)screens.get_page_value(0);
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&title_colour, (u32)&value_2);
    format_person_name((Person *)page_managers[current_page].manager, text_buffer, 2000, 1);
    screens.draw_title_bar(value_2, title_colour, text_buffer);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, job_apply_confirm_manager_screens_text_1, club->name_gender, club->name_gender, club->name);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 panel = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&text_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}

// fn_006b1f70 exact
s32 accept_job_offer_click(s32 widget)
{
    Club *club;
    MatchDay *match_day_2;
    club = (Club *)screens.get_page_value(0);
    s32 first_choice = row_first_or_usual((u32)&screens, (s16)widget);
    if (first_choice == 1) {
        return -9;
    }
    s32 second_choice = row_first_or_usual((u32)&screens, (s16)widget);
    if (second_choice == 2) {
        manager_manager->remove_manager(club, 2, 0, 0);
        match_day_2 = match_day;
        if (match_day_2 != 0) {
            match_day_2->mark_human_matches();
        }
        manager_manager->open_manager_vacancy(club, (Person *)page_managers[current_page].manager);
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}

// fn_006b2080 exact
void open_board_confidence_screen(s32 club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(manager_screens_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1548);
        show_message(error_title, message_text, club);
        left_button_down = club;
        return;
    }
    if (screens.open_page((u32)draw_board_confidence_screen, (char *)(u32)board_confidence_screen_click, 0, 0, 0) != 0) {
        screens.set_page_value(0, club, 0);
    }
}

// fn_006b2130 exact

void draw_board_confidence_screen()
{
    s32 value;
    s32 value_2;
    char arguments[1000];
    char out[1000];
    Club *club;
    Person *person;
    club = (Club *)screens.get_page_value(0);
    person = (Person *)page_managers[current_page].manager;
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&value_2, (u32)&value);
    screens.draw_title_bar(value, value_2, club->name);
    if (is_national_team(club) != 0) {
        format_text(text_buffer, board_confidence_screen_text_1);
    } else {
        format_text(text_buffer, board_confidence_screen_text_2);
    }
    screens.draw_heading(text_buffer, 1);
    if (is_national_team(club) == 0) {
        format_text(text_buffer, board_confidence_screen_text_3);
        screens.draw_button(110, 130, 235, 150, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 1, 0);
        format_text(text_buffer, board_confidence_screen_text_4);
        screens.draw_button(240, 130, 365, 150, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 325, 0);
    }
    manager_manager->format_board_verdict(club, (u16)game_year * 365 + game_date.day - (u16)person->joined_club.year * 365 - person->joined_club.day, arguments, 2000);
    if (manager_manager->format_board_player_views(out, club, 0) != 0) {
        print_to_text(text_buffer, two_string_format, arguments, out);
    } else {
        print_to_text(text_buffer, string_format, arguments);
    }
    draw_formatted_cell(110, 155, 780, 540, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}

// fn_006b2370 exact
s32 board_confidence_screen_click(s32 widget)
{
    s32 choice_code = row_first_or_usual((u32)&screens, (s16)widget);
    if (choice_code == 1) {
        open_board_request_page(screens.get_page_value(0));
        return -4;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)widget);
    if (row == 325) {
        open_board_request_page_fifa_confed(screens.get_page_value(0));
        return -4;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}

// fn_006b2450 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

u32 open_news_job_offer(Person *person, u32 type)
{
    u32 result;
    Club *club;
    Message o_scratch_200(0, 0);
    if (!person) {
        {
            char file_name[256];
            char file_type[256];
            split_path(manager_screens_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x68e);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    result = news_manager->find_news(person, type, (NewsObject2 *)&o_scratch_200);
    if (!result) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(manager_screens_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x695);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    result = screens.open_page((u32)draw_job_accept_confirm, (char *)(u32)job_offer_screen_click, 1, 0, 0);
    if (result) {
        club = &clubs[((NewsObject *)&o_scratch_200)->get_value(0)];
        screens.set_page_value(0, type, 0);
        result = screens.set_page_value(1, (s32)club, 0);
    }
    return result;
    return result;
}

// fn_006b25e0 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};

void draw_job_accept_confirm()
{
    s16 text_style;
    s32 first_colour;
    s32 second_colour;
    Club *club;
    *(s8 *)&text_style = 3;
    *(s8 *)((u8 *)&text_style + 1) = 1;
    club = (Club *)screens.get_page_value(1);
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&first_colour, (u32)&second_colour);
    format_person_name((Person *)page_managers[current_page].manager, text_buffer, 2000, 1);
    screens.draw_title_bar(second_colour, first_colour, text_buffer);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, job_apply_confirm_2_text_1, club->name_gender, club->name_gender, club->name);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 panel = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&text_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}

// fn_006b2790 plays
struct T {

};

s32 job_offer_screen_click(s32 widget)
{
    Person *person;
    Club *club;
    s32 news_type = screens.get_page_value(0);
    club = (Club *)screens.get_page_value(1);
    s32 page_offset = current_page * 768;
    person = (Person *)*(s32 *)((u32)page_managers + page_offset);
    s32 row = row_first_or_usual((u32)&screens, (s16)widget);
    if (row == 1) {
        news_manager->set_news_value(person, news_type, 1, 2, 0);
        manager_manager->open_manager_vacancy(club, person);
        return -9;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_2 == 2) {
        news_manager->set_news_value(person, news_type, 1, 1, 0);
        manager_manager->appoint_manager(club, person);
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        return follow_screen_link(widget);
    }
    return result;
}

// fn_006b28b0 exact
u32 open_resign_confirm()
{
    return screens.open_page((u32)draw_resign_confirm, (char *)(u32)resign_confirm_click, 1, 0, 0);
}

// fn_006b28d0 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 pick_title_colour(s32);  // fn_00839590
}

void draw_resign_confirm()
{
    s16 local_a;
    s32 value;
    s32 value_2;
    Nation *national_job_nation;
    Person *person;
    Club *club;
    Nation *national_job_nation_2;
    s32 club_2;
    Club *club_3;
    s16 current_page_2 = current_page;
    *(s8 *)&local_a = 3;
    *(s8 *)((u8 *)&local_a + 1) = 1;
    person = (Person *)page_managers[current_page_2].manager;
    club_3 = person->club;
    if (club_3 != 0) {
        set_club_background(club_3, 0, 0);
    } else {
        s32 national_job_nation_3 = (s32)person->national_job_nation;
        if (national_job_nation_3 != 0) {
            set_club_background((Club *)national_job_nation_3, 0, 0);
        } else {
            show_random_background();
        }
    }
    draw_menubar(4, 0);
    if ((club_2 = (s32)person->club) != 0) {
        get_club_colours((Club *)club_2, 1, (u32)&value, (u32)&value_2);
    } else if ((club_2 = (s32)person->national_job_nation) != 0) {
        get_club_colours((Club *)club_2, 1, (u32)&value, (u32)&value_2);
    } else {
        value = here::pick_title_colour(1);
        value_2 = here::pick_title_colour(0);
    }
    format_person_name(person, text_buffer, 2000, 1);
    screens.draw_title_bar(value_2, value, text_buffer);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    if (person->club != 0 && person->national_job_nation != 0) {
        club = person->club;
        national_job_nation_2 = person->national_job_nation;
        format_text(text_buffer, resign_confirm_text_1, club->short_name_gender, club->short_name_gender, national_job_nation_2->short_name_gender, national_job_nation_2->short_name_gender, club->short_name, national_job_nation_2->short_name);
    } else if ((club = person->club) != 0) {
        format_text(text_buffer, resign_confirm_text_2, club->name_gender, club->name_gender, club->name);
    } else if ((national_job_nation = person->national_job_nation) != 0) {
        format_text(text_buffer, resign_confirm_text_3, national_job_nation->name_gender, national_job_nation->name_gender, national_job_nation->name);
    } else {
        format_text(text_buffer, resign_confirm_text_4);
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 panel = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&local_a, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}

// fn_006b2b40 exact alone
#include "match.h"

extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 human_managers[];  // g_00b63c98
extern "C" u8 manager_manager[];  // g_00b67a44
extern "C" u8 match_day[];  // g_00b67a50
extern "C" u8 competition_manager[];  // g_00b74318
extern "C" u8 news_manager[];  // g_00b7431c
extern "C" u8 scout_manager[];  // g_00b74448
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 staff_records[];  // g_00dd7f00
extern "C" u8 all_transfers[];  // g_00de1f54
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
struct T {
    void remove_all_offers(s32);  // fn_004ccbf0
    void clear_first_contract(s32);  // fn_004d0b50
    void clear_second_contract(s32);  // fn_004d0bd0
    void set_day_month_year(s16, s8, u16, s32);  // fn_0054a130
    void set_holiday_value(s32, s32);  // fn_005fd2f0
    void set_first_option(u8, s32);  // fn_005fd590
    void set_absence_value(s32, s32);  // fn_005fe140
    void remove_manager(s32, s8, s8, s32);  // fn_0069b790
    void open_manager_vacancy(s32, s32);  // fn_0069ba50
    void mark_human_matches();  // fn_006b5040
    void remove_from_candidates(s32);  // fn_00775ba0
    void clear_person_news(s32);  // fn_00787630
    void reset_manager_searches(s32);  // fn_007fc310
    void close_player_seat(s32, s32);  // fn_007ff990
    void delete_person_history(s32);  // fn_0086fb80
    void reset_person_record(s32);  // fn_0086fc70
    void cancel_club_offers(s32);  // fn_008c4950
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_first(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_second(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_first_or_usual(s16 id) { s16 v = 0; v |= (s16)row_first(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen screens;  // g_00b74450
s32 resign_confirm_click(s32 widget)  // fn_006b2b40
{
    s32 value = screens.row_first_or_usual((s16)widget);
    if (value == 1) {
        return -9;
    }
    s32 value_2 = screens.row_first_or_usual((s16)widget);
    if (value_2 == 2) {
        s32 person = *(s32 *)((u32)page_managers + screens.cur * 768);
        s32 club = *(s32 *)(person + 57);
        if (club != 0) {
            ((T *)*(s32 *)manager_manager)->remove_manager(club, 3, 0, 0);
            s32 value_3 = *(s32 *)match_day;
            if (value_3 != 0) {
                ((T *)value_3)->mark_human_matches();
            }
            ((T *)*(s32 *)manager_manager)->open_manager_vacancy(club, person);
            ((T *)*(s32 *)all_transfers)->cancel_club_offers(club);
        }
        s32 national_team = *(s32 *)(person + 36);
        if (national_team != 0) {
            ((T *)*(s32 *)manager_manager)->remove_manager(national_team, 3, 0, 0);
            s32 value_4 = *(s32 *)match_day;
            if (value_4 != 0) {
                ((T *)value_4)->mark_human_matches();
            }
            ((T *)*(s32 *)manager_manager)->open_manager_vacancy(national_team, person);
        }
        ((T *)*(s32 *)news_manager)->clear_person_news(person);
        ((T *)*(s32 *)human_managers)->set_holiday_value(0, person);
        ((T *)*(s32 *)human_managers)->set_first_option(0, person);
        ((T *)*(s32 *)human_managers)->set_absence_value(0, person);
        ((T *)*(s32 *)contract_manager_2)->remove_all_offers(person);
        ((T *)*(s32 *)contract_manager_2)->clear_first_contract(person);
        ((T *)*(s32 *)contract_manager_2)->clear_second_contract(person);
        ((T *)*(s32 *)competition_manager)->remove_from_candidates(person);
        ((T *)*(s32 *)staff_records)->delete_person_history(person);
        ((T *)*(s32 *)staff_records)->reset_person_record(person);
        ((T *)*(s32 *)scout_manager)->reset_manager_searches(person);
        *(s8 *)(person + 95) = 0;
        *(s8 *)*(s32 *)(person + 4) = 0;
        *(s8 *)*(s32 *)(person + 8) = 0;
        *(s8 *)*(s32 *)(person + 12) = 0;
        ((T *)(person + 16))->set_day_month_year(1, 0, 1966, -1);
        *(s16 *)(person + 24) = 1966;
        *(s32 *)(person + 36) = 0;
        *(s32 *)(person + 57) = 0;
        ((T *)(u32)&screens)->close_player_seat(person, -1);
        return -11;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}

// fn_006b2d60 exact
u32 open_holiday_screen()
{
    return screens.open_page((u32)draw_holiday_screen, (char *)(u32)holiday_screen_click, 1, 0, 0);
}

// fn_006b2d80 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
    s32 pick_title_colour(s32);  // fn_00839590
}

void draw_holiday_screen()
{
    s16 text_style;
    Person *person;
    Club *club;
    *(s8 *)&text_style = 3;
    *(s8 *)((u8 *)&text_style + 1) = 1;
    Text option_text(0);
    person = (Person *)page_managers[current_page].manager;
    club = person->club;
    if (club != 0) {
        set_club_background(club, 0, 0);
    } else {
        s32 national_job_nation = (s32)person->national_job_nation;
        if (national_job_nation != 0) {
            set_club_background((Club *)national_job_nation, 0, 0);
        } else {
            show_random_background();
        }
    }
    draw_menubar(4, 0);
    format_person_name(person, text_buffer, 2000, 1);
    screens.draw_title_bar(here::pick_title_colour(0), here::pick_title_colour(1), text_buffer);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 0);
    ((Display *)page_displays[current_page].display)->create_area(110, 145, 780, 535, 1, 0, 1, 0, 2, 0, -1);
    format_text(text_buffer, holiday_screen_text_1);
    screens.draw_label(110, 165, 780, 200, 1, 0, 12, 4, light_grey_colour, text_buffer, 1);
    u8 lines = 290 / here::get_font_height(3);
    s32 list = ((T *)page_displays[current_page].display)->create_area(130, 250, 760, 535, 1, 0, lines, 0, 1, 0, -1);
    s32 row = 0;
    format_text(text_buffer, holiday_screen_text_2);
    ((SearchEditSession *)&screens)->add_label(list, 0, row, 1, 0, 1, 3, light_grey_colour, text_buffer);
    row += 2;
    format_text(text_buffer, holiday_screen_text_3);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 0);
    if (human_managers->get_match_option(0, 0) == 1) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, holiday_screen_text_4);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 1);
    if (human_managers->get_match_option(0, 0) == 2) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, holiday_screen_text_5);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 2);
    if (human_managers->get_match_option(4, 0) == 1) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, holiday_screen_text_6);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 3);
    if (human_managers->get_match_option(4, 0) == 2) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row += 2;
    format_text(text_buffer, holiday_screen_text_7);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 4);
    if (human_managers->get_match_option(1, 0) != 0) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, holiday_screen_text_8);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 5);
    if (human_managers->get_match_option(2, 0) != 0) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, holiday_screen_text_9);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 6);
    if (human_managers->get_match_option(3, 0) != 0) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    s32 button_panel = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&text_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(button_panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(button_panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}
