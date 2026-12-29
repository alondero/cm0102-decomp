#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    void fn_004cc2e0(s32, s32, s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
};
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
#pragma pack(push, 1)
struct Marks { s16 mark; s32 count; };
#pragma pack(pop)
namespace here {
    s8 fn_00543fd0(s32, s32, s32);
    s8 fn_00544410(s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_007e4ca0(s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void draw_profile_tab(s32 top, s32 bottom)
{
    s32 whole_frame[130];
    s32 value;
    s32 viewer;
    Marks p;
    s32 value_2;
    s32 table;
    s32 match_entry;
    s32 arguments;
    u8 arguments_2;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    PlayerSearch2 *report;
    s32 rows;
    s32 inner_bottom;
    s32 inner_top;
    s16 table_2;
    s8 report_page;
    s32 line_height;
    s32 row_limit;
    s32 columns;
    s32 row;
    s16 list;
    s32 last_line;
    s32 first_line;
    s32 next_line;
    Person *manager;
    s32 line;
    s8 directness;
    NonPlayer *non_player;
    s8 attacking;
    s8 job_type;
    s32 top_2;
    s32 value_6;
    s32 value_7;
    s32 columns_2;
    s32 columns_3;
    s32 value_8;
    s32 row_2;
    s16 table_3;
    s8 ambition;
    s8 resources;
    s8 patience;
    s8 discipline;
    s8 business;
    s32 column;
    s32 value_9;
    s32 row_3;
    s16 table_4;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    u8 value_13;
    s8 arguments_3;
    s8 *pointer;
    s8 value_14;
    s32 value_15;
    s32 value_16;
    u8 value_17;
    s32 bottom_2;
    s32 value_18;
    s32 attribute;
    s8 *pointer_2;
    Person *person;
    s32 tab;
    s32 column_2;
    s32 column_3;
    s32 value_19;
    s32 row_4;
    s32 table_5;
    s32 column_4;
    s32 value_20;
    u8 value_21;
    s8 arguments_4;
    s8 value_22;
    Person *player;
    s8 left_foot;
    Player *player_2;
    s8 right_foot;
    Club *club;
    Person *contract;
    char *short_name;
    u8 value_23;
    u8 value_24;
    s32 value_25;
    s32 value_26;
    s32 attribute_2;
    s8 attribute_seen_by;
    s8 *pointer_3;
    TrainingManager *training_manager_2;
    s32 total_people;
    s32 person_index;
    value_10 = 0;
    *(s8 *)*(u8 (*)[6])(s32)&whole_frame[15] = 3;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 1) = 2;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 2) = 3;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 3) = 2;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 4) = 3;
    *(s8 *)(*(u8 (*)[6])(s32)&whole_frame[15] + 5) = 2;
    *(s8 *)&whole_frame[14] = 3;
    *(s8 *)((u8 *)&whole_frame[14] + 1) = 2;
    *(s8 *)((u8 *)&whole_frame[14] + 2) = 3;
    *(s8 *)((u8 *)&whole_frame[14] + 3) = 2;
    *(s8 *)&p.mark = 3;
    *(s8 *)((u8 *)&p.mark + 1) = 7;
    *(s8 *)*(u8 (*)[3])(s32)&whole_frame[13] = 3;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[13] + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(s32)&whole_frame[13] + 2) = 7;
    *(s8 *)*(u8 (*)[14])(s32)&whole_frame[21] = 7;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 1) = 14;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 2) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 3) = 6;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 4) = 0;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 5) = 0;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 6) = 0;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 7) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 8) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 9) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 10) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 11) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 12) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[21] + 13) = 4;
    *(s8 *)*(u8 (*)[14])(s32)&whole_frame[17] = 7;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 1) = 14;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 2) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 3) = 1;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 4) = 2;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 5) = 2;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 6) = 1;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 7) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 8) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 9) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 10) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 11) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 12) = 4;
    *(s8 *)(*(u8 (*)[14])(s32)&whole_frame[17] + 13) = 4;
    Text text(0);
    viewer = *(s32 *)((u32)page_managers + current_page * 768);
    person = (Person *)screens.get_page_value(0);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4) = (s32)person;
    tab = screens.get_page_value(4);
    if (person->club_job != 2) {
        total_people = person_count;
        person_index = *(s32 *)person;
        if (person_index < total_people - 16 || person != 0 && person_index >= total_people) {
            if (tab == 2) {
                report = ((ScoutManager *)*(s32 *)&scout_manager)->find_search_report(person);
                if (report == 0) {
                    if (person->player == 0) {
                        goto L85_l;
                    }
                } else {
                    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 11) = screens.get_page_value(19);
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 14, (u32)*(u8 (*)[14])(s32)&whole_frame[17], 1, 0, 2, 0, -1);
                    inner_top = top + 4;
                    inner_bottom = bottom - 4;
                    line_height = here::fn_005e5cd0(2);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (inner_bottom - inner_top) / line_height;
                    rows = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, inner_top, 780, inner_bottom, 14, (u32)*(u8 (*)[14])(s32)&whole_frame[17], rows, 0, 1, 0, -1);
                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 1, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 1, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(table_2, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 1, light_grey_colour, 0);
                    if (current_font != -1) {
                        print_to_text(text_buffer, character_format, 42);
                        ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 39, 0);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, 39, 0);
                    }
                    if (current_font != -1) {
                        print_to_text(text_buffer, character_format, 43);
                        ((SearchEditSession *)&screens)->add_button(table_2, 5, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 40, 0);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(table_2, 5, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 1, light_grey_colour, next_button_text, 40, 0);
                    }
                    report_page = *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 11);
                    if (report_page == 0) {
                        format_text(text_buffer, g_00a78490);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a7845c);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a78464, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_0098e978);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a78440);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a78434);
                    } else if (report_page == 1) {
                        format_text(text_buffer, g_009b7964);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a161d0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a85a98, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a169cc, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a169a8, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a78490);
                    } else if (report_page == 2) {
                        format_text(text_buffer, g_00a161c8);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a16968, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a85a78, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_009b7a28);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a169e8, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a85a58, empty_text);
                    } else {
                        format_text(text_buffer, g_00990e40);
                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a161b0);
                        ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a161a8);
                        ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a161a4);
                        ((SearchEditSession *)&screens)->add_label(table_2, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a16924, empty_text);
                        ((SearchEditSession *)&screens)->add_label(table_2, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text(text_buffer, g_00a16944, empty_text);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, 12, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    format_text(text_buffer, g_00a85a3c, empty_text);
                    ((SearchEditSession *)&screens)->add_label(table_2, 13, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
                    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, inner_top, 780, inner_bottom, 14, (u32)*(u8 (*)[14])(s32)&whole_frame[21], rows, 0, 1, 0, -1);
                    value_5 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 1;
                    value_2 = 0;
                    while (value_2 < 10) {
                        match_entry = report->get_match_entry(value_2);
                        if (match_entry == 0) {
                            goto L302_l;
                        }
                        {
                        Date date(*(s16 *)match_entry, *(s16 *)(match_entry + 2));
                        date.format_short_numeric_date(text_buffer, 2000, 255);
                        ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00990bb4, *(u8 *)(match_entry + 8), *(u8 *)(match_entry + 9));
                        here::fn_007e4ca0(*(s8 *)(match_entry + 14), (u32)*(u8 (*)[200])(s32)&whole_frame[77], 200);
                        format_text(text_buffer, g_00a859f8, clubs[abs(*(s32 *)(match_entry + 4))].short_name_gender, clubs[abs(*(s32 *)(match_entry + 4))].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[27], clubs[abs(*(s32 *)(match_entry + 4))].short_name, (u32)*(u8 (*)[200])(s32)&whole_frame[77]);
                        ((CompUtil *)&text)->clear_comp_text();
                        ((CompText *)&text)->set_text(text_buffer);
                        value_4 = *(s32 *)(value_5 + 57);
                        if (value_4 != 0 && ((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(match_entry + 10), *(s32 *)value_4, *(s32 *)(match_entry + 4), *(s16 *)match_entry, *(s16 *)(match_entry + 2)) != 0) {
                            ((CompText *)&text)->add_replacement((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], 2003, *(s32 *)(match_entry + 10));
                        }
                        ((CompText *)&text)->add_replacement(clubs[abs(*(s32 *)(match_entry + 4))].short_name, 2005, (s32)&clubs[abs(*(s32 *)(match_entry + 4))]);
                        if (*(s32 *)(match_entry + 4) > -1) {
                            ((T *)&text)->draw_wrapped_text(table, 189, 348, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, light_grey_colour, 2, 0);
                        } else {
                            ((T *)&text)->draw_wrapped_text(table, 189, 348, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, grey_colour, 2, 0);
                        }
                        value_3 = *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 11);
                        if (value_3 == 0) {
                            print_to_text(text_buffer, number_format, *(s8 *)(match_entry + 16));
                            ((SearchEditSession *)&screens)->add_label(table, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(s8 *)(match_entry + 17));
                            ((SearchEditSession *)&screens)->add_label(table, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(s8 *)(match_entry + 18));
                            ((SearchEditSession *)&screens)->add_label(table, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(s8 *)(match_entry + 19));
                            ((SearchEditSession *)&screens)->add_label(table, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(s8 *)(match_entry + 20));
                            ((SearchEditSession *)&screens)->add_label(table, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            arguments = *(u8 *)(match_entry + 21);
                        } else if (value_3 == 1) {
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 22));
                            ((SearchEditSession *)&screens)->add_label(table, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 23));
                            ((SearchEditSession *)&screens)->add_label(table, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 24));
                            ((SearchEditSession *)&screens)->add_label(table, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 33));
                            ((SearchEditSession *)&screens)->add_label(table, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 34));
                            ((SearchEditSession *)&screens)->add_label(table, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            arguments = *(s8 *)(match_entry + 16);
                        } else if (value_3 == 2) {
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 25));
                            ((SearchEditSession *)&screens)->add_label(table, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 26));
                            ((SearchEditSession *)&screens)->add_label(table, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 27));
                            ((SearchEditSession *)&screens)->add_label(table, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 28));
                            ((SearchEditSession *)&screens)->add_label(table, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 29));
                            ((SearchEditSession *)&screens)->add_label(table, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            arguments = *(u8 *)(match_entry + 30);
                        } else {
                            arguments_2 = *(u8 *)(match_entry + 38);
                            if (arguments_2 != 0) {
                                print_to_text(text_buffer, appearances_format, arguments_2, *(u8 *)(match_entry + 39));
                            } else {
                                print_to_text(text_buffer, g_0099cc54);
                            }
                            ((SearchEditSession *)&screens)->add_label(table, 7, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 32));
                            ((SearchEditSession *)&screens)->add_label(table, 8, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 35));
                            ((SearchEditSession *)&screens)->add_label(table, 9, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 36));
                            ((SearchEditSession *)&screens)->add_label(table, 10, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 37));
                            ((SearchEditSession *)&screens)->add_label(table, 11, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                            arguments = *(u8 *)(match_entry + 31);
                        }
                        print_to_text(text_buffer, number_format, arguments);
                        ((SearchEditSession *)&screens)->add_label(table, 12, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 1, 0, 12, 2, light_grey_colour, text_buffer);
                        print_to_text(text_buffer, number_format, *(u8 *)(match_entry + 15));
                        ((SearchEditSession *)&screens)->add_label(table, 13, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 48, dark_purple_colour, 12, 2, yellow_colour, text_buffer);
                        }
                        value_2 = value_2 + 1;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    }
                    goto L302_l;
                }
            } else if (tab == 0) {
                if (person->player == 0) {
                    goto L302_l;
                }
            } else {
                if (tab == 1) {
                    goto L85_l;
                }
                goto L302_l;
            }
            value_23 = (bottom - top) / here::fn_005e5cd0(2);
            *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = value_23;
            table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 6, (u32)*(u8 (*)[6])(s32)&whole_frame[15], *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4), 0, 1, 0, -1);
            training_manager_2 = training_manager;
            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
            training_manager_2->update_player_training((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4), 0);
            attribute_2 = 1;
            pointer_3 = (s8 *)g_00ddf5d4;
            do {
                get_attribute_name(attribute_2, (char *)(pointer_3 - 100), 100, 0);
                if (g_009cc270 != 0) {
                    attribute_seen_by = get_attribute_seen_by((Person *)viewer, (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4), attribute_2);
                } else {
                    attribute_seen_by = get_attribute_value((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4), (Player *)*(s32 *)(*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4) + 97), attribute_2);
                }
                *pointer_3 = attribute_seen_by;
                pointer_3 = pointer_3 + 101;
                attribute_2 = attribute_2 + 1;
            } while (attribute_2 <= 31);
            here::fn_00945333((u32)attribute_name_list, 31, 101, (u32)copy_text_via_library);
            format_text(g_00de01ab, g_00a85874);
            g_00de020f = -1;
            format_text(g_00de0210, g_0098e9f8);
            g_00de0274 = -2;
            format_text(g_00de0275, g_0098e9f0);
            g_00de02d9 = -3;
            format_text(g_00de02da, g_00a86380);
            g_00de033e = -4;
            format_text(g_00de033f, g_00a85860);
            *(s16 *)*(u8 (*)[16])(s32)&whole_frame[4] = 0;
            g_00de03a3 = -5;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 2) = 0;
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = value_23;
            value_25 = 0;
            value_26 = 36;
            do {
                value_24 = *(s8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + value_25) += 1;
                if (value_24 > value_23) {
                    value_23 = value_24;
                }
                value_25 = value_25 + 1;
                if (value_25 > 2) {
                    value_25 = 0;
                }
                value_26 = value_26 - 1;
            } while (value_26 != 0);
            column_3 = 0;
            player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
            *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = value_23;
            row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
            value_11 = 0;
            column_4 = 1;
            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (u32)g_00ddf5d4;
            column_2 = 0;
            while (value_11 < 36) {
                if (*(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) == -5) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 558, 0, 780, 0, 0, row_4, 2, 0, 0, 12, 2, light_grey_colour, 0, 0, 0, 0, table_5);
                    if (contract_manager_2->find_second_contract(player) != 0) {
                        contract = contract_manager_2->find_contract(player);
                        found_contract = contract;
                        if (contract != 0) {
                            club = &clubs[(s32)contract->first_name];
                            if (club != 0) {
                                short_name = club->short_name;
                                format_text(text_buffer, g_00a85834, club->short_name_gender, club->short_name_gender, short_name);
                                ((CompText *)&text)->set_text(text_buffer);
                                ((CompText *)&text)->add_replacement(short_name, 2005, (s32)club);
                                ((T *)&text)->draw_wrapped_text(table_5, 568, 780, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, cyan_colour, 3, 0);
                                player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                                column_3 = column_2;
                                goto L71_l;
                            }
                            player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                        }
                    }
                    if (((TransferManager *)(T *)g_00de1f54)->is_player_listed(player) != 0) {
                        format_text(text_buffer, g_00a85820);
                        ((CompText *)&text)->set_text(text_buffer);
                        ((T *)&text)->draw_wrapped_text(table_5, 568, 780, (u32)*(u8 (*)[8])(s32)&whole_frame[1], 2, cyan_colour, 3, 0);
                    }
                } else {
                    print_to_text(text_buffer, text_format, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) - 100);
                    ((SearchEditSession *)&screens)->add_label(table_5, column_3, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    arguments_4 = *(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    if (arguments_4 < 0) {
                        if (arguments_4 == -1) {
                            player_2 = player->player;
                            left_foot = player_2->left_foot;
                            if (left_foot >= 15) {
                                right_foot = player_2->right_foot;
                                if (right_foot < 8) {
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a86374);
                                } else {
                                    if (right_foot < 14) {
                                        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a8634c, empty_text);
                                        goto L55_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a86344);
                                }
                            } else if (left_foot < 8) {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a86338);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a8630c, empty_text);
                                goto L55_l;
                            }
                            goto L56_l;
                        }
                        if (arguments_4 == -2) {
                            if (player != 0 && *(s32 *)player >= person_count) {
                                print_to_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_0098ba0c);
                                goto L56_l;
                            }
                            ((PlayerStats *)player_stats)->format_recent_ratings(player->player, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], 200);
                            goto L56_l;
                        }
                        if (arguments_4 == -3) {
                            ((T *)contract_manager_2)->fn_004cc2e0((s32)player, (u32)*(u8 (*)[200])(s32)&whole_frame[27], 200);
                            goto L56_l;
                        }
                        if (arguments_4 == -4) {
                            if (((Injury *)(T *)g_00b63d28)->get_injury_state(player) == 2) {
                                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], g_00a86304);
                                goto L56_l;
                            }
                            print_to_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[27], percent_format, ((T *)g_00b63d28)->get_match_fitness((s32)player, 1));
                        }
                    L55_l:;
                        ;
                    L56_l:;
                        ;
                        value_22 = *(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                        if (value_22 == -2) {
                            print_to_text(text_buffer, g_00a694f4, (u32)*(u8 (*)[200])(s32)&whole_frame[27]);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 1, orange_colour, text_buffer);
                        } else if (value_22 == -7) {
                            print_to_text(text_buffer, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                        } else {
                            print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[27]);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, orange_colour, text_buffer);
                        }
                    } else {
                        print_to_text(text_buffer, number_format, arguments_4);
                        ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, yellow_colour, text_buffer);
                    }
                }
            L71_l:;
                ;
                row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] + 1;
                value_21 = *(u8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + column_3 / 2);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = row_4;
                if (row_4 == value_21) {
                    value_20 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                    if (row_4 < value_20) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table_5, column_3, row_4, 2, 0, 12, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_4, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                            row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                        } while (row_4 < value_20);
                    }
                    column_4 = column_4 + 2;
                    column_2 = column_3 + 2;
                    row_4 = 0;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    column_3 = column_2;
                    row_4 = 0;
                    if (column_4 <= 5) {
                        player = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                        column_3 = column_2;
                    } else {
                        break;
                    }
                }
                value_11 = value_11 + 1;
                *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) += 101;
            }
            if (column_3 < 6) {
                value_19 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                do {
                    if (row_4 < value_19) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table_5, column_2, row_4, 2, 0, 12, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(table_5, column_2 + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                            row_4 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                        } while (row_4 < value_19);
                    }
                    column_2 = column_2 + 2;
                    row_4 = 0;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                } while (column_2 < 6);
                goto L302_l;
            }
            goto L302_l;
        L85_l:;
            ;
            if (person->non_player != 0) {
                if (person->club_job != 1) {
                    attribute = 1;
                    pointer_2 = (s8 *)g_00ddf5d4;
                    do {
                        if (attribute != 10 || person->club_job == 10 || person->national_job == 10 || here::fn_00543fd0((s32)person, (s32)person->non_player, attribute) >= 10) {
                            get_staff_attribute_name(attribute, (char *)(pointer_2 - 100), 100, 0);
                            *pointer_2 = here::fn_00543fd0((s32)person, (s32)person->non_player, attribute);
                            value_10 = value_10 + 1;
                            pointer_2 = pointer_2 + 101;
                        }
                        attribute = attribute + 1;
                    } while (attribute <= 12);
                    here::fn_00945333((u32)attribute_name_list, value_10, 101, (u32)copy_text_via_library);
                    value_18 = value_10 * 101;
                    format_text((char *)((u32)attribute_name_list + value_18), g_00a862f4);
                    value_10 = value_10 + 1;
                    *(s8 *)((u32)g_00ddf5d4 + value_18) = -6;
                    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (value_10 + 1) / 2;
                    value_8 = here::fn_005e5cd0(2);
                    columns_3 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    value_6 = value_8 * (u8)columns_3;
                    bottom_2 = value_6 + top;
                    value = value_6;
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom_2, 4, (u32)&whole_frame[14], columns_3, 0, 1, 0, -1);
                    value_16 = 0;
                    column = 0;
                    row_3 = 0;
                    *(s16 *)*(u8 (*)[16])(s32)&whole_frame[4] = 0;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 2) = 0;
                    *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = 0;
                    if (value_10 > 0) {
                        value_15 = value_10;
                        do {
                            value_17 = *(s8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + value_16) += 1;
                            if (value_17 > *(*(u8 (*)[16])(s32)&whole_frame[4] + 12)) {
                                *(s8 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = value_17;
                            }
                            value_16 = value_16 + 1;
                            if (value_16 > 1) {
                                value_16 = 0;
                            }
                            value_15 = value_15 - 1;
                        } while (value_15 != 0);
                    }
                    p.count = 0;
                    if (value_10 > 0) {
                        pointer = (s8 *)g_00ddf5d4;
                        do {
                            print_to_text(text_buffer, text_format, pointer - 100);
                            ((SearchEditSession *)&screens)->add_label(table_4, column, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                            arguments_3 = *pointer;
                            if (arguments_3 == -6) {
                                value_14 = *(s8 *)(*(s32 *)(*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4) + 105) + 18);
                                if (value_14 <= 5) {
                                    format_text(text_buffer, g_00a862e4);
                                    ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                                } else if (value_14 >= 15) {
                                    format_text(text_buffer, g_00a862d4);
                                    ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                                } else {
                                    format_text(text_buffer, g_00a862a4, empty_text);
                                    ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                                }
                            } else {
                                print_to_text(text_buffer, number_format, arguments_3);
                                ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, yellow_colour, text_buffer);
                            }
                            row_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] + 1;
                            value_13 = *(u8 *)((u32)*(u8 (*)[16])(s32)&whole_frame[4] + column / 2);
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = row_3;
                            if (row_3 == value_13) {
                                value_12 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                                if (row_3 < value_12) {
                                    do {
                                        ((SearchEditSession *)&screens)->add_label(table_4, column, row_3, 2, 0, 12, 2, light_grey_colour, 0);
                                        ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                                        row_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                                    } while (row_3 < value_12);
                                }
                                column = column + 2;
                                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                                if (column > 2) {
                                    row_3 = 0;
                                    break;
                                }
                                row_3 = 0;
                            }
                            p.count = p.count + 1;
                            pointer = pointer + 101;
                        } while (p.count < value_10);
                        value_6 = value;
                        if (column >= 4) {
                            goto L127_l;
                        }
                    }
                    value_9 = (u8)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12);
                    do {
                        if (row_3 < value_9) {
                            do {
                                ((SearchEditSession *)&screens)->add_label(table_4, column, row_3, 2, 0, 12, 2, light_grey_colour, 0);
                                ((SearchEditSession *)&screens)->add_label(table_4, column + 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                                row_3 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                            } while (row_3 < value_9);
                        }
                        column = column + 2;
                        row_3 = 0;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    } while (column < 4);
                } else {
                    value_6 = viewer;
                }
            L127_l:;
                ;
                manager = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                if (manager->non_player != 0 && (s8)(*(s8 *)(*(s32 *)manager * 79 + (s32)person_contract_index + 11) & 64) != 0 && manager->club_job == 1) {
                    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (bottom - top) / here::fn_005e5cd0(2);
                    columns_2 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                    value_7 = (u8)columns_2;
                    value_6 = here::fn_005e5cd0(2) * value_7;
                    table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 3, (u32)*(u8 (*)[3])(s32)&whole_frame[13], columns_2, 0, 1, 0, -1);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                    format_text(text_buffer, g_00a86290);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->business);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    business = manager->non_player->business;
                    if (business > 15) {
                        format_text(text_buffer, g_00a86260);
                    } else if (business > 10) {
                        format_text(text_buffer, g_00a86224);
                    } else if (business > 5) {
                        format_text(text_buffer, g_00a861e8);
                    } else {
                        format_text(text_buffer, g_00a861ac);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a8619c);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->discipline);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    discipline = manager->non_player->discipline;
                    if (discipline > 15) {
                        format_text(text_buffer, g_00a86168);
                    } else if (discipline > 10) {
                        format_text(text_buffer, g_00a8612c);
                    } else {
                        format_text(text_buffer, g_00a860ec);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a860dc);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->interference);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    if (manager->non_player->interference > 15) {
                        format_text(text_buffer, g_00a860a0);
                    } else {
                        format_text(text_buffer, g_00a8605c);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a8604c);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    if (here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling) > 15) {
                        format_text(text_buffer, g_00a86014);
                    } else if (here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling) > 3) {
                        format_text(text_buffer, g_00a85fe0);
                    } else {
                        format_text(text_buffer, g_00a85fa8);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a85f9c);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->patience);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    patience = manager->non_player->patience;
                    if (patience > 15) {
                        format_text(text_buffer, g_00a85f64);
                    } else if (patience > 5) {
                        format_text(text_buffer, g_00a85f38);
                    } else {
                        format_text(text_buffer, g_00a85f04);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a85ef8);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->non_player->resources);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    resources = manager->non_player->resources;
                    if (resources > 15) {
                        format_text(text_buffer, g_00a85ec0);
                    } else if (resources > 5) {
                        format_text(text_buffer, g_00a85e98);
                    } else {
                        format_text(text_buffer, g_00a85e6c);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    format_text(text_buffer, g_00a85e60);
                    ((SearchEditSession *)&screens)->add_label(table_3, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    print_to_text(text_buffer, number_format, manager->ambition);
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, text_buffer);
                    ambition = manager->ambition;
                    if (ambition == 20 && manager->non_player->resources > 15) {
                        format_text(text_buffer, g_00a85e1c);
                    } else if (ambition > 14) {
                        format_text(text_buffer, g_00a85ddc);
                    } else if (ambition < 5) {
                        format_text(text_buffer, g_00a85da0);
                    } else {
                        format_text(text_buffer, g_00a85d5c);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                    row_2 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    if (row_2 < value_7) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(table_3, 0, row_2, 2, 0, 1, 2, light_grey_colour, empty_text);
                            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, empty_text);
                            ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, orange_colour, empty_text);
                            row_2 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                        } while (row_2 < value_7);
                    }
                }
                if ((s8)(*(s8 *)(*(s32 *)manager * 79 + (s32)person_contract_index + 11) & 64) == 0) {
                    if (manager->club_job != 1) {
                        manager = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                    } else {
                        goto L302_l;
                    }
                }
                top_2 = top + value_6 + 5;
                *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (bottom - top_2) / here::fn_005e5cd0(2);
                columns = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4);
                list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom, 2, (u32)&p.mark, columns, 0, 1, 0, -1);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] = 0;
                format_text(text_buffer, g_00a85d44);
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                job_type = manager->non_player->job_type;
                if (job_type == 1) {
                    format_text(text_buffer, g_00a85d34);
                } else if (job_type == 2) {
                    format_text(text_buffer, g_00a85d2c);
                } else if (job_type == 3) {
                    format_text(text_buffer, g_00a85d24);
                } else if (job_type == 4) {
                    format_text(text_buffer, g_00a85d1c);
                } else if (job_type == 5) {
                    format_text(text_buffer, g_00a85d14);
                } else if (job_type == 6) {
                    format_text(text_buffer, g_00a85d0c);
                } else if (job_type == 7) {
                    format_text(text_buffer, g_00a85d00);
                } else if (job_type == 8) {
                    format_text(text_buffer, g_00a85cf8);
                } else if (job_type == 9) {
                    format_text(text_buffer, g_00a85cf0);
                } else {
                    strcpy(text_buffer, g_0098e8c8);
                    manager = (Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 4);
                }
                ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                format_text(text_buffer, g_00a85cdc);
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                non_player = manager->non_player;
                attacking = non_player->attacking;
                if (attacking >= 15 && non_player->directness >= 15) {
                    format_text(text_buffer, g_00a85cb0);
                } else {
                    if (attacking >= 15 && non_player->directness <= 5) {
                        format_text(text_buffer, g_00a85c80);
                    } else {
                        if (attacking <= 5 && non_player->directness >= 15) {
                            format_text(text_buffer, g_00a85c50);
                        } else {
                            if (attacking <= 5 && non_player->directness <= 5) {
                                format_text(text_buffer, g_00a85c20);
                            } else if (attacking >= 15) {
                                format_text(text_buffer, g_00a85bf8);
                            } else if (attacking <= 5) {
                                format_text(text_buffer, g_00a85bd4);
                            } else {
                                directness = non_player->directness;
                                if (directness >= 15) {
                                    format_text(text_buffer, g_00a85bb0);
                                } else if (directness <= 5) {
                                    format_text(text_buffer, g_00a85b8c);
                                } else {
                                    format_text(text_buffer, g_00a85b68);
                                }
                            }
                        }
                    }
                }
                ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                format_text(text_buffer, g_00a85b38, empty_text);
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, light_grey_colour, text_buffer);
                first_line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (manager->non_player->pressing >= 15) {
                    format_text(text_buffer, g_00a85b04);
                    ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (manager->non_player->offside >= 15) {
                    if (line > first_line) {
                        ((SearchEditSession *)&screens)->add_label(list, 0, line, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    format_text(text_buffer, g_00a85ae0);
                    ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                next_line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (manager->non_player->marking >= 15) {
                    if (next_line > first_line) {
                        ((SearchEditSession *)&screens)->add_label(list, 0, next_line, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    format_text(text_buffer, g_00a85ab8);
                    ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 1, 2, yellow_colour, text_buffer);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                last_line = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1];
                if (last_line == first_line) {
                    ((SearchEditSession *)&screens)->add_label(list, 1, last_line, 2, 0, 1, 2, yellow_colour, g_0098e8c8);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                }
                row_limit = (u8)columns;
                if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] < row_limit) {
                    do {
                        ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1], 2, 0, 12, 2, light_grey_colour, 0);
                        row = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[1] += 1;
                    } while (row < row_limit);
                    goto L302_l;
                }
                goto L302_l;
            }
            goto L302_l;
        }
    }
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4) = (bottom - top) / here::fn_005e5cd0(3);
    format_text(text_buffer, g_00a859d8);
    here::fn_005ed070(110, top, 780, bottom, 2, 0, (u8)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[1] + 4), 3, light_grey_colour, (u32)text_buffer, 0);
L302_l:;
    ;
}
