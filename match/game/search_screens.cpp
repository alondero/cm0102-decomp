// search_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008084c0 exact
s32 SearchScreens::raise_required_matches(s32 is_staff)
{
    if (is_staff != 0) {
        s8 staff_count = this->staff_required_matches;
        if (staff_count < this->field_7d) {
            this->staff_required_matches = staff_count + 1;
            return 1;
        }
    } else {
        s8 count = this->player_required_matches;
        if (count < this->field_63) {
            this->player_required_matches = count + 1;
            return 1;
        }
    }
    return 0;
}

// fn_00808500 exact
s32 SearchScreens::lower_required_matches(s32 is_staff)
{
    if (is_staff != 0) {
        s8 staff_count = this->staff_required_matches;
        if (staff_count > 1) {
            this->staff_required_matches = staff_count - 1;
            return 1;
        }
    } else {
        s8 count = this->player_required_matches;
        if (count > 1) {
            this->player_required_matches = count - 1;
            return 1;
        }
    }
    return 0;
}

// fn_00808540 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct SearchScreenSessionObject { u8 body[0x3638]; SearchScreenSessionObject(u32); };  // fn_008041c0

void open_search_screen(u32 slot)
{
    char *esi;
    u32 iv = screens.open_page((u32)draw_search_screen, (char *)(u32)click_search_screen, 1u, (char *)0u, (char *)(u32)close_search_screen);
    if (iv == 0u) {
        return;
    }
    esi = (char *)new SearchScreenSessionObject(slot);
    ((ScoutManager *)*(u32 *)&scout_manager)->set_search_session(esi, 0);
    screens.set_page_value(0, (s32)esi, 0);
    screens.set_page_value(1, 0, 0);
    screens.set_page_value(2, 0, 0);
    screens.set_page_value(3, 0, 0);
    screens.set_page_value(4, 0, 0);
    screens.set_page_value(5, 0, 0);
    screens.set_page_value(6, 0, 0);
    screens.set_page_value(7, (s32)1, 0);
    screens.set_page_value(8, (s32)0xffffffffu, 0);
    screens.set_page_value(9, (s32)0xffffffffu, 0);
    screens.set_page_value(0xa, (s32)0xffffffffu, 0);
    screens.set_page_value(0xb, 0, 0);
}

// fn_00808690 plays
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 abs(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
namespace here {
    void get_attribute_name(s32, s32, s32, s32);  // fn_005428a0
    s8 get_player_attribute(s32, s32);  // fn_005431e0
    s8 is_attribute_known(s32, s32, s32);  // fn_00543280
    void get_staff_attribute_name(s32, s32, s32, s32);  // fn_00543b10
    s8 get_staff_attribute(s32, s32);  // fn_00543f30
    s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
    void draw_two_row_page_tabs(s32, s32, s32, s32, s32, s32);  // fn_005ed780
    s8 get_region_gender(s32);  // fn_00617780
    s32 sort_nation_slots(s32);  // fn_0066a0c0
    void format_venue_letter(s32, s32, s32);  // fn_007e4ca0
    void format_search_name(s32, s32, s32);  // fn_007fc150
    void compare_by_marked_score();  // fn_008189f0
    void compare_by_club_name_setup();  // fn_00819990
    s32 count_human_managers(s32);  // fn_00838d10
    s32 pick_title_colour(s32);  // fn_00839590
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
struct T {
    s16 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    void format_player_morale(s32, s32, s32);  // fn_004cc2e0
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void do_nothing();  // fn_005a53c0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s64 read_search_filter_flags();  // fn_0080ea90
};
void before() {}
// number 0x00800000
inline void *operator new(unsigned int, void *place) { return place; }

void draw_search_screen()
{
    u8 whole_frame[7256];
    char text[1700];
    s32 next_row_number;
    s16 table;
    Person *person;
    Block60 *whole_frame_2;
    s16 row;
    s32 can_edit;
    s32 table_2;
    s32 cash;
    s32 wage;
    s16 reputation;
    Nation *nation;
    s32 player_search_options_2;
    s32 arguments;
    s32 staff_note;
    Person *manager;
    s32 page_offset;
    s32 current_page_scaled;
    s16 current_page_2;
    PlayedMatch *match_entry;
    Date *date;
    PlayerSearch2 *player_search2;
    s8 form_count;
    s32 search_results_2;
    s32 row_index;
    s8 row_attribute_count;
    s32 row_attribute_pointer;
    s8 row_staff_attribute;
    s32 row_index_2;
    s8 row_staff_columns_added;
    s32 column_index;
    s8 row_chosen_stat_count;
    s32 search_columns_2;
    s8 search_columns_3;
    s32 column_index_2;
    s8 row_stat_count;
    s32 row_stat_pointer;
    s8 row_stat_column;
    s8 result;
    StaffContracts *contract;
    Club *club;
    Nation *national_job_nation;
    char *job_title;
    s8 national_job;
    Nation *nation_2;
    s16 widget_id;
    Competition *competition;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    Club *club_7;
    s32 search_session;
    s8 search_kind;
    SearchScreens2 *search_session_2;
    s16 black_colour_2;
    s16 tag_colour;
    Club *international_duty_team;
    s8 player_status;
    s8 person_squad_type;
    s8 rating_level;
    s8 other_rating_level;
    s32 kind_settings_address;
    s32 search_kind_scaled;
    s8 row_view_kind;
    s16 current_page_3;
    s32 row_page;
    s32 rows_per_page;
    s32 rows_with_heading;
    s32 row_number;
    LinkedList *whole_frame_3;
    PlayerSearchOptions *player_search_options_3;
    PlayerSearchOptions *player_search_options_4;
    s32 row_height;
    s16 table_3;
    s8 search_columns_4;
    s32 column_index_3;
    s8 chosen_heading_count;
    s32 search_columns_5;
    s8 column;
    s32 column_index_4;
    s8 stat_heading_count;
    s32 stat_heading_pointer;
    s32 player_search_options_5;
    s32 search_entry;
    s8 stats_view_kind;
    s32 whole_frame_4;
    s16 table_4;
    s32 search_entry_2;
    s8 fifth_view_kind;
    s32 option_flags_2;
    PlayerSearchOptions *player_search_options_6;
    s16 table_5;
    s16 table_6;
    s16 table_7;
    s32 blank_columns_left;
    s8 columns_added;
    s32 column_2;
    s8 player_column_attribute;
    s32 row_index_3;
    s32 player_column_pointer;
    s8 player_attribute_number;
    s8 next_player_column_count;
    s8 player_column_count;
    s32 player_custom_columns_bit;
    s32 player_search_options_7;
    s8 staff_column_attribute;
    s32 row_index_4;
    s32 staff_column_pointer;
    s8 staff_attribute_number;
    s8 next_staff_column_count;
    s8 staff_column_count;
    s32 staff_custom_columns_bit;
    s32 player_search_options_8;
    s32 attribute_view_entry;
    s32 search_kind_scaled_2;
    s8 attribute_view_kind;
    s16 table_8;
    s32 search_entry_3;
    s8 second_view_kind;
    s16 table_9;
    s32 first_view_entry;
    s32 search_kind_scaled_3;
    s8 first_view_kind;
    s32 bottom;
    s16 whole_frame_5;
    s16 whole_frame_6;
    s32 whole_frame_7;
    s32 name_entry_address;
    s32 search_kind_scaled_4;
    s8 search_kind_2;
    s32 right;
    s32 last_title_buttons_left;
    s32 page_buttons_left;
    s32 right_2;
    s32 nation_title_buttons_left;
    s32 right_3;
    Person *person_2;
    s32 shared_title_buttons_left;
    s32 whole_frame_8;
    s32 fallback_title_buttons_left;
    s32 right_4;
    s32 third_title_buttons_left;
    s32 right_5;
    s32 region_title_buttons_left;
    s8 region_name_gender;
    s32 whole_frame_9;
    s32 whole_frame_10;
    s32 right_6;
    s32 club_title_buttons_left;
    s32 list_2;
    s32 right_7;
    s32 whole_frame_11;
    s32 club_name_offset_step;
    s32 search_entry_4;
    s32 search_session_3;
    s8 title_search_kind;
    s32 page_count;
    s16 whole_frame_12;
    PlayerSearchOptions *player_search_options_9;
    PlayerSearchOptions *player_search_options_10;
    s32 font_height;
    s16 whole_frame_13;
    s32 delete_entry_address;
    s32 current_search_offset;
    s8 delete_entry_kind;
    s16 area;
    SearchEng *session;
    s32 table_10;
    s16 area_2;
    s8 next_pass_count;
    s32 next_pass_number;
    s16 area_3;
    s16 area_9;
    s32 area_5;
    s16 area_10;
    s32 param_c;
    s32 search_filter_file;
    s32 index;
    s32 search_entry_5;
    s32 current_search_offset_2;
    s8 scout_button_kind;
    s8 delete_button_kind;
    s32 items_left;
    s16 area_6;
    Person *person_3;
    Person *person_4;
    Person *person_5;
    s8 fourth_button_kind;
    s8 save_as_button_kind;
    s32 search_entry_6;
    s8 save_button_kind;
    s8 load_button_kind;
    s32 regions_left;
    s16 area_7;
    s8 *sorted_position_list;
    s16 area_4;
    s32 nations_left;
    s16 area_8;
    Nation *nation_3;
    s8 *pointer;
    s32 national_job_nation_2;
    Club *club_8;
    Person *item;
    s32 current_entry_address;
    s32 current_search_2;
    s32 search_index_times_eight;
    s32 table_11;
    s8 next_tab_index;
    s8 tab_index;
    s32 row_offset;
    s8 scout_tab_search_index;
    s8 tab_search_index;
    s32 text_colour;
    s32 whole_frame_14;
    s64 transfer_funds;
    Finance3 *club_finances;
    Club *club_9;
    s32 sort_flags;
    s32 *flags_pointer;
    s32 attribute_sort_bit;
    s64 second_score_flags;
    s32 sort_flags_low_bit;
    s64 first_score_flags;
    s64 best_value_flags;
    Nation *nation_4;
    s32 team;
    s32 flags;
    ((SearchFilters *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->construct_search_filters();
    {
        List list;
        {
            Money money(0);
            {
                PageTabObject values[25];
                {
                    Text text_2(0);
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[152] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 3) = 20;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 4) = 20;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 5) = 14;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 6) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 7) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 8) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 9) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 10) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 11) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[152] + 12) = 10;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[88] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 3) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 4) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 5) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 6) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 7) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 8) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 9) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 10) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 11) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[88] + 12) = 10;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[136] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 3) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 4) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 5) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 6) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 7) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 8) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 9) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 10) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 11) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[136] + 12) = 10;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[120] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 3) = 8;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 4) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 5) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 6) = 6;
                    current_page_2 = current_page;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 7) = 10;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 8) = 12;
                    current_page_scaled = current_page_2 * 3;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 9) = 6;
                    page_offset = current_page_scaled * 256;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 10) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 11) = 0;
                    manager = (Person *)*(s32 *)((u32)page_managers + page_offset);
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[120] + 12) = 10;
                    *(s8 *)&whole_frame[62] = 3;
                    *(s8 *)(&whole_frame[62] + 1) = 1;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[104] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 3) = 14;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 4) = 14;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 5) = 14;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 6) = 12;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 7) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 8) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 9) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 10) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 11) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[104] + 12) = 10;
                    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[168] = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 1) = 5;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 2) = 22;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 3) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 4) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 5) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 6) = 6;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 7) = 30;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 8) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 9) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 10) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 11) = 0;
                    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[168] + 12) = 10;
                    *(s8 *)*(u8 (*)[7])(s32)&whole_frame[68] = 2;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 1) = 2;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 2) = 10;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 3) = 0;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 4) = 6;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 5) = 0;
                    *(s8 *)(*(u8 (*)[7])(s32)&whole_frame[68] + 6) = 16;
                    if (manager == 0) {
                        REPORT_ERROR(search_screens_source, 400);
                        return;
                    }
                    session = (SearchEng *)screens.get_page_value(0);
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) = (s32)session;
                    *(s32 *)*(u8 (*)[6])(s32)&whole_frame[56] = screens.get_page_value(1);
                    *(s32 *)&whole_frame[52] = screens.get_page_value(2);
                    can_edit = screens.get_page_value(5);
                    flags_pointer = (s32 *)(session->current_search * 688 + (s32)session + 660);
                    player_search_options = (PlayerSearchOptions *)flags_pointer;
                    flags = *flags_pointer;
                    if ((flags & 0x2000) != 0 && *(s32 *)(session->current_search * 688 + (s32)session + 401) < 0) {
                        *flags_pointer = flags - 0x2000;
                        player_search_options->option_flags = player_search_options->option_flags | 1;
                        flags_pointer = (s32 *)player_search_options;
                    }
                    if (*(s16 *)*(u8 (*)[6])(s32)&whole_frame[56] == 0 && *(s16 *)&whole_frame[52] == 0) {
                        team = (s32)manager->club;
                        if (team == 0) {
                            team = (s32)manager->national_job_nation;
                            if (team == 0) {
                                nation_4 = manager->nation;
                                if (nation_4 != 0) {
                                    get_club_colours(get_national_team(nation_4), 1, (u32)*(u8 (*)[6])(s32)&whole_frame[56], (u32)&whole_frame[52]);
                                } else {
                                    *(s32 *)*(u8 (*)[6])(s32)&whole_frame[56] = here::pick_title_colour(1);
                                    *(s32 *)&whole_frame[52] = here::pick_title_colour(0);
                                }
                            } else {
                                get_club_colours((Club *)team, 1, (u32)*(u8 (*)[6])(s32)&whole_frame[56], (u32)&whole_frame[52]);
                            }
                        } else {
                            get_club_colours((Club *)team, 1, (u32)*(u8 (*)[6])(s32)&whole_frame[56], (u32)&whole_frame[52]);
                        }
                        screens.set_page_value(1, (u16)*(s32 *)*(u8 (*)[6])(s32)&whole_frame[56], 0);
                        screens.set_page_value(2, (u16)*(s32 *)&whole_frame[52], 0);
                        flags_pointer = (s32 *)player_search_options;
                    }
                    memcpy((s32 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400), (s32 *)(session->current_search * 688 + (s32)session + 507), 153);
                    second_score_flags = *(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400);
                    first_score_flags = *(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400);
                    best_value_flags = *(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400);
                    attribute_manager = manager;
                    sort_flags = flags_pointer[1];
                    sort_flags_low_bit = sort_flags & 1;
                    if (sort_flags_low_bit != 0 && (best_value_flags & 0x80000000000000i64) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_best_value);
                    } else if ((sort_flags & 0x800000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_count);
                    } else if ((sort_flags & 0x1000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_rating);
                    } else if ((sort_flags & 0x2000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_rating_setup);
                    } else if ((sort_flags & 0x4000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_goals_conceded);
                    } else if ((sort_flags & 0x8000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_score);
                    } else if ((sort_flags & 0x10000000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_report_date);
                    } else if (sort_flags_low_bit != 0 && (first_score_flags & 0x100000000000000i64) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_first_score);
                    } else if (sort_flags_low_bit != 0 && (second_score_flags & 0x200000000000000i64) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_second_score);
                    } else if ((sort_flags & 0x80000) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_rating);
                    } else if ((s8)(sort_flags & 2) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_second_score_setup);
                    } else if ((s8)(sort_flags & 4) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_person_name);
                    } else if ((s8)(sort_flags & 8) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)here::compare_by_club_name_setup);
                    } else if ((s8)(sort_flags & 16) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_employer_name);
                    } else if ((s8)(sort_flags & 32) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_division);
                    } else if ((s8)(sort_flags & 64) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_position);
                    } else if ((s8)(sort_flags & 128) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_nation_order);
                    } else if ((sort_flags & 256) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_value_setup);
                    } else if ((sort_flags & 512) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_adjusted_reputation);
                    } else if ((sort_flags & 1024) != 0) {
                        search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_role_score);
                    } else {
                        attribute_sort_bit = sort_flags & 2048;
                        if (attribute_sort_bit != 0 && *(s8 *)(session->current_search * 688 + (s32)session + 11) == 3) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_staff_attribute);
                        } else if (attribute_sort_bit != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_attribute);
                        } else if ((sort_flags & 0x1000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_nationality);
                        } else if ((sort_flags & 0x2000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_age);
                        } else if ((sort_flags & 0x4000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_caps);
                        } else if ((sort_flags & 0x8000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_international_goals);
                        } else if ((sort_flags & 0x10000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_player_score);
                        } else if ((sort_flags & 0x20000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_contract_amount);
                        } else if ((sort_flags & 0x40000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_injury);
                        } else if ((sort_flags & 0x100000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_contract_field);
                        } else if ((sort_flags & 0x200000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_contract_date);
                        } else if ((sort_flags & 0x20000000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)here::compare_by_marked_score);
                        } else if ((sort_flags & 0x400000) != 0) {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], (u32)compare_by_contract_status_setup);
                        } else {
                            search_results_2 = session->get_search_results((u32)&whole_frame[8], (u32)*(u8 (*)[24])(s32)&whole_frame[16], 0);
                        }
                    }
                    show_random_background();
                    if (can_edit != 0) {
                        screens.draw_button(0, 0, 799, 599, 1, 0, 12, 1, light_grey_colour, 0, 1, 0);
                    }
                    format_text(text_buffer, draw_menubar_text_21);
                    screens.draw_title_bar(*(s32 *)&whole_frame[52], *(s32 *)*(u8 (*)[6])(s32)&whole_frame[56], text_buffer);
                    club_9 = manager->club;
                    if (club_9 != 0) {
                        club_finances = (Finance3 *)finance_manager->get_club_finances(club_9);
                        if (club_finances != 0) {
                            transfer_funds = club_finances->get_transfer_funds(0, 0, 0, 1, 0);
                            if (transfer_funds > 0) {
                                *(s32 *)&money = (s32)transfer_funds;
                            } else {
                                *(s32 *)&money = 0;
                            }
                            format_money_amount((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, ((Cash *)&money)->get_converted_amount(5), 5);
                            format_text(text_buffer, search_screen_text_1, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                            text_colour = *(s32 *)*(u8 (*)[6])(s32)&whole_frame[56];
                            whole_frame_14 = *(s32 *)&whole_frame[52];
                            screens.draw_button(-get_text_width(1, text_buffer) + 775, 15, 785, 35, 48, whole_frame_14, 12, 1, text_colour, text_buffer, 2, 0);
                        }
                    }
                    draw_menubar(4, 0);
                    tab_index = 0;
                    *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                    do {
                        row_offset = tab_index * 212;
                        here::format_search_name(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8), (u32)((u8 *)&values + 4) + row_offset, 200);
                        if (tab_index == -1) {
                            tab_search_index = session->current_search;
                        } else {
                            tab_search_index = tab_index;
                        }
                        if (*(s8 *)(tab_search_index * 688 + (s32)session + 11) == 4) {
                            if (tab_index == -1) {
                                scout_tab_search_index = session->current_search;
                            } else {
                                scout_tab_search_index = tab_index;
                            }
                            if (((PlayerSearch *)(scout_tab_search_index * 688 + (s32)session + 1))->get_scout() == 0) {
                                *(s16 *)((u32)((u8 *)&values + 2) + row_offset) = grey_colour;
                            }
                        }
                        next_tab_index = tab_index + 1;
                        *(s32 *)((u32)((u8 *)&values + 204) + row_offset) = 3;
                        *(s32 *)((u32)((u8 *)&values + 208) + row_offset) = tab_index;
                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = next_tab_index;
                        tab_index = next_tab_index;
                    } while (next_tab_index < 10);
                    *(s32 *)&whole_frame[12] = 80;
                    *(s32 *)&whole_frame[40] = 545;
                    here::draw_two_row_page_tabs((u32)&values, next_tab_index, session->current_search, (u32)&whole_frame[12], (u32)&whole_frame[40], 1);
                    table_11 = ((T *)page_displays[current_page].display)->create_area(110, *(s32 *)&whole_frame[12], 485, *(s32 *)&whole_frame[12] + 20, 3, 0, 1, 0, 1, 0, -1);
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = table_11;
                    format_text(text_buffer, search_screen_text_2);
                    area_5 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_11, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                    area_9 = area_5;
                    area_10 = area_5;
                    area_3 = area_5;
                    current_search_2 = session->current_search;
                    search_index_times_eight = current_search_2 * 8;
                    *(s32 *)&whole_frame[48] = area_5;
                    current_entry_address = search_index_times_eight * 96 + (s32)session - current_search_2 * 80;
                    if (*(s8 *)(current_entry_address + 11) == 4) {
                        area_3 = area_10;
                        if (((PlayerSearch *)(current_entry_address + 1))->get_scout() != 0) {
                            if (((PlayerSearch *)(session->current_search * 688 + (s32)session + 1))->get_assignment((u32)&whole_frame[64], (u32)&whole_frame[192], (u32)&whole_frame[76], (u32)&whole_frame[184], (u32)&whole_frame[216], (u32)&whole_frame[212]) == 0) {
                                format_text(text_buffer, assign_scout_label);
                                area_4 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_5));
                                ((ScoutManager *)*(s32 *)&scout_manager)->filter_live_competitions((LinkedList *)&list);
                                if (*(s16 *)&list != 0) {
                                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                    if (((LinkedList *)&list)->get_current_item() != 0) {
                                        do {
                                            item = (Person *)*(s32 *)((LinkedList *)&list)->next_item();
                                            if ((s32)item > -1) {
                                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, competitions[(s32)item].short_name, 0, 6, (s32)item, area_4);
                                            }
                                        } while (((LinkedList *)&list)->get_current_item() != 0);
                                    }
                                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                                }
                                format_text(text_buffer, club_label);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 32, 0, area_4);
                                format_text(text_buffer, start_scouting_text_5);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 34, 0, area_4);
                                format_text(text_buffer, search_screen_text_3);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 31, 0, area_4);
                                ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                                pointer = (s8 *)here::sort_nation_slots(0);
                                format_text(text_buffer, nation_label);
                                area_8 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_4));
                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 35;
                                do {
                                    nation_3 = nation_season_table[*pointer].nation;
                                    if (nation_3 == 0 || nation_3->league_standard <= 8 && nation_3->league_selected == 0) {
                                        club_8 = manager->club;
                                        if (club_8 == 0 || nation_3 != club_8->nation) {
                                            national_job_nation_2 = (s32)manager->national_job_nation;
                                            if (!(national_job_nation_2 == 0 || (s32)nation_3 != *(s32 *)(national_job_nation_2 + 83))) {
                                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, nation_3->short_name, 0, 4, nation_3->id, area_8);
                                            }
                                        } else {
                                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, nation_3->short_name, 0, 4, nation_3->id, area_8);
                                        }
                                    } else {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, nation_3->short_name, 0, 4, nation_3->id, area_8);
                                    }
                                    pointer = pointer + 1;
                                    nations_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) -= 1;
                                } while (nations_left != 0);
                                ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                                format_text(text_buffer, region_label);
                                area_7 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_4));
                                sorted_position_list = (s8 *)get_sorted_position_list(-1);
                                regions_left = 14;
                                do {
                                    get_region_name(*sorted_position_list, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, -1);
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 5, *sorted_position_list, area_7);
                                    sorted_position_list = sorted_position_list + 1;
                                    regions_left = regions_left - 1;
                                } while (regions_left != 0);
                                area_3 = *(s32 *)&whole_frame[48];
                            } else {
                                format_text(text_buffer, recall_scout_title);
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 7, 0, area_5);
                                area_3 = area_9;
                            }
                        }
                    }
                    load_button_kind = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                    if (load_button_kind != 2 && load_button_kind != 3) {
                        format_text(text_buffer, load_label);
                    } else {
                        format_text(text_buffer, search_screen_text_4);
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 8, 0, area_3);
                    save_button_kind = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                    if (save_button_kind != 2 && save_button_kind != 3) {
                        format_text(text_buffer, save_label);
                    } else {
                        format_text(text_buffer, search_screen_text_5);
                    }
                    search_entry_6 = session->current_search * 688 + (s32)session;
                    if (*(s32 *)(search_entry_6 + 677) == 0 && *(s32 *)(search_entry_6 + 685) != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 0, area_3);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
                    }
                    save_as_button_kind = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                    if (save_as_button_kind != 2 && save_as_button_kind != 3) {
                        format_text(text_buffer, save_as_label);
                    } else {
                        format_text(text_buffer, search_screen_text_6);
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, 0, area_3);
                    if (here::count_human_managers(0) > 1) {
                        fourth_button_kind = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                        if (fourth_button_kind != 2 && fourth_button_kind != 3) {
                            format_text(text_buffer, search_screen_text_7);
                        } else {
                            format_text(text_buffer, search_screen_text_8);
                        }
                        area_6 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = 0;
                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 16;
                        do {
                            person_5 = persons;
                            person_4 = &person_5[person_count - *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1];
                            person_3 = person_4;
                            if (person_4->classification == 1 && person_3 != manager) {
                                format_person_name(person_3, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 1);
                                if (*human_managers->get_manager_text_buffer(person_3) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 11, (s32)person_3, area_6);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 0, 0, area_6);
                                }
                            }
                            items_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) - 1;
                            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) += 1;
                            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = items_left;
                        } while (items_left != 0);
                    }
                    delete_button_kind = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                    if (delete_button_kind != 2 && delete_button_kind != 3) {
                        format_text(text_buffer, delete_button_text);
                    } else {
                        format_text(text_buffer, search_screen_text_9);
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 12, 0, area_3);
                    if (*(s8 *)(session->current_search * 688 + (s32)session + 314) != 0) {
                        format_text(text_buffer, search_screen_text_10);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 13, 0, area_3);
                    } else if (*human_managers->get_manager_text_buffer(0) != 0) {
                        format_text(text_buffer, search_screen_text_11);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 14, 0, area_3);
                    }
                    format_text(text_buffer, reset_button_text);
                    if (session->modified_searches[session->current_search] != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 15, 0, area_3);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
                    }
                    format_text(text_buffer, search_screen_text_12, empty_text);
                    current_search_offset_2 = session->current_search * 688;
                    search_entry_5 = current_search_offset_2 + (s32)session;
                    scout_button_kind = *(s8 *)(current_search_offset_2 + (s32)session + 11);
                    if (scout_button_kind != 2 && scout_button_kind != 3 && *(s32 *)*(u8 (*)[24])(s32)&whole_frame[16] != 0 && (*(s32 *)(search_entry_5 + 401) < 0 || ((PlayerSearch *)(search_entry_5 + 1))->get_scout() == 0)) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 0, area_3);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
                    }
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = -1;
                    *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = 0;
                    do {
                        index = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8);
                        human_managers->get_recent_file(index, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[808], 260, 0, 0, 2);
                        if (*(s8 *)(u8 (*)[260])(s32)&whole_frame[808] != 0) {
                            *(s8 *)&whole_frame[48] = *(s8 *)(session->current_search * 688 + (s32)session + 11);
                            search_filter_file = read_search_filter_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[808], (u32)*(u8 (*)[364])(s32)&whole_frame[1580], *(s32 *)&whole_frame[48]);
                            human_managers->get_recent_file(index, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[808], 260, 1, 0, 2);
                            if (*(s16 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) == -1) {
                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
                            }
                            param_c = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                            print_to_text(text_buffer, numbered_list_format, param_c + 1, (u32)*(u8 (*)[260])(s32)&whole_frame[808]);
                            if (search_filter_file != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, param_c, area_3);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_3);
                            }
                        }
                        next_pass_count = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                        next_pass_number = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) + 1;
                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = next_pass_count;
                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = next_pass_number;
                    } while (next_pass_count < 4);
                    if (*(s16 *)*(s32 *)&whole_frame[8] != 0) {
                        format_text(text_buffer, view_label_2);
                        table_10 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                        area_2 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_10, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                        format_text(text_buffer, search_screen_text_13);
                        if (((Bits0_1 *)player_search_options)->field != 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1, area_2);
                        }
                        if (*(s8 *)(session->current_search * 688 + (s32)session + 11) != 3) {
                            format_text(text_buffer, search_screen_text_14);
                            if ((s8)(*(s8 *)player_search_options & 64) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 64, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 64, area_2);
                            }
                            format_text(text_buffer, search_screen_text_15);
                            if ((s8)(*(s8 *)player_search_options & 2) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2, area_2);
                            }
                            format_text(text_buffer, search_screen_text_16);
                            if ((s8)(*(s8 *)player_search_options & 4) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 4, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 4, area_2);
                            }
                        }
                        format_text(text_buffer, search_screen_text_17);
                        if ((s8)(*(s8 *)player_search_options & 8) != 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 8, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 8, area_2);
                        }
                        if (*(s32 *)(session->current_search * 688 + (s32)session + 401) > -1) {
                            format_text(text_buffer, search_screen_text_18);
                            if ((player_search_options->option_flags & 0x2000) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x2000, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x2000, area_2);
                            }
                        }
                        format_text(text_buffer, search_screen_text_19);
                        if ((s8)(*(s8 *)player_search_options & 16) != 0) {
                            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 16, area_2);
                        } else {
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 16, area_2);
                        }
                        if (*(s8 *)(session->current_search * 688 + (s32)session + 11) != 3) {
                            format_text(text_buffer, search_screen_text_20);
                            if ((s8)(*(s8 *)player_search_options & 32) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 32, area_2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 32, area_2);
                            }
                        }
                        if ((s8)(*(s8 *)player_search_options & 8) != 0) {
                            format_text(text_buffer, attributes_label_2);
                            area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_10, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                            if (*(s8 *)(session->current_search * 688 + (s32)session + 11) == 3) {
                                format_text(text_buffer, search_screen_text_21);
                                if ((s8)(*(s8 *)player_search_options & 128) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                                }
                            } else {
                                format_text(text_buffer, search_screen_text_22);
                                if ((s8)(*(s8 *)player_search_options & 128) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 128, area);
                                }
                                format_text(text_buffer, search_screen_text_23);
                                if ((player_search_options->option_flags & 256) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 256, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 256, area);
                                }
                                format_text(text_buffer, search_screen_text_24);
                                if ((player_search_options->option_flags & 512) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 512, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 512, area);
                                }
                                format_text(text_buffer, search_screen_text_25);
                                if ((player_search_options->option_flags & 1024) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1024, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 1024, area);
                                }
                                format_text(text_buffer, search_screen_text_26);
                                if ((player_search_options->option_flags & 2048) != 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2048, area);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 2048, area);
                                }
                            }
                            format_text(text_buffer, search_screen_text_27);
                            if ((player_search_options->option_flags & 0x1000) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x1000, area);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 18, 0x1000, area);
                            }
                        }
                    } else {
                        format_text(text_buffer, view_label_2);
                        ((SearchEditSession *)&screens)->add_label(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                    }
                    table_2 = ((T *)page_displays[current_page].display)->create_area(530, *(s32 *)&whole_frame[12], 780, *(s32 *)&whole_frame[12] + 20, 2, 0, 1, 0, 1, 0, -1);
                    format_text(text_buffer, search_screen_text_28);
                    ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 19, 0);
                    format_text(text_buffer, delete_button_text);
                    search_session_3 = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                    current_search_offset = *(s8 *)search_session_3 * 688;
                    delete_entry_address = current_search_offset + search_session_3;
                    delete_entry_kind = *(s8 *)(current_search_offset + search_session_3 + 11);
                    if (delete_entry_kind != 2 && delete_entry_kind != 3 && *(s32 *)*(u8 (*)[24])(s32)&whole_frame[16] != 0 && *(s32 *)(delete_entry_address + 401) < 0) {
                        ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, can_edit != 0 ? 112 : 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 22, 0);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                    }
                    *(s32 *)&whole_frame[12] += 25;
                    whole_frame_13 = *(s16 *)*(s32 *)&whole_frame[8];
                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = 0;
                    if (whole_frame_13 != 0) {
                        font_height = get_font_height(2);
                        whole_frame_12 = *(s16 *)*(s32 *)&whole_frame[8];
                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = (*(s32 *)&whole_frame[40] - *(s32 *)&whole_frame[12] - 121) / font_height;
                        page_count = (whole_frame_12 % ((u8)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1) != 0) + whole_frame_12 / ((u8)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1);
                        screens.set_page_value(7, (s16)page_count, 0);
                        player_search_options_10 = player_search_options;
                        if (player_search_options_10->current_page > (s16)page_count) {
                            player_search_options_10->current_page = page_count;
                        }
                        player_search_options_9 = player_search_options;
                        if ((s16)page_count > 1) {
                            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = add_page_buttons(780, *(s32 *)&whole_frame[12], player_search_options_9->current_page, page_count, 23, 24, 25, 26);
                        }
                    }
                    page_buttons_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                    search_entry_4 = search_session_3 + *(s8 *)search_session_3 * 688;
                    title_search_kind = *(s8 *)(search_entry_4 + 11);
                    if (title_search_kind == 1) {
                        format_text(text_buffer, search_screen_text_29);
                        right_3 = page_buttons_left - 5;
                        if (page_buttons_left == 0) {
                            right_3 = 780;
                        }
                        screens.draw_label(110, *(s32 *)&whole_frame[12], right_3, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
                    } else if (title_search_kind == 2) {
                        if (manager->national_job_nation != 0) {
                            format_text(text_buffer, search_screen_text_30);
                        } else if (current_language == 0) {
                            strcpy(text_buffer, search_screen_text_31);
                        } else {
                            format_text(text_buffer, search_screen_text_32);
                        }
                        nation_title_buttons_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                        if (nation_title_buttons_left != 0) {
                            right_2 = nation_title_buttons_left - 5;
                        } else {
                            right_2 = 780;
                        }
                        screens.draw_label(110, *(s32 *)&whole_frame[12], right_2, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
                    } else if (title_search_kind == 3) {
                        format_text(text_buffer, search_screen_text_33);
                        right = page_buttons_left - 5;
                        if (page_buttons_left == 0) {
                            right = 780;
                            screens.draw_label(110, *(s32 *)&whole_frame[12], right, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
                        } else {
                            screens.draw_label(110, *(s32 *)&whole_frame[12], right, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
                        }
                    } else if (title_search_kind == 4) {
                        person_2 = ((PlayerSearch *)(search_entry_4 + 1))->get_scout();
                        if (person_2 != 0) {
                            if (((PlayerSearch *)(*(s8 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) * 688 + *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) + 1))->get_assignment((u32)&whole_frame[64], (u32)&whole_frame[192], (u32)&whole_frame[76], (u32)&whole_frame[184], (u32)&whole_frame[216], (u32)&whole_frame[212]) != 0) {
                                if (*(s32 *)&whole_frame[64] > -1) {
                                    {
                                        Text text_3(0);
                                        whole_frame_11 = *(s32 *)&whole_frame[64];
                                        club_name_offset_step = (s32)clubs + whole_frame_11;
                                        *(s32 *)&whole_frame[48] = 0;
                                        strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[452], (char *)(club_name_offset_step + whole_frame_11 * 580 + 56));
                                        format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                        format_text(text_buffer, search_screen_text_34, clubs[*(s32 *)&whole_frame[64]].short_name_gender, clubs[*(s32 *)&whole_frame[64]].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
                                        ((CompText *)&text_3)->set_text(text_buffer);
                                        ((CompText *)&text_3)->add_replacement((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 2007, (s32)person_2);
                                        ((CompText *)&text_3)->add_replacement((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[452], 2005, (s32)&clubs[*(s32 *)&whole_frame[64]]);
                                        club_title_buttons_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                        if (club_title_buttons_left != 0) {
                                            right_7 = club_title_buttons_left - 5;
                                        } else {
                                            club_title_buttons_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                            right_7 = 780;
                                        }
                                        list_2 = ((T *)page_displays[current_page].display)->create_area(110, *(s32 *)&whole_frame[12], right_7, *(s32 *)&whole_frame[12] + 20, 1, 0, 1, 0, 2, 0, -1);
                                        right_6 = club_title_buttons_left - 5;
                                        if (club_title_buttons_left == 0) {
                                            right_6 = 780;
                                        }
                                        ((CompText *)&text_3)->draw_wrapped_text(list_2, 110, right_6, (u32)&whole_frame[48], 1, pale_cyan_colour, 3, 0);
                                    }
                                    goto go_on_6;
                                }
                                whole_frame_10 = *(s32 *)&whole_frame[192];
                                if (whole_frame_10 > -1) {
                                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[452], nations[whole_frame_10].short_name);
                                    format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                    format_text(text_buffer, search_screen_text_35, nations[*(s32 *)&whole_frame[192]].short_name_gender, nations[*(s32 *)&whole_frame[192]].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
                                } else {
                                    whole_frame_9 = *(s32 *)&whole_frame[76];
                                    if ((s8)whole_frame_9 > -1) {
                                        get_region_name(whole_frame_9, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[452], 200, -1);
                                        format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                        region_name_gender = here::get_region_gender(*(s32 *)&whole_frame[76]);
                                        format_text(text_buffer, search_screen_text_36, here::get_region_gender(*(s32 *)&whole_frame[76]), region_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
                                        region_title_buttons_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                        right_5 = region_title_buttons_left - 5;
                                        if (region_title_buttons_left == 0) {
                                            right_5 = 780;
                                        }
                                        screens.draw_button(110, *(s32 *)&whole_frame[12], right_5, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2007, (s32)person_2);
                                        goto go_on_6;
                                    }
                                    if (*(s32 *)&whole_frame[216] != 0) {
                                        format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                        format_text(text_buffer, search_screen_text_37, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                        third_title_buttons_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                        right_4 = third_title_buttons_left - 5;
                                        if (third_title_buttons_left == 0) {
                                            goto go_on_3;
                                        }
                                        goto go_on_4;
                                    }
                                    if (*(s32 *)&whole_frame[212] != 0) {
                                        format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                        format_text(text_buffer, search_screen_text_38, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                        goto otherwise;
                                    }
                                    whole_frame_8 = *(s32 *)&whole_frame[184];
                                    if (whole_frame_8 > -1) {
                                        strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[452], competitions[whole_frame_8].short_name);
                                        format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 2);
                                        format_text(text_buffer, search_screen_text_39, competitions[*(s32 *)&whole_frame[184]].short_name_gender, competitions[*(s32 *)&whole_frame[184]].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[252], (u32)*(u8 (*)[200])(s32)&whole_frame[452]);
                                    } else {
                                        goto go_on_6;
                                    }
                                }
                                shared_title_buttons_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                                if (shared_title_buttons_left != 0) {
                                    right_4 = shared_title_buttons_left - 5;
                                    goto go_on_4;
                                } else {
                                    go_on_3:;
                                    right_4 = 780;
                                    go_on_4:;
                                    screens.draw_button(110, *(s32 *)&whole_frame[12], right_4, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2007, (s32)person_2);
                                    goto go_on_6;
                                }
                            } else {
                                format_person_name(person_2, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 1);
                                format_text(text_buffer, search_screen_text_40, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                            }
                            otherwise:;
                            fallback_title_buttons_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                            right_4 = fallback_title_buttons_left - 5;
                            if (fallback_title_buttons_left == 0) {
                                goto go_on_3;
                            }
                            goto go_on_4;
                        }
                        format_text(text_buffer, search_screen_text_41);
                        last_title_buttons_left = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4);
                        right = last_title_buttons_left - 5;
                        if (last_title_buttons_left == 0) {
                            right = 780;
                            screens.draw_label(110, *(s32 *)&whole_frame[12], right, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
                        } else {
                            screens.draw_label(110, *(s32 *)&whole_frame[12], right, *(s32 *)&whole_frame[12] + 20, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 0);
                        }
                    }
                    go_on_6:;
                    search_session_2 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                    *(s32 *)&whole_frame[12] += 25;
                    search_kind_2 = search_session_2->search_kind;
                    search_kind_scaled_4 = search_kind_2 * 688;
                    name_entry_address = search_kind_scaled_4 + (s32)search_session_2;
                    if (*(s32 *)(search_kind_scaled_4 + (s32)search_session_2 + 685) == 0) {
                        here::format_search_name(search_kind_2, name_entry_address + 12, 100);
                    }
                    copy_text_padded(text_buffer, (char *)&search_session_2[(s8)search_session_2->search_kind * 688 + 12], 2000);
                    whole_frame_7 = *(s32 *)&whole_frame[12];
                    g_00de2733 = 0;
                    screens.draw_label(110, whole_frame_7, 780, whole_frame_7 + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 0);
                    if (search_session_2[(s8)search_session_2->search_kind * 688 + 314].search_kind != 0) {
                        format_text(text_buffer, search_screen_text_42);
                        screens.draw_label(110, *(s32 *)&whole_frame[12], 210, *(s32 *)&whole_frame[12] + 20, 1, 0, 13, 1, yellow_colour, text_buffer, 0);
                    }
                    *(s32 *)&whole_frame[12] += 40;
                    if ((s8)search_session_2[(s8)search_session_2->search_kind * 688 + 11].search_kind == 3) {
                        whole_frame_6 = *(s16 *)*(s32 *)&whole_frame[8];
                        if (search_results_2 > whole_frame_6) {
                            if (whole_frame_6 == 0) {
                                format_text(text_buffer, search_screen_text_43, search_results_2);
                            } else if (whole_frame_6 > 1) {
                                format_text(text_buffer, search_screen_text_44, whole_frame_6, search_results_2 - whole_frame_6);
                            } else {
                                format_text(text_buffer, search_screen_text_45, search_results_2 - 1);
                            }
                        } else if (whole_frame_6 == 0) {
                            format_text(text_buffer, search_screen_text_46);
                        } else if (whole_frame_6 > 1) {
                            format_text(text_buffer, search_screen_text_47, whole_frame_6);
                        } else {
                            format_text(text_buffer, search_screen_text_48);
                        }
                    } else {
                        whole_frame_5 = *(s16 *)*(s32 *)&whole_frame[8];
                        if (search_results_2 > whole_frame_5) {
                            if (whole_frame_5 == 0) {
                                format_text(text_buffer, search_screen_text_49, search_results_2);
                            } else if (whole_frame_5 > 1) {
                                format_text(text_buffer, search_screen_text_50, whole_frame_5, search_results_2 - whole_frame_5);
                            } else {
                                format_text(text_buffer, search_screen_text_51, search_results_2 - 1);
                            }
                        } else if (whole_frame_5 == 0) {
                            format_text(text_buffer, search_screen_text_52);
                        } else if (whole_frame_5 > 1) {
                            format_text(text_buffer, search_screen_text_53, whole_frame_5);
                        } else {
                            format_text(text_buffer, search_screen_text_54);
                        }
                    }
                    screens.draw_label(110, *(s32 *)&whole_frame[40] - 35, 780, *(s32 *)&whole_frame[40], 2, 0, 12, 3, pale_cyan_colour, text_buffer, 0);
                    bottom = *(s32 *)&whole_frame[40] -= 40;
                    ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)&whole_frame[12], 780, bottom, 1, 0, 1, 0, 2, 0, -1);
                    if (*(s16 *)*(s32 *)&whole_frame[8] != 0) {
                        whole_frame_4 = *(s32 *)&whole_frame[12];
                        rows_with_heading = (u8)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                        *(s32 *)&whole_frame[48] = *(s32 *)&whole_frame[40] - whole_frame_4 - 16;
                        row_height = (s32)((double)*(s32 *)&whole_frame[48] / (double)rows_with_heading + 0.5);
                        player_search_options_6 = player_search_options;
                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = row_height;
                        option_flags_2 = player_search_options_6->option_flags;
                        if ((s8)(option_flags_2 & 1) != 0) {
                            table_9 = ((Display *)page_displays[current_page].display)->create_area(110, whole_frame_4 + 8, 780, row_height + whole_frame_4 + 7, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[152]), 1, 0, 1, 0, -1);
                            search_kind_scaled_3 = (s8)search_session_2->search_kind * 688;
                            first_view_entry = search_kind_scaled_3 + (s32)search_session_2;
                            first_view_kind = search_session_2[search_kind_scaled_3 + 11].search_kind;
                            if (first_view_kind != 1 && first_view_kind != 2) {
                                if (first_view_kind == 4) {
                                    if (*(s32 *)(first_view_entry + 401) > -1) {
                                        format_text(text_buffer, search_screen_text_55, empty_text);
                                        ((SearchEditSession *)&screens)->add_button(table_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                    } else {
                                        format_text(text_buffer, rec_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                    }
                                }
                            } else if (manager->national_job_nation != 0) {
                                format_text(text_buffer, sqd_column_heading);
                                ((SearchEditSession *)&screens)->add_button(table_9, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                            }
                            format_text(text_buffer, info_label);
                            ((SearchEditSession *)&screens)->add_button(table_9, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                            format_text(text_buffer, indented_name_label);
                            ((SearchEditSession *)&screens)->add_button(table_9, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                            if ((s8)search_session_2[(s8)search_session_2->search_kind * 688 + 11].search_kind == 3) {
                                format_text(text_buffer, search_screen_text_56);
                                ((SearchEditSession *)&screens)->add_button(table_9, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 16);
                            } else {
                                format_text(text_buffer, club_column_label);
                                ((SearchEditSession *)&screens)->add_button(table_9, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 8);
                            }
                            format_text(text_buffer, search_screen_text_57);
                            ((SearchEditSession *)&screens)->add_button(table_9, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 32);
                            if ((s8)search_session_2[(s8)search_session_2->search_kind * 688 + 11].search_kind == 3) {
                                format_text(text_buffer, search_screen_text_58);
                                ((SearchEditSession *)&screens)->add_button(table_9, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 128);
                                format_text(text_buffer, reputation_label);
                                ((SearchEditSession *)&screens)->add_button(table_9, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                            } else {
                                format_text(text_buffer, position_column_label);
                                ((SearchEditSession *)&screens)->add_button(table_9, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 64);
                                format_text(text_buffer, value_label);
                                ((SearchEditSession *)&screens)->add_button(table_9, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                            }
                            table_2 = ((T *)page_displays[current_page].display)->create_area(110, row_height + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[152], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                        } else if ((s8)(option_flags_2 & 64) != 0) {
                            table_8 = ((Display *)page_displays[current_page].display)->create_area(110, whole_frame_4 + 8, 780, row_height + whole_frame_4 + 7, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[104]), 1, 0, 1, 0, -1);
                            search_entry_3 = (s32)&search_session_2[(s8)search_session_2->search_kind * 688];
                            second_view_kind = *(s8 *)(search_entry_3 + 11);
                            if (second_view_kind != 1 && second_view_kind != 2) {
                                if (second_view_kind == 4) {
                                    if (*(s32 *)(search_entry_3 + 401) > -1) {
                                        format_text(text_buffer, mat_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_8, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                    } else {
                                        format_text(text_buffer, rec_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_8, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                    }
                                }
                            } else if (manager->national_job_nation != 0) {
                                format_text(text_buffer, sqd_column_heading);
                                ((SearchEditSession *)&screens)->add_button(table_8, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                            }
                            format_text(text_buffer, info_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                            format_text(text_buffer, indented_name_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                            format_text(text_buffer, club_column_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 8);
                            format_text(text_buffer, basic_wage_column_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x100000);
                            format_text(text_buffer, contract_expiry_column_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x200000);
                            format_text(text_buffer, releases_column_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x400000);
                            format_text(text_buffer, value_label);
                            ((SearchEditSession *)&screens)->add_button(table_8, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                            table_2 = ((T *)page_displays[current_page].display)->create_area(110, row_height + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[104], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                        } else if ((s8)(option_flags_2 & 6) == 0) {
                            if ((s8)(option_flags_2 & 8) != 0) {
                                table_7 = ((Display *)page_displays[current_page].display)->create_area(110, whole_frame_4 + 8, 780, row_height + whole_frame_4 + 7, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[136]), 1, 0, 1, 0, -1);
                                search_kind_scaled_2 = (s8)search_session_2->search_kind * 688;
                                attribute_view_entry = search_kind_scaled_2 + (s32)search_session_2;
                                attribute_view_kind = search_session_2[search_kind_scaled_2 + 11].search_kind;
                                if (attribute_view_kind != 1 && attribute_view_kind != 2) {
                                    if (attribute_view_kind == 4) {
                                        if (*(s32 *)(attribute_view_entry + 401) > -1) {
                                            format_text(text_buffer, mat_column_heading);
                                            ((SearchEditSession *)&screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                        } else {
                                            format_text(text_buffer, rec_column_heading);
                                            ((SearchEditSession *)&screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                        }
                                    }
                                } else if (manager->national_job_nation != 0) {
                                    format_text(text_buffer, sqd_column_heading);
                                    ((SearchEditSession *)&screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                                }
                                format_text(text_buffer, info_label);
                                ((SearchEditSession *)&screens)->add_button(table_7, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                                format_text(text_buffer, indented_name_label);
                                ((SearchEditSession *)&screens)->add_button(table_7, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                if ((s8)search_session_2[(s8)search_session_2->search_kind * 688 + 11].search_kind == 3) {
                                    player_search_options_8 = player_search_options->option_flags;
                                    if ((s8)(player_search_options_8 & 128) != 0) {
                                        search_results_2 = (u32)search_staff_attribute_columns;
                                    }
                                    staff_custom_columns_bit = player_search_options_8 & 0x1000;
                                    if (staff_custom_columns_bit != 0) {
                                        search_results_2 = (u32)search_results;
                                    }
                                    if (staff_custom_columns_bit != 0) {
                                        staff_attribute_number = 1;
                                        *(s32 *)search_results = -1;
                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = 1;
                                        custom_column_list_middle = -1;
                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                        custom_column_list_end = -1;
                                        do {
                                            if (((SearchFilters *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->get_attribute_minimum(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 1) > 1) {
                                                staff_column_count = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8);
                                                if (staff_column_count < 9) {
                                                    next_staff_column_count = staff_column_count + 1;
                                                    *(s8 *)((u32)search_results + staff_column_count) = staff_attribute_number;
                                                    *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = next_staff_column_count;
                                                }
                                            }
                                            staff_attribute_number = staff_attribute_number + 1;
                                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = staff_attribute_number;
                                        } while (staff_attribute_number <= 12);
                                    }
                                    here::sort_array(search_results_2, 9, 1, (u32)compare_staff_attribute_names);
                                    staff_column_attribute = *(s8 *)search_results_2;
                                    columns_added = 0;
                                    columns_added = 0;
                                    if (staff_column_attribute != -1) {
                                        row_index_4 = 0;
                                        staff_column_pointer = search_results_2;
                                        do {
                                            here::get_staff_attribute_name(staff_column_attribute, (u32)text_buffer, 2000, 1);
                                            ((SearchEditSession *)&screens)->add_button(table_7, row_index_4 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 21, *(s8 *)staff_column_pointer);
                                            columns_added = columns_added + 1;
                                            row_index_4 = columns_added;
                                            staff_column_pointer = search_results_2 + row_index_4;
                                            staff_column_attribute = *(s8 *)(search_results_2 + row_index_4);
                                        } while (staff_column_attribute != -1);
                                        if (columns_added >= 9) {
                                            goto loop_done;
                                        }
                                    }
                                } else {
                                    player_search_options_7 = player_search_options->option_flags;
                                    if ((s8)(player_search_options_7 & 128) != 0) {
                                        search_results_2 = (u32)search_physical_attribute_columns;
                                    }
                                    if ((player_search_options_7 & 256) != 0) {
                                        search_results_2 = (u32)search_mental_attribute_columns;
                                    }
                                    if ((player_search_options_7 & 512) != 0) {
                                        search_results_2 = (u32)search_goalkeeping_attribute_columns;
                                    }
                                    if ((player_search_options_7 & 1024) != 0) {
                                        search_results_2 = (u32)search_defensive_attribute_columns;
                                    }
                                    if ((player_search_options_7 & 2048) != 0) {
                                        search_results_2 = (u32)search_attacking_attribute_columns;
                                    }
                                    player_custom_columns_bit = player_search_options_7 & 0x1000;
                                    if (player_custom_columns_bit != 0) {
                                        search_results_2 = (u32)search_results;
                                    }
                                    if (player_custom_columns_bit != 0) {
                                        player_attribute_number = 1;
                                        *(s32 *)search_results = -1;
                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = 1;
                                        custom_column_list_middle = -1;
                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                        custom_column_list_end = -1;
                                        do {
                                            if (((SearchFilters *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->get_attribute_minimum(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 0) > 1) {
                                                player_column_count = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8);
                                                if (player_column_count < 9) {
                                                    next_player_column_count = player_column_count + 1;
                                                    *(s8 *)((u32)search_results + player_column_count) = player_attribute_number;
                                                    *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = next_player_column_count;
                                                }
                                            }
                                            player_attribute_number = player_attribute_number + 1;
                                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = player_attribute_number;
                                        } while (player_attribute_number <= 31);
                                    }
                                    here::sort_array(search_results_2, 9, 1, (u32)compare_attribute_names);
                                    player_column_attribute = *(s8 *)search_results_2;
                                    columns_added = 0;
                                    columns_added = 0;
                                    if (player_column_attribute != -1) {
                                        row_index_3 = 0;
                                        player_column_pointer = search_results_2;
                                        do {
                                            here::get_attribute_name(player_column_attribute, (u32)text_buffer, 2000, 1);
                                            ((SearchEditSession *)&screens)->add_button(table_7, row_index_3 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 21, *(s8 *)player_column_pointer);
                                            columns_added = columns_added + 1;
                                            row_index_3 = columns_added;
                                            player_column_attribute = *(s8 *)(search_results_2 + row_index_3);
                                            player_column_pointer = search_results_2 + row_index_3;
                                        } while (player_column_attribute != -1);
                                        if (columns_added >= 9) {
                                            goto loop_done;
                                        }
                                    }
                                }
                                column_2 = columns_added + 3;
                                blank_columns_left = -columns_added + 9;
                                do {
                                    ((SearchEditSession *)&screens)->add_label(table_7, column_2, 0, 48, grey_colour, 12, 1, light_grey_colour, dash_text);
                                    column_2 = column_2 + 1;
                                    blank_columns_left = blank_columns_left - 1;
                                } while (blank_columns_left != 0);
                                loop_done:;
                                if (*(s8 *)(*(s8 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) * 688 + *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) + 11) == 3) {
                                    format_text(text_buffer, reputation_label);
                                    ((SearchEditSession *)&screens)->add_button(table_7, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                                } else {
                                    format_text(text_buffer, value_label);
                                    ((SearchEditSession *)&screens)->add_button(table_7, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                                }
                                table_2 = ((T *)page_displays[current_page].display)->create_area(110, *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[136], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                                row_height = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20);
                                search_session_2 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                            } else {
                                if ((option_flags_2 & 0x2000) != 0) {
                                    table_6 = ((Display *)page_displays[current_page].display)->create_area(110, whole_frame_4 + 8, 780, row_height + whole_frame_4 + 7, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[168]), 1, 0, 1, 0, -1);
                                    format_text(text_buffer, mat_column_heading);
                                    ((SearchEditSession *)&screens)->add_button(table_6, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                    format_text(text_buffer, info_label);
                                    ((SearchEditSession *)&screens)->add_button(table_6, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                                    format_text(text_buffer, indented_name_label);
                                    ((SearchEditSession *)&screens)->add_button(table_6, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                    format_text(text_buffer, goals_column_heading);
                                    ((SearchEditSession *)&screens)->add_button(table_6, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x1000000);
                                    format_text(text_buffer, assists_label);
                                    ((SearchEditSession *)&screens)->add_button(table_6, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x2000000);
                                    format_text(text_buffer, goals_conceded_label, empty_text);
                                    ((SearchEditSession *)&screens)->add_button(table_6, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x4000000);
                                    format_text(text_buffer, average_rating_label);
                                    ((SearchEditSession *)&screens)->add_button(table_6, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x8000000);
                                    format_text(text_buffer, search_screen_text_59);
                                    ((SearchEditSession *)&screens)->add_button(table_6, 7, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 0x10000000);
                                    format_text(text_buffer, value_label);
                                    ((SearchEditSession *)&screens)->add_button(table_6, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                                    table_2 = ((T *)page_displays[current_page].display)->create_area(110, row_height + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[168], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                                    goto go_on_9;
                                }
                                if ((s8)(option_flags_2 & 16) != 0) {
                                    table_5 = ((Display *)page_displays[current_page].display)->create_area(110, whole_frame_4 + 8, 780, row_height + whole_frame_4 + 7, 7, (char *)((u32)*(u8 (*)[7])(s32)&whole_frame[68]), 1, 0, 1, 0, -1);
                                    format_text(text_buffer, search_screen_text_60);
                                    ((SearchEditSession *)&screens)->add_button(table_5, 1, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                    format_text(text_buffer, indented_name_label);
                                    ((SearchEditSession *)&screens)->add_button(table_5, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                    format_text(text_buffer, search_screen_text_61);
                                    ((SearchEditSession *)&screens)->add_button(table_5, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x20000000);
                                    format_text(text_buffer, search_screen_text_62);
                                    ((SearchEditSession *)&screens)->add_button(table_5, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x20000000);
                                    table_2 = ((T *)page_displays[current_page].display)->create_area(110, row_height + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 7, (u32)*(u8 (*)[7])(s32)&whole_frame[68], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                                    goto go_on_9;
                                }
                                if ((s8)(option_flags_2 & 32) != 0) {
                                    table_4 = ((Display *)page_displays[current_page].display)->create_area(110, whole_frame_4 + 8, 780, row_height + whole_frame_4 + 7, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[120]), 1, 0, 1, 0, -1);
                                    search_entry_2 = (s32)&search_session_2[(s8)search_session_2->search_kind * 688];
                                    fifth_view_kind = *(s8 *)(search_entry_2 + 11);
                                    if (fifth_view_kind != 1 && fifth_view_kind != 2) {
                                        if (fifth_view_kind == 4) {
                                            if (*(s32 *)(search_entry_2 + 401) > -1) {
                                                format_text(text_buffer, mat_column_heading);
                                                ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                            } else {
                                                format_text(text_buffer, rec_column_heading);
                                                ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                            }
                                        }
                                    } else if (manager->national_job_nation != 0) {
                                        format_text(text_buffer, sqd_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                                    }
                                    format_text(text_buffer, info_label);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                                    format_text(text_buffer, indented_name_label);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                                    format_text(text_buffer, nation_column_label);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x1000);
                                    format_text(text_buffer, age_label_2);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x2000);
                                    format_text(text_buffer, caps_column_label);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x4000);
                                    format_text(text_buffer, search_screen_text_63, empty_text);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x8000);
                                    format_text(text_buffer, form_label_2);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x10000);
                                    format_text(text_buffer, morale_label_2);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x20000);
                                    format_text(text_buffer, condition_label_2);
                                    ((SearchEditSession *)&screens)->add_button(table_4, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x40000);
                                    if ((s8)search_session_2[(s8)search_session_2->search_kind * 688 + 11].search_kind == 3) {
                                        format_text(text_buffer, reputation_label);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                                    } else {
                                        format_text(text_buffer, value_label);
                                        ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                                    }
                                    table_2 = ((T *)page_displays[current_page].display)->create_area(110, row_height + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[120], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                                }
                            }
                        } else {
                            table_3 = ((Display *)page_displays[current_page].display)->create_area(110, whole_frame_4 + 8, 780, row_height + whole_frame_4 + 7, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[88]), 1, 0, 1, 0, -1);
                            search_entry = (s32)&search_session_2[(s8)search_session_2->search_kind * 688];
                            stats_view_kind = *(s8 *)(search_entry + 11);
                            if (stats_view_kind != 1 && stats_view_kind != 2) {
                                if (stats_view_kind == 4) {
                                    if (*(s32 *)(search_entry + 401) > -1) {
                                        format_text(text_buffer, mat_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x800000);
                                    } else {
                                        format_text(text_buffer, rec_column_heading);
                                        ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 1);
                                    }
                                }
                            } else if (manager->national_job_nation != 0) {
                                format_text(text_buffer, sqd_column_heading);
                                ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0x80000);
                            }
                            format_text(text_buffer, info_label);
                            ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 2);
                            format_text(text_buffer, indented_name_label);
                            ((SearchEditSession *)&screens)->add_button(table_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 30, 4);
                            player_search_options_5 = (s32)player_search_options;
                            *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                            if ((s8)(*(s8 *)player_search_options_5 & 2) != 0) {
                                column = *(s8 *)search_column_ids;
                                if (column != -1) {
                                    stat_heading_pointer = (u32)search_column_ids;
                                    column_index_4 = 0;
                                    do {
                                        ((PlayerStats *)player_stats)->get_stat_column_name(column, text_buffer, 2000);
                                        ((SearchEditSession *)&screens)->add_button(table_3, column_index_4 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 20, *(s8 *)stat_heading_pointer);
                                        stat_heading_count = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                        column_index_4 = stat_heading_count;
                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = stat_heading_count;
                                        column = *(s8 *)((u32)search_column_ids + column_index_4);
                                        stat_heading_pointer = (u32)search_column_ids + column_index_4;
                                    } while (column != -1);
                                }
                            } else {
                                search_columns_4 = *(s8 *)search_columns;
                                if (search_columns_4 != -1) {
                                    search_columns_5 = (u32)search_columns;
                                    column_index_3 = 0;
                                    do {
                                        ((PlayerStats *)player_stats)->get_stat_column_name(search_columns_4, text_buffer, 2000);
                                        ((SearchEditSession *)&screens)->add_button(table_3, column_index_3 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 20, *(s8 *)search_columns_5);
                                        chosen_heading_count = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                        column_index_3 = chosen_heading_count;
                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = chosen_heading_count;
                                        search_columns_4 = *(s8 *)((u32)search_columns + column_index_3);
                                        search_columns_5 = (u32)search_columns + column_index_3;
                                    } while (search_columns_4 != -1);
                                }
                            }
                            if (*(s8 *)(*(s8 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) * 688 + *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12) + 11) == 3) {
                                format_text(text_buffer, reputation_label);
                                ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 512);
                            } else {
                                format_text(text_buffer, value_label);
                                ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 256);
                            }
                            table_2 = ((T *)page_displays[current_page].display)->create_area(110, row_height + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[88], (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                            search_session_2 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                        }
                        go_on_9:;
                        row = ((Display *)page_displays[current_page].display)->create_area(110, row_height + *(s32 *)&whole_frame[12] + 8, 780, *(s32 *)&whole_frame[40] - 8, 1, 0, (s8)(*(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) - 1), 0, 1, 0, -1);
                        player_search_options_4 = player_search_options;
                        row_number = 0;
                        *(s32 *)whole_frame = 0;
                        if (player_search_options_4->is_reverse_sort == 0) {
                            *(s32 *)(*(s32 *)&whole_frame[8] + 10) = *(s32 *)(*(s32 *)&whole_frame[8] + 2);
                        } else {
                            *(s32 *)(*(s32 *)&whole_frame[8] + 10) = *(s32 *)(*(s32 *)&whole_frame[8] + 6);
                        }
                        *(s32 *)&whole_frame[48] = (s32)((LinkedList *)*(s32 *)&whole_frame[8])->get_current_item();
                        if (*(s32 *)&whole_frame[48] != 0) {
                            rows_per_page = rows_with_heading - 1;
                            do {
                                whole_frame_2 = (Block60 *)*(s32 *)&whole_frame[48];
                                player_search_options_3 = player_search_options;
                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = 0;
                                whole_frame_3 = (LinkedList *)*(s32 *)&whole_frame[8];
                                if (player_search_options_3->is_reverse_sort == 0) {
                                    whole_frame_3->next_item();
                                } else {
                                    whole_frame_3->previous_item();
                                }
                                current_page_3 = player_search_options->current_page;
                                row_page = row_number / rows_per_page + 1;
                                row_number = row_number + 1;
                                next_row_number = row_number;
                                if (row_page == current_page_3) {
                                    person = &persons[whole_frame_2->field_c];
                                    search_kind_scaled = (s8)search_session_2->search_kind * 688;
                                    kind_settings_address = search_kind_scaled + (s32)search_session_2;
                                    row_view_kind = search_session_2[search_kind_scaled + 11].search_kind;
                                    if (row_view_kind != 1 && row_view_kind != 2) {
                                        if (row_view_kind == 4) {
                                            if (*(s32 *)(kind_settings_address + 401) > -1) {
                                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) = (s32)((ScoutManager *)*(s32 *)&scout_manager)->find_search_report(person);
                                                if (*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) != 0) {
                                                    print_to_text(text_buffer, number_format, *(s8 *)(*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16) + 417));
                                                    ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2023, (s32)person);
                                                    goto go_on_11;
                                                }
                                            } else {
                                                if ((*(s64 *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400) & 0x100000000000000i64) != 0) {
                                                    rating_level = whole_frame_2->field_29;
                                                } else if ((((T *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->read_search_filter_flags() & 0x200000000000000i64) != 0) {
                                                    rating_level = whole_frame_2->field_2a;
                                                } else {
                                                    rating_level = whole_frame_2->field_29;
                                                    other_rating_level = whole_frame_2->field_2a;
                                                    if (rating_level <= other_rating_level) {
                                                        rating_level = other_rating_level;
                                                    }
                                                }
                                                if (rating_level == 5) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, yellow_colour, search_screen_text_64);
                                                    goto go_on_11;
                                                }
                                                if (rating_level == 4) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, search_screen_text_65);
                                                    goto go_on_11;
                                                }
                                                if (rating_level == 3) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, search_screen_text_66);
                                                    goto go_on_11;
                                                }
                                                if (rating_level == 2) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, search_screen_text_67);
                                                    goto go_on_11;
                                                }
                                                if (rating_level == 1) {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, asterisk_text);
                                                    goto go_on_11;
                                                }
                                            }
                                            ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, 0);
                                            goto go_on_11;
                                        }
                                        ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                        goto go_on_11;
                                    }
                                    if (manager->national_job_nation != 0 && person->national_job_nation != 0) {
                                        person_squad_type = competition_manager->get_person_squad_type(person);
                                        if (person_squad_type == 0) {
                                            format_text(text_buffer, search_screen_text_68, empty_text);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2005, (s32)person->national_job_nation);
                                            goto go_on_11;
                                        }
                                        if (person_squad_type == 1) {
                                            format_text(text_buffer, search_screen_text_69, empty_text);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2006, (s32)person->national_job_nation);
                                        } else if (*(s8 *)(((Nation *)*(s32 *)person->national_job_nation->code)->id + (s32)competition_manager->nation_squad_flags) != 0) {
                                            format_text(text_buffer, search_screen_text_70, empty_text);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2005, (s32)person->national_job_nation);
                                        } else {
                                            format_text(text_buffer, search_screen_text_71, empty_text);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2005, (s32)person->national_job_nation);
                                        }
                                    } else {
                                        ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)whole_frame, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                    }
                                    go_on_11:;
                                    player_status = get_player_status(person, 0, 0);
                                    if (player_status == 1) {
                                        format_text(text_buffer, work_permit_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 2) {
                                        format_text(text_buffer, cup_tied_tag, empty_text);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 3) {
                                        format_text(text_buffer, ineligible_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 4) {
                                        international_duty_team = competition_manager->get_international_duty_team(person, &game_date, (Club *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4), 0, 0);
                                        if (international_duty_team != 0) {
                                            ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2005, (s32)international_duty_team, table_2);
                                        } else {
                                            ((ClubScreens *)&screens)->draw_page_text_box(1, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, table_2);
                                        }
                                    } else if (player_status == 5) {
                                        format_text(text_buffer, suspended_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2009, (s32)person, table_2);
                                    } else if (player_status == 6) {
                                        format_text(text_buffer, injured_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)person, table_2);
                                    } else if (player_status == 7) {
                                        format_text(text_buffer, foreign_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 8) {
                                        format_text(text_buffer, injured_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)person, table_2);
                                    } else if (player_status == 9) {
                                        format_text(text_buffer, foreign_tag);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    } else if (player_status == 10) {
                                        format_text(text_buffer, yellow_card_tag);
                                        black_colour_2 = black_colour;
                                        tag_colour = here::make_pixel_colour(-76, -76, 0, 0);
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, here::make_pixel_colour(-76, -76, 0, 0), tag_colour, 12, 1, black_colour_2, text_buffer, 0, 2009, (s32)person, table_2);
                                    } else {
                                        if (player_status == 24) {
                                            format_text(text_buffer, transfer_agreed_tag);
                                        } else if (player_status == 11) {
                                            format_text(text_buffer, bid_tag);
                                        } else if (player_status == 12) {
                                            format_text(text_buffer, wanted_tag);
                                        } else if (player_status == 23) {
                                            format_text(text_buffer, search_screen_text_72, empty_text);
                                        } else if (player_status == 13) {
                                            format_text(text_buffer, transfer_requested_tag);
                                        } else if (player_status == 14) {
                                            format_text(text_buffer, transfer_listed_tag, empty_text);
                                        } else if (player_status == 15) {
                                            format_text(text_buffer, loan_tag);
                                        } else {
                                            if (player_status == 16) {
                                                format_text(text_buffer, contract_tag);
                                                ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2010, (s32)person, table_2);
                                                goto go_on_12;
                                            }
                                            if (player_status == 17) {
                                                format_text(text_buffer, retiring_tag);
                                            } else if (player_status == 18) {
                                                format_text(text_buffer, bosman_tag);
                                            } else if (player_status == 19) {
                                                format_text(text_buffer, unhappy_tag);
                                            } else if (player_status == 20) {
                                                format_text(text_buffer, future_transfer_tag);
                                            } else {
                                                goto go_on_12;
                                            }
                                        }
                                        ((ClubScreens *)&screens)->draw_page_text_box(2, 0, 0, 0, 0, 1, *(s32 *)whole_frame, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)person, table_2);
                                    }
                                    go_on_12:;
                                    search_kind = search_session_2->get_search_kind(-1);
                                    club = person->club;
                                    *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = (s32)club;
                                    if (search_kind == 3) {
                                        if (club == 0) {
                                            national_job_nation = person->national_job_nation;
                                            if (national_job_nation != 0 && person->national_job != 11) {
                                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) = (s32)national_job_nation;
                                                club = (Club *)national_job_nation;
                                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 0;
                                            } else {
                                                *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 0;
                                            }
                                        } else {
                                            *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 0;
                                        }
                                    } else if (club_of(person) != 0) {
                                        club_7 = club_of(person);
                                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = (s32)get_linked_club(club_7, 0, 1);
                                    } else {
                                        *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20) = 0;
                                    }
                                    format_person_name(person, text_buffer, 2000, 3);
                                    search_session = *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                                    if (((SearchScreens2 *)search_session)->get_search_kind(-1) != 1 && ((SearchEditSession *)search_session)->is_person_in_session(person) != 0) {
                                        ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer, 2007, (s32)person);
                                        player_search2 = (PlayerSearch2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                                    } else {
                                        club_6 = manager->club;
                                        if (club_6 != 0) {
                                            if (person->club != club_6) {
                                                club_5 = club_of(person);
                                                if (club_5 != manager->club) {
                                                    goto go_on_14;
                                                }
                                            }
                                            player_search2 = (PlayerSearch2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                                            if (player_search2 != 0 && person->club->id == ((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_club(-1)) {
                                                goto go_on_15;
                                            }
                                            ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, grey_colour, text_buffer, 2007, (s32)person);
                                            goto go_on_16;
                                        }
                                        go_on_14:;
                                        player_search2 = (PlayerSearch2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 16);
                                        go_on_15:;
                                        if (contract_manager_2->find_contract(person) != 0 && person->club != 0) {
                                            club_4 = club_of(person);
                                            club_3 = person->club;
                                            if (club_3 != club_4 && (s32)club_3 != *(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 20)) {
                                                ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, cyan_colour, text_buffer, 2007, (s32)person);
                                            } else {
                                                ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, light_grey_colour, text_buffer, 2007, (s32)person);
                                            }
                                        } else {
                                            ((SearchEditSession *)&screens)->add_button(table_2, 2, *(s32 *)whole_frame, 1, 0, 1, 2, light_grey_colour, text_buffer, 2007, (s32)person);
                                        }
                                    }
                                    go_on_16:;
                                    player_search_options_2 = player_search_options->option_flags;
                                    if ((s8)(player_search_options_2 & 1) != 0) {
                                        if (club != 0) {
                                            print_to_text(text_buffer, text_format, (s32)club->short_name);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 3, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 2005, (s32)club);
                                            competition = club->division;
                                            if (competition != 0) {
                                                club_2 = manager->club;
                                                if (club_2 != 0 && competition->nation == club_2->nation) {
                                                    print_to_text(text_buffer, text_format, competition->short_name);
                                                    if (*(s32 *)((s32)competition_objects + competition->id * 4) != 0) {
                                                        widget_id = ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer, 2000, (s32)competition);
                                                    } else {
                                                        widget_id = ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer);
                                                    }
                                                    if (widget_id != -1) {
                                                        goto go_on_18;
                                                    }
                                                }
                                            }
                                            nation_2 = club->nation;
                                            if (nation_2 != 0) {
                                                goto go_on_17;
                                            }
                                        } else {
                                            if (((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_kind(-1) == 3) {
                                                format_text(text_buffer, search_screen_text_73);
                                            } else {
                                                format_text(text_buffer, search_screen_text_74);
                                            }
                                            ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                                        }
                                        nation_2 = person->nation;
                                        if (nation_2 != 0) {
                                            go_on_17:;
                                            print_to_text(text_buffer, text_format, nation_2->short_name);
                                            ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(nation_2));
                                        }
                                        go_on_18:;
                                        if (((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_kind(-1) == 3) {
                                            if (person->club != 0) {
                                                job_title = format_job_title(person->club_job, 1, 1, 0);
                                            } else if (person->national_job_nation != 0) {
                                                national_job = person->national_job;
                                                if (national_job != 11) {
                                                    job_title = format_job_title(national_job, 1, 1, 0);
                                                } else {
                                                    job_title = format_job_title(0, 1, 1, 0);
                                                }
                                            } else {
                                                job_title = format_job_title(0, 1, 1, 0);
                                            }
                                            print_to_text(text_buffer, text_format, job_title);
                                            ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, text_buffer);
                                        } else {
                                            format_player_position(person->player, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 200, 1);
                                            print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                            ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, text_buffer);
                                        }
                                    } else {
                                        if ((s8)(player_search_options_2 & 64) != 0) {
                                            if (club != 0) {
                                                print_to_text(text_buffer, text_format, (s32)club->short_name);
                                                ((SearchEditSession *)&screens)->add_button(table_2, 3, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 2005, (s32)club);
                                            } else {
                                                format_text(text_buffer, search_screen_text_74);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                                            }
                                            contract = contract_manager_2->find_contract(person);
                                            if (contract != 0) {
                                                contract->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 2);
                                                if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[252]) > 8) {
                                                    contract->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 0, 1);
                                                }
                                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                            } else {
                                                print_to_text(text_buffer, indented_dash_text);
                                            }
                                            ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer);
                                            if (contract != 0) {
                                                contract->format_expiry((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                            } else {
                                                print_to_text(text_buffer, indented_dash_text);
                                            }
                                            ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 1, 2, yellow_colour, text_buffer);
                                            if (contract != 0) {
                                                result = contract->format_release_clauses((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[252], 2000);
                                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                                if (result == 2) {
                                                    ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, red_colour, text_buffer, 2010, (s32)person);
                                                } else if (result == 1) {
                                                    ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, text_buffer, 2010, (s32)person);
                                                } else {
                                                    ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, text_buffer);
                                                }
                                            } else {
                                                ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, orange_colour, indented_dash_text);
                                            }
                                        } else {
                                            if ((s8)(player_search_options_2 & 2) != 0) {
                                                row_stat_column = *(s8 *)search_column_ids;
                                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                                if (row_stat_column != -1) {
                                                    column_index_2 = 0;
                                                    row_stat_pointer = (u32)search_column_ids;
                                                    do {
                                                        player_stats->format_player_stat(person->player, 6, *(s8 *)row_stat_pointer, text_buffer, 2000, 1, 0, 1);
                                                        if (*(s8 *)row_stat_pointer == 17) {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, column_index_2 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, text_buffer);
                                                        } else {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, column_index_2 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                        }
                                                        row_stat_count = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                                        column_index_2 = row_stat_count;
                                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = row_stat_count;
                                                        row_stat_pointer = (u32)search_column_ids + column_index_2;
                                                    } while (*(s8 *)((u32)search_column_ids + column_index_2) != -1);
                                                }
                                                goto go_on_20;
                                            }
                                            if ((s8)(player_search_options_2 & 4) != 0) {
                                                search_columns_3 = *(s8 *)search_columns;
                                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                                if (search_columns_3 != -1) {
                                                    column_index = 0;
                                                    search_columns_2 = (u32)search_columns;
                                                    do {
                                                        player_stats->format_player_stat(person->player, 6, *(s8 *)search_columns_2, text_buffer, 2000, 1, 0, 1);
                                                        if (*(s8 *)search_columns_2 == 17) {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, column_index + 3, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, text_buffer);
                                                        } else {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, column_index + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                        }
                                                        row_chosen_stat_count = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                                        column_index = row_chosen_stat_count;
                                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = row_chosen_stat_count;
                                                        search_columns_2 = (u32)search_columns + column_index;
                                                    } while (*(s8 *)((u32)search_columns + column_index) != -1);
                                                }
                                                goto go_on_20;
                                            }
                                            if ((s8)(player_search_options_2 & 8) != 0) {
                                                if (((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_kind(-1) == 3) {
                                                    row_staff_columns_added = 0;
                                                    row_staff_attribute = *(s8 *)search_results_2;
                                                    if (row_staff_attribute != -1) {
                                                        row_index_2 = 0;
                                                        do {
                                                            print_to_text(text_buffer, number_format, here::get_staff_attribute((s32)person, row_staff_attribute));
                                                            ((SearchEditSession *)&screens)->add_label(table_2, row_index_2 + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                            row_staff_columns_added = row_staff_columns_added + 1;
                                                            row_index_2 = row_staff_columns_added;
                                                            row_staff_attribute = *(s8 *)(row_index_2 + search_results_2);
                                                        } while (row_staff_attribute != -1);
                                                    }
                                                    goto go_on_20;
                                                }
                                                *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = 0;
                                                if (*(s8 *)search_results_2 != -1) {
                                                    row_index = 0;
                                                    row_attribute_pointer = search_results_2;
                                                    do {
                                                        if (here::is_attribute_known((s32)manager, (s32)person, *(s8 *)row_attribute_pointer) != 0) {
                                                            print_to_text(text_buffer, number_format, here::get_player_attribute((s32)person, *(s8 *)row_attribute_pointer));
                                                            ((SearchEditSession *)&screens)->add_label(table_2, row_index + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                        } else {
                                                            ((SearchEditSession *)&screens)->add_label(table_2, row_index + 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, dash_text);
                                                        }
                                                        row_attribute_count = *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) + 1;
                                                        row_index = row_attribute_count;
                                                        *(s8 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 8) = row_attribute_count;
                                                        row_attribute_pointer = row_index + search_results_2;
                                                    } while (*(s8 *)(row_index + search_results_2) != -1);
                                                }
                                                goto go_on_20;
                                            }
                                            if ((player_search_options_2 & 0x2000) != 0) {
                                                if (player_search2 != 0) {
                                                    print_to_text(text_buffer, number_format, player_search2->sum_form_goals());
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                if (player_search2 != 0) {
                                                    print_to_text(text_buffer, number_format, player_search2->sum_form_goals_player_search());
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                if (player_search2 != 0) {
                                                    print_to_text(text_buffer, number_format, player_search2->sum_form_goals_conceded());
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                if (player_search2 != 0) {
                                                    print_to_text(text_buffer, decimal_format, player_search2->get_average_rating());
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                if (player_search2 != 0) {
                                                    form_count = player_search2->form_count;
                                                    if (form_count > 0) {
                                                        match_entry = player_search2->get_match_entry((s8)(form_count - 1));
                                                        if (match_entry != 0) {
                                                            here::format_venue_letter(match_entry->field_e, (u32)*(u8 (*)[200])(s32)&whole_frame[252], 200);
                                                            Date &o_frame_a0 = *(new (text) Date(match_entry->match_day, match_entry->match_year));
                                                            date = (Date *)(u32)&o_frame_a0;
                                                            date->format_short_numeric_date((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[452], 200, 255);
                                                            ((T *)(u8 *)&o_frame_a0)->do_nothing();
                                                            format_text(text_buffer, search_screen_text_75, 100, clubs[abs((s32)match_entry->opponent_club_id)].short_name_gender, clubs[abs((s32)match_entry->opponent_club_id)].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[452], clubs[abs((s32)match_entry->opponent_club_id)].short_name, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                                            ((CompText *)&text_2)->set_text(text_buffer);
                                                            ((CompText *)&text_2)->add_replacement(clubs[abs((s32)match_entry->opponent_club_id)].short_name, 2005, (s32)&clubs[abs((s32)match_entry->opponent_club_id)]);
                                                            if ((s32)match_entry->opponent_club_id > -1) {
                                                                ((CompText *)&text_2)->draw_wrapped_text(table_2, 500, 710, (u32)whole_frame, 2, yellow_colour, 2, 0);
                                                            } else {
                                                                ((CompText *)&text_2)->draw_wrapped_text(table_2, 500, 710, (u32)whole_frame, 2, grey_colour, 2, 0);
                                                            }
                                                            goto go_on_20;
                                                        }
                                                        print_to_text(text_buffer, dash_text);
                                                        ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, 0);
                                                        goto go_on_20;
                                                    }
                                                }
                                                print_to_text(text_buffer, dash_text);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, 0);
                                                goto go_on_20;
                                            }
                                            if ((s8)(player_search_options_2 & 16) != 0) {
                                                staff_note = staff_note_manager->find_staff_note(manager, person);
                                                if (staff_note != 0) {
                                                    staff_note_manager->format_reminder_reason(text_buffer, 1000, *(s8 *)(staff_note + 275), 1);
                                                } else {
                                                    print_to_text(text_buffer, dash_text);
                                                }
                                                ((SearchEditSession *)&screens)->add_button(table_2, 4, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer, 33, (s32)person);
                                                if (staff_note != 0) {
                                                    arguments = staff_note + 4;
                                                    if (staff_note != -4 && *(s8 *)arguments != 0) {
                                                        print_to_text(text_buffer, string_format, arguments);
                                                        ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 33, (s32)person);
                                                        goto skip;
                                                    }
                                                }
                                                print_to_text(text_buffer, dash_text);
                                                ((SearchEditSession *)&screens)->add_button(table_2, 6, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer, 33, (s32)person);
                                                goto go_on_20;
                                            }
                                            if ((s8)(player_search_options_2 & 32) != 0) {
                                                nation = person->nation;
                                                if (nation != 0) {
                                                    ((SearchEditSession *)&screens)->add_button(table_2, 3, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, person->nation->code, 2005, (s32)get_national_team(nation));
                                                }
                                                print_to_text(text_buffer, number_format, *(s8 *)&person->age);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 4, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                print_to_text(text_buffer, number_format, (u8)person->international_caps);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 5, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                print_to_text(text_buffer, number_format, (u8)person->international_goals);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 6, *(s32 *)whole_frame, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                                ((PlayerStats *)player_stats)->format_recent_ratings(person->player, text_buffer, 2000);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 7, *(s32 *)whole_frame, 1, 0, 12, 1, yellow_colour, text_buffer);
                                                ((T *)contract_manager_2)->format_player_morale((s32)person, (u32)*(u8 (*)[200])(s32)&whole_frame[252], 200);
                                                print_to_text(text_buffer, string_format, (u32)*(u8 (*)[200])(s32)&whole_frame[252]);
                                                ((SearchEditSession *)&screens)->add_label(table_2, 8, *(s32 *)whole_frame, 1, 0, 12, 2, yellow_colour, text_buffer);
                                                if (injury_manager->get_injury_state(person) == 2) {
                                                    format_text(text_buffer, injured_tag);
                                                } else {
                                                    print_to_text(text_buffer, percent_format, ((T *)injury_manager)->get_match_fitness((s32)person, 1));
                                                }
                                                ((SearchEditSession *)&screens)->add_label(table_2, 9, *(s32 *)whole_frame, 1, 0, 12, 2, orange_colour, text_buffer);
                                            }
                                        }
                                        skip:;
                                    }
                                    go_on_20:;
                                    if (((SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12))->get_search_kind(-1) == 3) {
                                        reputation = *(s16 *)(*(s32 *)&whole_frame[48] + 33);
                                        if (reputation >= 0x251c) {
                                            format_text(text_buffer, manager_stats_screen_text_22, empty_text);
                                        } else if (reputation >= 0x1f40) {
                                            format_text(text_buffer, manager_stats_screen_text_23, empty_text);
                                        } else if (reputation >= 0x1770) {
                                            format_text(text_buffer, manager_stats_screen_text_24, empty_text);
                                        } else if (reputation >= 3750) {
                                            format_text(text_buffer, search_screen_text_76, empty_text);
                                        } else if (*(s8 *)&person->age < 35) {
                                            format_text(text_buffer, search_screen_text_77, empty_text);
                                        } else if (reputation >= 500) {
                                            format_text(text_buffer, manager_stats_screen_text_27, empty_text);
                                        } else {
                                            format_text(text_buffer, manager_stats_screen_text_28, empty_text);
                                        }
                                    } else if (*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 4) != 0) {
                                        wage = person->value;
                                        if (wage != 0) {
                                            Money o_frame_9c;
                                            cash = (s32)((ClubRecords *)&o_frame_9c)->set_amount(wage);
                                            ((Cash *)cash)->format_amount(text_buffer, 2000, 5);
                                            ((T *)&o_frame_9c)->do_nothing();
                                        } else {
                                            format_text(text_buffer, free_label);
                                        }
                                    } else {
                                        format_text(text_buffer, free_label);
                                    }
                                    ((SearchEditSession *)&screens)->add_label(table_2, 12, *(s32 *)whole_frame, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                                    if (can_edit != 0) {
                                        ((SearchEditSession *)&screens)->add_button(row, 0, *(s32 *)whole_frame, 1, 0, 12, 1, light_grey_colour, 0, 27, (s32)person);
                                    }
                                    row_number = next_row_number;
                                    search_session_2 = (SearchScreens2 *)*(s32 *)(*(u8 (*)[24])(s32)&whole_frame[16] + 12);
                                    *(s32 *)whole_frame += 1;
                                }
                                *(s32 *)&whole_frame[48] = (s32)((LinkedList *)*(s32 *)&whole_frame[8])->get_current_item();
                            } while (*(s32 *)&whole_frame[48] != 0);
                        }
                    }
                    table = ((T *)&screens)->draw_page_text(100, 555, 790, 590, 2, (u32)&whole_frame[62], 1, 0, 1, 0, -1);
                    format_text(text_buffer, cancel_label);
                    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 28, 0);
                    format_text(text_buffer, ok_label);
                    ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 29, 0);
                }
            }
            ((T *)&money)->do_nothing();
        }
    }
    ((T *)((u8 *)(u8 (*)[1692])(s32)&text[8] + 400))->do_nothing();
}

// fn_0080ea90 exact
struct T {
    __int64 read_search_filter_flags();  // fn_0080ea90
};

__int64 T::read_search_filter_flags()  // fn_0080ea90
{
    return *(__int64 *)this;
}

// fn_0080eaa0 exact
u8 SearchScreens2::get_search_kind(u32 selector)
{
    SearchScreens2 *self = this;
    u8 chosen = (u8)selector;
    if (chosen == 0xff) {
        chosen = self->search_kind;
    }
    u32 index = (u32)(s32)(s8)chosen;
    u32 product = index * 21;
    u8 search_kind_2 = self[index * 688 + 11].search_kind;
    return search_kind_2;
}

// fn_0080ead0 exact
u32 SearchScreens2::get_search_club(u32 selector)
{
    SearchScreens2 *self = this;
    u8 chosen = (u8)selector;
    if (chosen == 0xffu) {
        chosen = self->search_kind;
    }
    u32 index = (u32)(s32)(s8)chosen;
    return *(u32 *)&self[index * 688 + 401];
}

// fn_0080eb00 plays alone
#include "game.h"
#pragma pack(1)
struct T {
    void destroy_search_screen_session();  // fn_00813140
};
// number 0x00800000

s32 click_search_screen(s32 widget)
{
    struct Frame {
        u8 unused[4];
        s32 page_value;
        s32 region;
        char text_c[12];
        s32 assigned_club_index;
        u8 unused_2[4];
        char out[200];
        char out_2[200];
        u8 unused_3[8];
        s32 opposition_assignment;
        s32 nation_assignment_flag;
        u8 unused_4[4];
        char arguments[260];
        char out_3[200];
        char arguments_2[200];
        char filter[107];
        char text[201];
        char text_2[56];
        char out_4[200];
        char path[260];
    } frame;
    s32 result;
    s16 param_b;
    s16 param_a;
    char *owner;
    char *prompt;
    char *staff_owner;
    char *staff_prompt;
    char *quick_owner;
    char *quick_prompt;
    char *empty_text_2;
    char *manager_folder;
    char *colour_text_10;
    char *manager_folder_2;
    char *colour_text_11;
    char *manager_folder_3;
    char *colour_text_12;
    char *manager_folder_4;
    char *colour_text_13;
    char *manager_folder_5;
    char *colour_text_14;
    char *manager_folder_6;
    char *colour_text_15;
    char *manager_folder_7;
    char *colour_text_16;
    char *manager_folder_8;
    char *colour_text_17;
    char *manager_folder_9;
    char *colour_text;
    char *command_argument_2;
    char *manager_folder_10;
    char *colour_text_2;
    char *manager_folder_11;
    char *colour_text_3;
    char *manager_folder_12;
    char *colour_text_4;
    char *empty_text_3;
    char *manager_folder_13;
    char *colour_text_5;
    char *manager_folder_14;
    char *colour_text_6;
    char *manager_folder_15;
    char *colour_text_7;
    char *manager_folder_16;
    char *colour_text_8;
    char *manager_folder_17;
    char *colour_text_9;
    s8 kind;
    s32 current_slot;
    SearchSlot *session;
    s16 widget_id;
    s32 row_18;
    s16 widget_id_2;
    s32 row_25;
    char *message_46;
    char *title_51;
    char *message_52;
    char *title_53;
    char *message_53;
    char *title_54;
    char *failed_text;
    char *failed_title;
    char *message_54;
    char *title_55;
    char *message_55;
    char *title_56;
    char *busy_text;
    char *busy_title;
    char *locked_text;
    char *locked_title;
    char *message_56;
    char *title_57;
    char *message_57;
    char *title_58;
    char *message_58;
    char *title_59;
    char *message_59;
    char *title_60;
    char *message_60;
    char *title_61;
    char *message_61;
    char *title_62;
    char *message_62;
    char *title_63;
    char *message_63;
    char *title_64;
    char *message_64;
    char *title_65;
    char *message_65;
    char *title_66;
    char *message_66;
    char *title_67;
    char *message_67;
    char *title_68;
    char *message_68;
    char *title_69;
    char *message_69;
    char *title_70;
    char *message_70;
    char *title_71;
    char *message_71;
    char *title_72;
    char *message_72;
    char *title_73;
    char *message_73;
    char *title_74;
    char *message_74;
    char *title_75;
    char *message_75;
    char *title_76;
    char *message_76;
    char *title_77;
    char *message_77;
    char *title_78;
    char *message_78;
    char *title_79;
    char *message_79;
    char *title_80;
    char *message_80;
    char *title_81;
    char *message_81;
    char *title_82;
    char *message_82;
    char *title_83;
    char *message_83;
    char *title_84;
    char *message_84;
    char *title_85;
    char *message_85;
    char *title_86;
    char *message_86;
    char *title_87;
    char *message_87;
    char *title_88;
    char *message_88;
    char *title_89;
    char *message_89;
    char *title_90;
    char *message_90;
    char *title_91;
    char *message_91;
    char *title;
    char *message;
    char *title_2;
    char *message_2;
    char *title_3;
    char *message_3;
    char *title_4;
    char *message_4;
    char *title_5;
    char *message_5;
    char *title_6;
    char *message_6;
    char *title_7;
    char *message_7;
    char *title_8;
    char *message_8;
    char *title_9;
    char *message_9;
    char *title_10;
    char *message_10;
    char *title_11;
    char *message_11;
    char *title_12;
    char *message_12;
    char *title_13;
    char *message_13;
    char *title_14;
    char *message_14;
    char *title_15;
    char *message_15;
    char *title_16;
    char *message_16;
    char *title_17;
    char *message_17;
    char *title_18;
    char *message_18;
    char *title_19;
    char *message_19;
    char *title_20;
    char *message_20;
    char *title_21;
    char *message_21;
    char *title_22;
    char *message_22;
    char *title_23;
    char *message_23;
    char *title_24;
    char *message_24;
    char *title_25;
    char *message_25;
    char *title_26;
    char *message_26;
    char *title_27;
    s16 widget_id_3;
    s32 row;
    Person *person;
    s16 widget_id_4;
    s32 row_3;
    s16 current_page_2;
    s16 last_page;
    s32 requested_page;
    PlayerSearchOptions *player_search_options_2;
    s16 widget_id_5;
    s32 row_4;
    s16 widget_id_6;
    s32 row_5;
    s16 widget_id_7;
    s32 row_6;
    s32 current_page_3;
    PlayerSearchOptions *player_search_options_3;
    s16 widget_id_8;
    s32 row_7;
    s32 can_edit;
    s16 widget_id_9;
    s32 row_8;
    s16 widget_id_10;
    s32 row_9;
    PlayerSearchOptions *player_search_options_4;
    s32 clicked_sort_attribute;
    s16 widget_id_11;
    s32 row_10;
    PlayerSearchOptions *player_search_options_5;
    s32 clicked_sort_role;
    s16 widget_id_12;
    s32 row_11;
    u32 clicked_column_bit;
    PlayerSearchOptions *player_search_options_6;
    u32 column_case;
    s16 widget_id_13;
    s32 row_12;
    u32 clicked_option_bit;
    u32 option_case;
    s16 widget_id_14;
    s32 row_13;
    s8 failed_switch_search_kind;
    s8 locked_switch_search_kind;
    s8 unsaved_switch_search_kind;
    s32 current_slot_2;
    s32 clicked_row_value;
    s16 widget_id_15;
    s32 row_14;
    s8 sixteenth_widget_search_kind;
    s16 widget_id_16;
    s32 row_15;
    s8 changed_search_kind;
    s32 current_slot_index_2;
    s16 widget_id_17;
    s32 row_16;
    s8 fourteenth_widget_search_kind;
    s16 widget_id_18;
    s32 row_17;
    s8 thirteenth_widget_search_kind;
    s16 widget_id_19;
    s32 row_19;
    s8 delete_button_search_kind;
    s16 widget_id_20;
    s32 row_20;
    s16 widget_id_21;
    s32 row_21;
    s16 widget_id_22;
    s32 row_22;
    s8 failed_resave_search_kind;
    s8 locked_resave_search_kind;
    s16 widget_id_23;
    s32 row_23;
    s32 load_kind_address;
    s32 current_slot_3;
    s16 widget_id_24;
    s32 row_24;
    Person *person_2;
    s8 region_gender;
    s32 page_value_3;
    s32 club_index;
    s32 row_26;
    s32 competition_kind;
    s32 competition_kind_scaled;
    s32 page_value_4;
    s32 nation_index_scaled;
    Person *scout;
    s32 text_c_2;
    s32 row_27;
    s8 region_gender_2;
    Person *scout_2;
    s32 region_2;
    s32 row_28;
    Person *scout_3;
    s32 row_29;
    Nation *nation;
    s16 count;
    Nation *nation_2;
    Person *person_3;
    Club *club;
    s16 i;
    Nation *fallback;
    Person *manager;
    Club *club_2;
    Nation *league_nation;
    s32 current_slot_4;
    Person *scout_4;
    s32 row_30;
    Person *scout_5;
    s32 row_31;
    Person *scout_6;
    s32 page_value_5;
    s32 row_32;
    s32 clicked_search_slot;
    s32 row_33;
    s32 row_34;
    s16 widget_id_25;
    s32 clicked_widget_id;
    s8 confirm_remove_search_kind;
    Person *person_4;
    s8 missing_result_search_kind;
    s32 row_2;
    Person *other_person;
    s32 answer;
    s32 command;
    s8 failed_chosen_search_kind;
    s8 locked_chosen_search_kind;
    s8 save_as_search_kind;
    s32 current_slot_5;
    char *message_27;
    char *title_28;
    char *message_28;
    char *title_29;
    char *message_29;
    char *title_30;
    char *message_30;
    char *title_31;
    char *message_31;
    char *title_32;
    char *message_32;
    char *title_33;
    char *message_33;
    char *title_34;
    char *message_34;
    char *title_35;
    char *message_35;
    char *title_36;
    char *message_36;
    char *title_37;
    char *message_37;
    char *title_38;
    char *message_38;
    char *title_39;
    char *message_39;
    char *title_40;
    char *message_40;
    char *title_41;
    char *message_41;
    char *title_42;
    char *message_42;
    char *title_43;
    char *message_43;
    char *title_44;
    char *message_44;
    char *title_45;
    char *message_45;
    char *title_46;
    char *message_47;
    char *title_47;
    char *message_48;
    char *title_48;
    char *message_49;
    char *title_49;
    char *message_50;
    char *title_50;
    char *message_51;
    char *title_52;
    s8 failed_delete_search_kind;
    s8 locked_delete_search_kind;
    s8 failed_save_search_kind;
    s32 page_value_2;
    Person *person_5;
    s8 locked_save_search_kind;
    s8 failed_load_search_kind;
    s8 locked_load_search_kind;
    s8 load_button_search_kind;
    s32 entry;
    s8 slot;
    s32 page_number;
    *(s32 *)&frame.text_c[4] = page_managers[current_page].manager;
    session = (SearchSlot *)screens.get_page_value(0);
    param_a = screens.get_page_value(1);
    param_b = screens.get_page_value(2);
    person_5 = (Person *)screens.get_page_value(3);
    can_edit = screens.get_page_value(5);
    other_person = (Person *)screens.get_page_value(6);
    page_number = screens.get_page_value(7);
    slot = session->current_slot_index;
    *(s32 *)&frame.text_c[8] = page_number;
    player_search_options = (PlayerSearchOptions *)((s32)&session[slot] + 660);
    if (is_resuming_page != 0 || (s16)widget != -1) {
        copy_text_padded(frame.arguments_2, (char *)((s32)&session[session->current_slot_index] + 12), 200);
        frame.arguments_2[199] = 0;
    }
    if (is_resuming_page != 0) {
        command = pending_command;
        if (command == 25) {
            command = 0;
            pending_command = 0;
            if (command_argument == 2) {
                frame.page_value = screens.get_page_value(8);
                ((SearchEditSession *)session)->set_search_values(frame.page_value, -1, -1, 0, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        } else {
            answer = command_argument;
        }
        if (command == 64) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                fallback = &nations[ENGLAND];
                ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
                ((PlayerSearch *)&session[session->current_slot_index].player_search)->set_report_club(-2);
                manager = (Person *)*(s32 *)&frame.text_c[4];
                club_2 = manager->club;
                if (club_2 != 0) {
                    nation = club_2->nation;
                    command_argument = 0;
                    open_club_picker(4, nation->continent, nation, 0);
                    return -4;
                }
                nation = manager->nation;
                if (nation != 0 && nation->league_selected != 0) {
                    command_argument = 0;
                    open_club_picker(4, nation->continent, nation, 0);
                    return -4;
                }
                i = 0;
                while (i < 35) {
                    entry = (s32)nation_season_table[i].nation;
                    if (entry != 0 && *(s8 *)(entry + 284) != 0) {
                        command_argument = 0;
                        nation = nation_season_table[i].nation;
                        open_club_picker(4, nation->continent, nation, 0);
                        return -4;
                    }
                    i++;
                }
                command_argument = 0;
                nation = fallback;
                open_club_picker(4, nation->continent, nation, 0);
                return -4;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 63) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                ((SearchEditSession *)session)->set_search_values(-1, -1, -1, 1, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 26) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                *(s8 *)&frame.region = screens.get_page_value(9);
                ((SearchEditSession *)session)->set_search_values(-1, frame.region, -1, 0, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 69) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                ((SearchEditSession *)session)->set_search_values(-1, -1, -1, 0, 1);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 27) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                *(s32 *)frame.text_c = screens.get_page_value(10);
                ((SearchEditSession *)session)->set_search_values(-1, -1, *(s32 *)frame.text_c, 0, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 28) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                ((SearchEditSession *)session)->reset_current_search();
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 29) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                load_button_search_kind = session[session->current_slot_index].search_kind;
                if (load_button_search_kind == 1) {
                    manager_folder_17 = human_managers->get_manager_folder(0, 2);
                    colour_text_9 = format_text(frame.out_2, select_file_title);
                    open_file_dialog(format_text(frame.out, load_short_list_title), colour_text_9, 0, manager_folder_17, search_file_extension, 0, (char *)(u32)check_search_filter_file, param_a, param_b, 30, 0, 0, 0, 0);
                    return -4;
                }
                if (load_button_search_kind == 2) {
                    manager_folder_16 = human_managers->get_manager_folder(0, 2);
                    colour_text_8 = format_text(frame.out_2, select_file_title);
                    open_file_dialog(format_text(frame.out, load_quick_search_title), colour_text_8, 0, manager_folder_16, search_file_extension, 0, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 30, 0, 0, 0, 0);
                    return -4;
                }
                if (load_button_search_kind == 3) {
                    manager_folder_15 = human_managers->get_manager_folder(0, 2);
                    colour_text_7 = format_text(frame.out_2, select_file_title);
                    open_file_dialog(format_text(frame.out, load_staff_search_title), colour_text_7, 0, manager_folder_15, search_file_extension, 0, (char *)(u32)check_staff_search_file, param_a, param_b, 30, 0, 0, 0, 0);
                    return -4;
                }
                manager_folder_14 = human_managers->get_manager_folder(0, 2);
                colour_text_6 = format_text(frame.out_2, select_file_title);
                open_file_dialog(format_text(frame.out, load_scout_search_title), colour_text_6, 0, manager_folder_14, search_file_extension, 0, (char *)(u32)check_scout_search_file, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 30) {
            command = 0;
            pending_command = 0;
            if (answer != 0) {
                read_search_filter_file((char *)answer, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(human_managers->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, (char *)answer);
                        locked_load_search_kind = session[session->current_slot_index].search_kind;
                        if (locked_load_search_kind == 1) {
                            message_51 = format_text(text_buffer, click_search_screen_text_1, frame.arguments, frame.text);
                            title_52 = format_text(frame.out_2, unable_to_load_title);
                            open_message_box(format_text(frame.out, load_short_list_title), title_52, message_51, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (locked_load_search_kind == 2) {
                            message_50 = format_text(text_buffer, click_search_screen_text_2, frame.arguments, frame.text);
                            title_50 = format_text(frame.out_2, unable_to_load_title);
                            open_message_box(format_text(frame.out, load_quick_search_title), title_50, message_50, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (locked_load_search_kind == 3) {
                            message_49 = format_text(text_buffer, staff_search_locked_text, frame.arguments, frame.text);
                            title_49 = format_text(frame.out_2, unable_to_load_title);
                            open_message_box(format_text(frame.out, load_staff_search_title), title_49, message_49, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        message_48 = format_text(text_buffer, scout_search_locked_text, frame.arguments, frame.text);
                        title_48 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_scout_search_title), title_48, message_48, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                }
                if (((SearchEng *)session)->load_search_file((char *)answer) == 0) {
                    strcpy(frame.arguments, (char *)answer);
                    failed_load_search_kind = session[session->current_slot_index].search_kind;
                    if (failed_load_search_kind == 1) {
                        message_47 = format_text(text_buffer, click_search_screen_text_3, frame.arguments);
                        title_47 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_short_list_title), title_47, message_47, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (failed_load_search_kind == 2) {
                        message_45 = format_text(text_buffer, click_search_screen_text_4, frame.arguments);
                        title_46 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_quick_search_title), title_46, message_45, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (failed_load_search_kind == 3) {
                        message_44 = format_text(text_buffer, staff_search_load_error, frame.arguments);
                        title_45 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_staff_search_title), title_45, message_44, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    message_43 = format_text(text_buffer, scout_search_load_error, frame.arguments);
                    title_44 = format_text(frame.out_2, unable_to_load_title);
                    open_message_box(format_text(frame.out, load_scout_search_title), title_44, message_43, 0, param_a, param_b, 0);
                    delete_object(answer);
                    command_argument = 0;
                    return -4;
                }
                delete_object(answer);
                command = pending_command;
                answer = 0;
                command_argument = 0;
            }
        }
        if (command == 31) {
            pending_command = 0;
            page_value_2 = screens.get_page_value(11);
            screens.set_page_value(11, 0, 0);
            answer = command_argument;
            if (answer != 0) {
                read_search_filter_file((char *)answer, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(human_managers->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, (char *)answer);
                        locked_save_search_kind = session[session->current_slot_index].search_kind;
                        if (locked_save_search_kind == 1) {
                            message_42 = format_text(text_buffer, click_search_screen_text_5, frame.arguments, frame.text);
                            title_43 = format_text(frame.out_2, unable_to_save_title);
                            open_message_box(format_text(frame.out, save_short_list_title), title_43, message_42, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (locked_save_search_kind == 2) {
                            message_41 = format_text(text_buffer, click_search_screen_text_6, frame.arguments, frame.text);
                            title_42 = format_text(frame.out_2, unable_to_save_title);
                            open_message_box(format_text(frame.out, save_quick_search_title), title_42, message_41, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (locked_save_search_kind == 3) {
                            message_40 = format_text(text_buffer, click_search_screen_text_7, frame.arguments, frame.text);
                            title_41 = format_text(frame.out_2, unable_to_save_title);
                            open_message_box(format_text(frame.out, save_staff_search_title), title_41, message_40, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        message_39 = format_text(text_buffer, click_search_screen_text_8, frame.arguments, frame.text);
                        title_40 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_scout_search_title), title_40, message_39, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                }
                if (page_value_2 != 0) {
                    if (session[session->current_slot_index].field_13a != 0) {
                        ((SearchEditSession *)session)->clear_search_flag();
                    } else {
                        ((SearchEditSession *)session)->clear_search_person();
                    }
                }
                if (((SearchEng *)session)->save_search_file((char *)answer, person_5) == 0) {
                    if (page_value_2 != 0) {
                        if (session[session->current_slot_index].field_13a != 0) {
                            ((SearchEditSession *)session)->clear_search_flag();
                        } else {
                            ((SearchEditSession *)session)->clear_search_person();
                        }
                    }
                    strcpy(frame.arguments, (char *)answer);
                    failed_save_search_kind = session[session->current_slot_index].search_kind;
                    if (failed_save_search_kind == 1) {
                        message_38 = format_text(text_buffer, click_search_screen_text_9, frame.arguments);
                        title_39 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_short_list_title), title_39, message_38, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (failed_save_search_kind == 2) {
                        message_37 = format_text(text_buffer, click_search_screen_text_10, frame.arguments);
                        title_38 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_quick_search_title), title_38, message_37, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (failed_save_search_kind == 3) {
                        message_36 = format_text(text_buffer, click_search_screen_text_11, frame.arguments);
                        title_37 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_staff_search_title), title_37, message_36, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    message_35 = format_text(text_buffer, click_search_screen_text_12, frame.arguments);
                    title_36 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_scout_search_title), title_36, message_35, 0, param_a, param_b, 0);
                    delete_object(answer);
                    command_argument = 0;
                    return -4;
                }
                delete_object(answer);
                answer = 0;
                command_argument = 0;
            }
            command = pending_command;
        }
        if (command == 32) {
            command_argument_2 = 0;
            command = 0;
            pending_command = 0;
            if (answer != 0) {
                read_search_filter_file((char *)answer, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(human_managers->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, (char *)answer);
                        locked_delete_search_kind = session[session->current_slot_index].search_kind;
                        if (locked_delete_search_kind == 1) {
                            message_34 = format_text(text_buffer, file_locked_message, frame.arguments, frame.text);
                            title_35 = format_text(frame.out_2, unable_to_delete_title);
                            open_message_box(format_text(frame.out, delete_short_list_title), title_35, message_34, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (locked_delete_search_kind == 2) {
                            message_33 = format_text(text_buffer, file_locked_message, frame.arguments, frame.text);
                            title_34 = format_text(frame.out_2, unable_to_delete_title);
                            open_message_box(format_text(frame.out, delete_quick_search_title), title_34, message_33, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        if (locked_delete_search_kind == 3) {
                            message_32 = format_text(text_buffer, file_locked_message, frame.arguments, frame.text);
                            title_33 = format_text(frame.out_2, unable_to_delete_title);
                            open_message_box(format_text(frame.out, delete_staff_search_title), title_33, message_32, 0, param_a, param_b, 0);
                            delete_object(answer);
                            command_argument = 0;
                            return -4;
                        }
                        message_31 = format_text(text_buffer, file_locked_message, frame.arguments, frame.text);
                        title_32 = format_text(frame.out_2, unable_to_delete_title);
                        open_message_box(format_text(frame.out, delete_scout_search_title), title_32, message_31, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                }
                if (delete_file_at_path((char *)answer) != 0) {
                    strcpy(frame.arguments, (char *)answer);
                    failed_delete_search_kind = session[session->current_slot_index].search_kind;
                    if (failed_delete_search_kind == 1) {
                        message_30 = format_text(text_buffer, click_search_screen_text_13, frame.arguments);
                        title_31 = format_text(frame.out_2, unable_to_delete_title);
                        open_message_box(format_text(frame.out, delete_short_list_title), title_31, message_30, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (failed_delete_search_kind == 2) {
                        message_29 = format_text(text_buffer, click_search_screen_text_14, frame.arguments);
                        title_30 = format_text(frame.out_2, unable_to_delete_title);
                        open_message_box(format_text(frame.out, delete_quick_search_title), title_30, message_29, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    if (failed_delete_search_kind == 3) {
                        message_28 = format_text(text_buffer, click_search_screen_text_15, frame.arguments);
                        title_29 = format_text(frame.out_2, unable_to_delete_title);
                        open_message_box(format_text(frame.out, delete_staff_search_title), title_29, message_28, 0, param_a, param_b, 0);
                        delete_object(answer);
                        command_argument = 0;
                        return -4;
                    }
                    message_27 = format_text(text_buffer, click_search_screen_text_16, frame.arguments);
                    title_28 = format_text(frame.out_2, unable_to_delete_title);
                    open_message_box(format_text(frame.out, delete_scout_search_title), title_28, message_27, 0, param_a, param_b, 0);
                    delete_object(answer);
                    command_argument = 0;
                    return -4;
                }
                delete_object(answer);
                command = pending_command;
                answer = 0;
                command_argument = 0;
                command_argument_2 = 0;
            }
        } else {
            command_argument_2 = 0;
        }
        if (command == 33) {
            pending_command = (s32)command_argument_2;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                current_slot_5 = (s32)&session[session->current_slot_index];
                save_as_search_kind = *(s8 *)(current_slot_5 + 11);
                if (save_as_search_kind == 1) {
                    empty_text_3 = frame.arguments_2;
                    if (*(s32 *)(current_slot_5 + 685) == (s32)command_argument_2) {
                        empty_text_3 = empty_text;
                    }
                    manager_folder_13 = human_managers->get_manager_folder(command_argument_2, 2);
                    colour_text_5 = format_text(frame.out_2, enter_file_name_prompt);
                    open_file_dialog(format_text(frame.out, save_short_list_title), colour_text_5, 1, manager_folder_13, search_file_extension, empty_text_3, (char *)(u32)check_search_filter_file, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                    return -4;
                }
                if (save_as_search_kind == 2) {
                    manager_folder_12 = human_managers->get_manager_folder(command_argument_2, 2);
                    colour_text_4 = format_text(frame.out_2, enter_file_name_prompt);
                    open_file_dialog(format_text(frame.out, save_quick_search_title), colour_text_4, 1, manager_folder_12, search_file_extension, frame.arguments_2, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                    return -4;
                }
                if (save_as_search_kind == 3) {
                    manager_folder_11 = human_managers->get_manager_folder(command_argument_2, 2);
                    colour_text_3 = format_text(frame.out_2, enter_file_name_prompt);
                    open_file_dialog(format_text(frame.out, save_staff_search_title), colour_text_3, 1, manager_folder_11, search_file_extension, frame.arguments_2, (char *)(u32)check_staff_search_file, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                    return -4;
                }
                manager_folder_10 = human_managers->get_manager_folder(command_argument_2, 2);
                colour_text_2 = format_text(frame.out_2, enter_file_name_prompt);
                open_file_dialog(format_text(frame.out, save_scout_search_title), colour_text_2, 1, manager_folder_10, search_file_extension, frame.arguments_2, (char *)(u32)check_scout_search_file, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                return -4;
            }
            screens.set_page_value(11, (s32)command_argument_2, (s32)command_argument_2);
            command = pending_command;
            answer = 0;
            command_argument = 0;
        }
        if (command == 34) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                ((SearchEditSession *)session)->revert_current_search();
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 35) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                ((SearchEng *)session)->set_search_entry(1);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 36) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                human_managers->get_recent_file((s8)screens.get_page_value(4), frame.path, 260, 0, 0, answer);
                read_search_filter_file(frame.path, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(human_managers->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, frame.path);
                        locked_chosen_search_kind = session[session->current_slot_index].search_kind;
                        if (locked_chosen_search_kind != 1) {
                            if (locked_chosen_search_kind != 2) {
                                if (locked_chosen_search_kind == 3) {
                                    message_26 = format_text(text_buffer, staff_search_locked_text, frame.arguments, frame.text);
                                    title_27 = format_text(frame.out_2, unable_to_load_title);
                                    open_message_box(format_text(frame.out, load_staff_search_title), title_27, message_26, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                message_25 = format_text(text_buffer, scout_search_locked_text, frame.arguments, frame.text);
                                title_26 = format_text(frame.out_2, unable_to_load_title);
                                open_message_box(format_text(frame.out, load_scout_search_title), title_26, message_25, 0, param_a, param_b, 0);
                                return -4;
                            }
                            busy_text = format_text(text_buffer, click_search_screen_text_2, frame.arguments, frame.text);
                            busy_title = format_text(frame.out_2, unable_to_load_title);
                            open_message_box(format_text(frame.out, load_quick_search_title), busy_title, busy_text, 0, param_a, param_b, 0);
                            return -4;
                        }
                        locked_text = format_text(text_buffer, click_search_screen_text_1, frame.arguments, frame.text);
                        locked_title = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_short_list_title), locked_title, locked_text, 0, param_a, param_b, 0);
                        return -4;
                    }
                }
                if (((SearchEng *)session)->load_search_file(frame.path) == 0) {
                    strcpy(frame.arguments, frame.path);
                    failed_chosen_search_kind = session[session->current_slot_index].search_kind;
                    if (failed_chosen_search_kind == 1) {
                        message_24 = format_text(text_buffer, click_search_screen_text_3, frame.arguments);
                        title_25 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_short_list_title), title_25, message_24, 0, param_a, param_b, 0);
                        return -4;
                    }
                    if (failed_chosen_search_kind != 2) {
                        if (failed_chosen_search_kind == 3) {
                            message_23 = format_text(text_buffer, staff_search_load_error, frame.arguments);
                            title_24 = format_text(frame.out_2, unable_to_load_title);
                            open_message_box(format_text(frame.out, load_staff_search_title), title_24, message_23, 0, param_a, param_b, 0);
                            return -4;
                        }
                        message_22 = format_text(text_buffer, scout_search_load_error, frame.arguments);
                        title_23 = format_text(frame.out_2, unable_to_load_title);
                        open_message_box(format_text(frame.out, load_scout_search_title), title_23, message_22, 0, param_a, param_b, 0);
                        return -4;
                    }
                    failed_text = format_text(text_buffer, click_search_screen_text_4, frame.arguments);
                    failed_title = format_text(frame.out_2, unable_to_load_title);
                    open_message_box(format_text(frame.out, load_quick_search_title), failed_title, failed_text, 0, param_a, param_b, 0);
                    return -4;
                }
                command = pending_command;
            }
            answer = 0;
            command_argument_2 = 0;
            command_argument = 0;
        }
        if (command == 37) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                if ((s32)session != (s32)command_argument_2) {
                    ((T *)session)->destroy_search_screen_session();
                    delete_object((s32)session);
                }
                ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(command_argument_2, command_argument_2);
                return -9;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 38) {
            pending_command = (s32)command_argument_2;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                ((SearchEng *)session)->remove_searched_person(other_person);
            }
            command_argument = (s32)command_argument_2;
        }
    }
    goto otherwise_3;
    otherwise_2:;
    message_24 = format_text(text_buffer, click_search_screen_text_3, frame.arguments);
    title_25 = format_text(frame.out_2, unable_to_load_title);
    open_message_box(format_text(frame.out, load_short_list_title), title_25, message_24, 0, param_a, param_b, 0);
    return -4;
    otherwise_3:;
    if (can_edit != 0) {
        row_2 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_2 == 27) {
            screens.set_page_value(5, 0, 0);
            person_4 = (Person *)row_second((u32)&screens, (s16)widget);
            screens.set_page_value(6, (s32)person_4, 0);
            if (((PlayerSearch *)&session[session->current_slot_index].player_search)->is_in_results(person_4) == 0) {
                format_person_name(person_4, frame.out_3, 200, 1);
                missing_result_search_kind = session[session->current_slot_index].search_kind;
                if (missing_result_search_kind == 1) {
                    message_21 = format_text(text_buffer, click_search_screen_text_17, frame.out_3);
                    title_22 = format_text(frame.out_2, unable_to_delete_title);
                    open_message_box(format_text(frame.out, player_search_title), title_22, message_21, 0, param_a, param_b, 0);
                    return -4;
                }
                if (missing_result_search_kind == 2) {
                    message_20 = format_text(text_buffer, click_search_screen_text_18, frame.out_3);
                    title_21 = format_text(frame.out_2, unable_to_delete_title);
                    open_message_box(format_text(frame.out, player_search_title), title_21, message_20, 0, param_a, param_b, 0);
                    return -4;
                }
                if (missing_result_search_kind == 3) {
                    message_19 = format_text(text_buffer, click_search_screen_text_19, frame.out_3);
                    title_20 = format_text(frame.out_2, unable_to_delete_title);
                    open_message_box(format_text(frame.out, player_search_title), title_20, message_19, 0, param_a, param_b, 0);
                    return -4;
                }
                message_18 = format_text(text_buffer, click_search_screen_text_20, frame.out_3);
                title_19 = format_text(frame.out_2, unable_to_delete_title);
                open_message_box(format_text(frame.out, player_search_title), title_19, message_18, 0, param_a, param_b, 0);
                return -4;
            }
            format_person_name(person_4, frame.out_3, 200, 1);
            confirm_remove_search_kind = session[session->current_slot_index].search_kind;
            if (confirm_remove_search_kind == 1) {
                message_17 = format_text(text_buffer, click_search_screen_text_21, frame.out_3);
                title_18 = format_text(frame.out_2, please_confirm_title);
                open_message_box(format_text(frame.out, player_search_title), title_18, message_17, 1, param_a, param_b, 38);
                return -4;
            }
            if (confirm_remove_search_kind == 2) {
                message_16 = format_text(text_buffer, click_search_screen_text_22, frame.out_3);
                title_17 = format_text(frame.out_2, please_confirm_title);
                open_message_box(format_text(frame.out, player_search_title), title_17, message_16, 1, param_a, param_b, 38);
                return -4;
            }
            if (confirm_remove_search_kind == 3) {
                message_15 = format_text(text_buffer, click_search_screen_text_23, frame.out_3);
                title_16 = format_text(frame.out_2, please_confirm_title);
                open_message_box(format_text(frame.out, player_search_title), title_16, message_15, 1, param_a, param_b, 38);
                return -4;
            }
            message_14 = format_text(text_buffer, click_search_screen_text_24, frame.out_3);
            title_15 = format_text(frame.out_2, please_confirm_title);
            open_message_box(format_text(frame.out, player_search_title), title_15, message_14, 1, param_a, param_b, 38);
            return -4;
        }
        if ((s16)widget != -1) {
            screens.set_page_value(5, 0, 0);
            return -11;
        } else {
            clicked_widget_id = 0;
        }
    } else if ((s16)widget != -1) {
        clicked_widget_id = *(s32 *)(page_displays[current_page].display + (s16)widget * 396 + 0xba966);
    } else {
        clicked_widget_id = 0;
    }
    widget_id_25 = clicked_widget_id;
    if ((s16)clicked_widget_id == 0) {
        widget_id_25 = fallback_widget_id;
    }
    if (widget_id_25 == 33) {
        open_staff_note_page((Person *)row_second((u32)&screens, (s16)widget));
        return -4;
    }
    row_34 = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_34 == 2) {
        open_club_screen((Club *)*(s32 *)(*(s32 *)&frame.text_c[4] + 57), 0, 0, 1, 0);
        return -4;
    }
    row_33 = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_33 == 3) {
        clicked_search_slot = row_second((u32)&screens, (s16)widget);
        if ((s8)clicked_search_slot != session->current_slot_index) {
            ((SearchEditSession *)session)->select_search(row_second((u32)&screens, (s16)widget));
            return -11;
        }
    }
    row_32 = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_32 == 4) {
        page_value_5 = row_second((u32)&screens, (s16)widget);
        frame.page_value = page_value_5;
        scout_6 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
        screens.set_page_value(8, frame.page_value, 0);
        strcpy(frame.out_4, nations[frame.page_value].name);
        format_person_name(scout_6, frame.out_3, 200, 1);
        page_value_4 = frame.page_value;
        nation_index_scaled = page_value_4 * 9;
        if (session[session->current_slot_index].is_saved == 0) {
            message_13 = format_text(text_buffer, click_search_screen_text_25, *(s8 *)((s32)nations + nation_index_scaled * 32 + page_value_4 * 2 + 55), *(s8 *)((s32)nations + nation_index_scaled * 32 + page_value_4 * 2 + 55), frame.arguments_2, frame.out_3, frame.out_4);
            title_14 = format_text(frame.out_2, scout_search_unsaved_title);
            open_message_box(format_text(frame.out, assign_scout_label), title_14, message_13, 1, param_a, param_b, 25);
            return -4;
        }
        message_12 = format_text(text_buffer, click_search_screen_text_26, *(s8 *)((s32)nations + nation_index_scaled * 32 + page_value_4 * 2 + 55), *(s8 *)((s32)nations + nation_index_scaled * 32 + page_value_4 * 2 + 55), frame.out_3, frame.out_4);
        title_13 = format_text(frame.out_2, please_confirm_title);
        open_message_box(format_text(frame.out, assign_scout_label), title_13, message_12, 1, param_a, param_b, 25);
        return -4;
    }
    row_31 = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_31 == 31) {
        scout_5 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
        format_person_name(scout_5, frame.out_3, 200, 1);
        if (session[session->current_slot_index].is_saved == 0) {
            message_10 = format_text(text_buffer, click_search_screen_text_27, frame.arguments_2, frame.out_3);
            title_11 = format_text(frame.out_2, scout_search_unsaved_title);
            open_message_box(format_text(frame.out, assign_scout_label), title_11, message_10, 1, param_a, param_b, 63);
            return -4;
        }
        message_11 = format_text(text_buffer, click_search_screen_text_28, frame.out_3);
        title_12 = format_text(frame.out_2, please_confirm_title);
        open_message_box(format_text(frame.out, assign_scout_label), title_12, message_11, 1, param_a, param_b, 63);
        return -4;
    }
    row_30 = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_30 == 32) {
        nation_2 = &nations[ENGLAND];
        scout_4 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
        current_slot_4 = (s32)&session[session->current_slot_index];
        if (*(s32 *)(current_slot_4 + 677) == 0) {
            format_person_name(scout_4, frame.out_3, 200, 1);
            message_9 = format_text(text_buffer, click_search_screen_text_29, frame.arguments_2, frame.out_3);
            title_10 = format_text(frame.out_2, scout_search_unsaved_title);
            open_message_box(format_text(frame.out, assign_scout_label), title_10, message_9, 1, param_a, param_b, 64);
            return -4;
        }
        ((PlayerSearch *)(current_slot_4 + 1))->set_report_club(-2);
        person_3 = (Person *)*(s32 *)&frame.text_c[4];
        club = person_3->club;
        if (club != 0) {
            nation = club->nation;
        } else {
            nation = person_3->nation;
            if (nation == 0 || nation->league_selected == 0) {
                count = 0;
                while (count < 35) {
                    league_nation = nation_season_table[count].nation;
                    if (league_nation != 0 && league_nation->league_selected != 0) {
                        nation = nation_season_table[count].nation;
                        open_club_picker(4, nation->continent, nation, 0);
                        return -4;
                    }
                    count++;
                }
                nation = nation_2;
            }
        }
    } else {
        row_29 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_29 == 34) {
            scout_3 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
            format_person_name(scout_3, frame.out_3, 200, 1);
            if (session[session->current_slot_index].is_saved == 0) {
                message_7 = format_text(text_buffer, click_search_screen_text_30, frame.arguments_2, frame.out_3);
                title_8 = format_text(frame.out_2, scout_search_unsaved_title);
                open_message_box(format_text(frame.out, assign_scout_label), title_8, message_7, 1, param_a, param_b, 69);
                return -4;
            }
            message_8 = format_text(text_buffer, click_search_screen_text_31, frame.out_3);
            title_9 = format_text(frame.out_2, please_confirm_title);
            open_message_box(format_text(frame.out, assign_scout_label), title_9, message_8, 1, param_a, param_b, 69);
            return -4;
        }
        row_28 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_28 == 5) {
            region_2 = row_second((u32)&screens, (s16)widget);
            *(s8 *)&frame.region = region_2;
            scout_2 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
            screens.set_page_value(9, *(s8 *)&frame.region, 0);
            get_region_name(frame.region, frame.out_4, 200, -1);
            region_gender_2 = get_region_gender(frame.region);
            format_person_name(scout_2, frame.out_3, 200, 1);
            if (session[session->current_slot_index].is_saved == 0) {
                message_6 = format_text(text_buffer, click_search_screen_text_32, region_gender_2, region_gender_2, frame.arguments_2, frame.out_3, frame.out_4);
                title_7 = format_text(frame.out_2, scout_search_unsaved_title);
                open_message_box(format_text(frame.out, assign_scout_label), title_7, message_6, 1, param_a, param_b, 26);
                return -4;
            }
            message_5 = format_text(text_buffer, click_search_screen_text_33, region_gender_2, region_gender_2, frame.out_3, frame.out_4);
            title_6 = format_text(frame.out_2, please_confirm_title);
            open_message_box(format_text(frame.out, assign_scout_label), title_6, message_5, 1, param_a, param_b, 26);
            return -4;
        }
        row_27 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_27 == 6) {
            text_c_2 = row_second((u32)&screens, (s16)widget);
            *(s32 *)frame.text_c = text_c_2;
            scout = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
            screens.set_page_value(10, *(s32 *)frame.text_c, 0);
            strcpy(frame.out_4, competitions[*(s32 *)frame.text_c].name);
            format_person_name(scout, frame.out_3, 200, 1);
            competition_kind = *(s32 *)frame.text_c;
            competition_kind_scaled = competition_kind * 27;
            if (session[session->current_slot_index].is_saved == 0) {
                message_4 = format_text(text_buffer, click_search_screen_text_34, *(s8 *)(competition_kind_scaled * 4 + (s32)competitions - competition_kind + 55), *(s8 *)(competition_kind_scaled * 4 + (s32)competitions - competition_kind + 55), frame.arguments_2, frame.out_3, frame.out_4);
                title_5 = format_text(frame.out_2, scout_search_unsaved_title);
                open_message_box(format_text(frame.out, assign_scout_label), title_5, message_4, 1, param_a, param_b, 27);
                return -4;
            }
            message_3 = format_text(text_buffer, click_search_screen_text_35, *(s8 *)(competition_kind_scaled * 4 + (s32)competitions - competition_kind + 55), *(s8 *)(competition_kind_scaled * 4 + (s32)competitions - competition_kind + 55), frame.out_3, frame.out_4);
            title_4 = format_text(frame.out_2, please_confirm_title);
            open_message_box(format_text(frame.out, assign_scout_label), title_4, message_3, 1, param_a, param_b, 27);
            return -4;
        }
        row_26 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_26 == 7) {
            if (((PlayerSearch *)&session[session->current_slot_index].player_search)->get_assignment((u32)&frame.assigned_club_index, (u32)&frame.page_value, (u32)&frame.region, (u32)frame.text_c, (u32)&frame.nation_assignment_flag, (u32)&frame.opposition_assignment) != 0) {
                person_2 = ((PlayerSearch *)&session[session->current_slot_index].player_search)->get_scout();
                club_index = frame.assigned_club_index;
                if (club_index > -1) {
                    strcpy(frame.out_4, clubs[club_index].short_name);
                    format_person_name(person_2, frame.out_3, 200, 1);
                    message_2 = format_text(text_buffer, click_search_screen_text_36, clubs[frame.assigned_club_index].short_name_gender, clubs[frame.assigned_club_index].short_name_gender, frame.out_3, frame.out_4);
                    title_3 = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), title_3, message_2, 1, param_a, param_b, 28);
                    return -4;
                }
                if (frame.nation_assignment_flag != 0) {
                    strcpy(frame.out_4, nations[frame.page_value].name);
                    format_person_name(person_2, frame.out_3, 200, 1);
                    message = format_text(text_buffer, click_search_screen_text_37, frame.out_3);
                    title_2 = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), title_2, message, 1, param_a, param_b, 28);
                    return -4;
                }
                if (frame.opposition_assignment != 0) {
                    format_person_name(person_2, frame.out_3, 200, 1);
                    message_91 = format_text(text_buffer, click_search_screen_text_38, frame.out_3);
                    title = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), title, message_91, 1, param_a, param_b, 28);
                    return -4;
                }
                page_value_3 = frame.page_value;
                if (page_value_3 > -1) {
                    strcpy(frame.out_4, nations[page_value_3].name);
                    format_person_name(person_2, frame.out_3, 200, 1);
                    message_90 = format_text(text_buffer, click_search_screen_text_39, nations[frame.page_value].name_gender, nations[frame.page_value].name_gender, frame.out_3, frame.out_4);
                    title_91 = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), title_91, message_90, 1, param_a, param_b, 28);
                    return -4;
                }
                if (*(s8 *)&frame.region > -1) {
                    get_region_name(frame.region, frame.out_4, 200, -1);
                    region_gender = get_region_gender(frame.region);
                    format_person_name(person_2, frame.out_3, 200, 1);
                    message_89 = format_text(text_buffer, click_search_screen_text_40, region_gender, region_gender, frame.out_3, frame.out_4);
                    title_90 = format_text(frame.out_2, please_confirm_title);
                    open_message_box(format_text(frame.out, recall_scout_title), title_90, message_89, 1, param_a, param_b, 28);
                    return -4;
                }
                strcpy(frame.out_4, competitions[*(s32 *)frame.text_c].name);
                format_person_name(person_2, frame.out_3, 200, 1);
                message_88 = format_text(text_buffer, click_search_screen_text_41, competitions[*(s32 *)frame.text_c].name_gender, competitions[*(s32 *)frame.text_c].name_gender, frame.out_3, frame.out_4);
                title_89 = format_text(frame.out_2, please_confirm_title);
                open_message_box(format_text(frame.out, recall_scout_title), title_89, message_88, 1, param_a, param_b, 28);
                return -4;
            }
        }
        row_24 = row_first((u32)&screens, (s16)widget);
        widget_id_24 = row_24;
        if ((s16)row_24 == 0) {
            widget_id_24 = fallback_widget_id;
        }
        if (widget_id_24 == 8) {
            current_slot_3 = (s32)&session[session->current_slot_index];
            load_kind_address = current_slot_3 + 11;
            if (*(s32 *)(current_slot_3 + 677) == 0) {
                if (*(s8 *)load_kind_address == 1) {
                    message_87 = format_text(text_buffer, click_search_screen_text_42, frame.arguments_2);
                    title_88 = format_text(frame.out_2, short_list_unsaved_text);
                    open_message_box(format_text(frame.out, load_short_list_title), title_88, message_87, 1, param_a, param_b, 29);
                    return -4;
                }
                if (*(s8 *)load_kind_address == 2) {
                    message_86 = format_text(text_buffer, click_search_screen_text_43, frame.arguments_2);
                    title_87 = format_text(frame.out_2, quick_search_unsaved_text);
                    open_message_box(format_text(frame.out, load_quick_search_title), title_87, message_86, 1, param_a, param_b, 29);
                    return -4;
                }
                if (*(s8 *)load_kind_address == 3) {
                    message_85 = format_text(text_buffer, click_search_screen_text_44, frame.arguments_2);
                    title_86 = format_text(frame.out_2, staff_search_unsaved_text);
                    open_message_box(format_text(frame.out, load_staff_search_title), title_86, message_85, 1, param_a, param_b, 29);
                    return -4;
                }
                message_84 = format_text(text_buffer, click_search_screen_text_45, frame.arguments_2);
                title_85 = format_text(frame.out_2, scout_search_unsaved_title);
                open_message_box(format_text(frame.out, load_scout_search_title), title_85, message_84, 1, param_a, param_b, 29);
                return -4;
            }
            if (*(s8 *)load_kind_address == 1) {
                manager_folder_9 = human_managers->get_manager_folder(0, 2);
                colour_text = format_text(frame.out_2, select_file_title);
                open_file_dialog(format_text(frame.out, load_short_list_title), colour_text, 0, manager_folder_9, search_file_extension, 0, (char *)(u32)check_search_filter_file, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            if (*(s8 *)load_kind_address == 2) {
                manager_folder_8 = human_managers->get_manager_folder(0, 2);
                colour_text_17 = format_text(frame.out_2, select_file_title);
                open_file_dialog(format_text(frame.out, load_quick_search_title), colour_text_17, 0, manager_folder_8, search_file_extension, 0, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            if (*(s8 *)load_kind_address == 3) {
                manager_folder_7 = human_managers->get_manager_folder(0, 2);
                colour_text_16 = format_text(frame.out_2, select_file_title);
                open_file_dialog(format_text(frame.out, load_staff_search_title), colour_text_16, 0, manager_folder_7, search_file_extension, 0, (char *)(u32)check_staff_search_file, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            manager_folder_6 = human_managers->get_manager_folder(0, 2);
            colour_text_15 = format_text(frame.out_2, select_file_title);
            open_file_dialog(format_text(frame.out, load_scout_search_title), colour_text_15, 0, manager_folder_6, search_file_extension, 0, (char *)(u32)check_scout_search_file, param_a, param_b, 30, 0, 0, 0, 0);
            return -4;
        }
        row_23 = row_first((u32)&screens, (s16)widget);
        widget_id_23 = row_23;
        if ((s16)row_23 == 0) {
            widget_id_23 = fallback_widget_id;
        }
        if (widget_id_23 == 9) {
            join_path_parts(frame.path, empty_text, human_managers->get_manager_folder(0, 2), frame.arguments_2, search_file_extension);
            read_search_filter_file(frame.path, (u32)frame.filter, 4);
            if (frame.text_2[0] != 0) {
                if (strcmp(human_managers->get_manager_text_buffer(0), frame.text_2) != 0) {
                    strcpy(frame.arguments, frame.path);
                    locked_resave_search_kind = session[session->current_slot_index].search_kind;
                    if (locked_resave_search_kind == 1) {
                        message_83 = format_text(text_buffer, click_search_screen_text_5, frame.arguments, frame.text);
                        title_84 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_short_list_title), title_84, message_83, 0, param_a, param_b, 0);
                        return -4;
                    }
                    if (locked_resave_search_kind == 2) {
                        message_82 = format_text(text_buffer, click_search_screen_text_6, frame.arguments, frame.text);
                        title_83 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_quick_search_title), title_83, message_82, 0, param_a, param_b, 0);
                        return -4;
                    }
                    if (locked_resave_search_kind == 3) {
                        message_80 = format_text(text_buffer, click_search_screen_text_7, frame.arguments, frame.text);
                        title_81 = format_text(frame.out_2, unable_to_save_title);
                        open_message_box(format_text(frame.out, save_staff_search_title), title_81, message_80, 0, param_a, param_b, 0);
                        return -4;
                    }
                    message_81 = format_text(text_buffer, click_search_screen_text_8, frame.arguments, frame.text);
                    title_82 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_scout_search_title), title_82, message_81, 0, param_a, param_b, 0);
                    return -4;
                }
            }
            if (((SearchEng *)session)->save_search_file(frame.path, 0) == 0) {
                strcpy(frame.arguments, frame.path);
                failed_resave_search_kind = session[session->current_slot_index].search_kind;
                if (failed_resave_search_kind == 1) {
                    message_79 = format_text(text_buffer, click_search_screen_text_9, frame.arguments);
                    title_80 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_short_list_title), title_80, message_79, 0, param_a, param_b, 0);
                    return -4;
                }
                if (failed_resave_search_kind == 2) {
                    message_78 = format_text(text_buffer, click_search_screen_text_10, frame.arguments);
                    title_79 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_quick_search_title), title_79, message_78, 0, param_a, param_b, 0);
                    return -4;
                }
                if (failed_resave_search_kind == 3) {
                    message_77 = format_text(text_buffer, click_search_screen_text_11, frame.arguments);
                    title_78 = format_text(frame.out_2, unable_to_save_title);
                    open_message_box(format_text(frame.out, save_staff_search_title), title_78, message_77, 0, param_a, param_b, 0);
                    return -4;
                }
                message_76 = format_text(text_buffer, click_search_screen_text_12, frame.arguments);
                title_77 = format_text(frame.out_2, unable_to_save_title);
                open_message_box(format_text(frame.out, save_scout_search_title), title_77, message_76, 0, param_a, param_b, 0);
                return -4;
            }
        } else {
            row_22 = row_first((u32)&screens, (s16)widget);
            widget_id_22 = row_22;
            if ((s16)row_22 == 0) {
                widget_id_22 = fallback_widget_id;
            }
            if (widget_id_22 != 10) {
                row_21 = row_first((u32)&screens, (s16)widget);
                widget_id_21 = row_21;
                if ((s16)row_21 == 0) {
                    widget_id_21 = fallback_widget_id;
                }
                if (widget_id_21 != 11) {
                    row_20 = row_first((u32)&screens, (s16)widget);
                    widget_id_20 = row_20;
                    if ((s16)row_20 == 0) {
                        widget_id_20 = fallback_widget_id;
                    }
                    if (widget_id_20 == 12) {
                        delete_button_search_kind = session[session->current_slot_index].search_kind;
                        if (delete_button_search_kind == 1) {
                            manager_folder_5 = human_managers->get_manager_folder(0, 2);
                            colour_text_14 = format_text(frame.out_2, select_file_title);
                            open_file_dialog(format_text(frame.out, delete_short_list_title), colour_text_14, 2, manager_folder_5, search_file_extension, 0, (char *)(u32)check_search_filter_file, param_a, param_b, 32, 0, 0, 0, 0);
                            return -4;
                        }
                        if (delete_button_search_kind == 2) {
                            manager_folder_4 = human_managers->get_manager_folder(0, 2);
                            colour_text_13 = format_text(frame.out_2, select_file_title);
                            open_file_dialog(format_text(frame.out, delete_quick_search_title), colour_text_13, 2, manager_folder_4, search_file_extension, 0, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 32, 0, 0, 0, 0);
                            return -4;
                        }
                        if (delete_button_search_kind == 3) {
                            manager_folder_3 = human_managers->get_manager_folder(0, 2);
                            colour_text_12 = format_text(frame.out_2, select_file_title);
                            open_file_dialog(format_text(frame.out, delete_staff_search_title), colour_text_12, 2, manager_folder_3, search_file_extension, 0, (char *)(u32)check_staff_search_file, param_a, param_b, 32, 0, 0, 0, 0);
                            return -4;
                        }
                        manager_folder_2 = human_managers->get_manager_folder(0, 2);
                        colour_text_11 = format_text(frame.out_2, select_file_title);
                        open_file_dialog(format_text(frame.out, delete_scout_search_title), colour_text_11, 2, manager_folder_2, search_file_extension, 0, (char *)(u32)check_scout_search_file, param_a, param_b, 32, 0, 0, 0, 0);
                        return -4;
                    }
                    row_19 = row_first((u32)&screens, (s16)widget);
                    widget_id_19 = row_19;
                    if ((s16)row_19 == 0) {
                        widget_id_19 = fallback_widget_id;
                    }
                    if (widget_id_19 == 13) {
                        screens.set_page_value(11, 1, 0);
                        thirteenth_widget_search_kind = session[session->current_slot_index].search_kind;
                        if (thirteenth_widget_search_kind == 1) {
                            message_75 = format_text(text_buffer, click_search_screen_text_46);
                            title_76 = format_text(frame.out_2, short_list_unsaved_text);
                            open_message_box(format_text(frame.out, click_search_screen_text_47), title_76, message_75, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (thirteenth_widget_search_kind == 2) {
                            message_74 = format_text(text_buffer, click_search_screen_text_48);
                            title_75 = format_text(frame.out_2, quick_search_unsaved_text);
                            open_message_box(format_text(frame.out, click_search_screen_text_49), title_75, message_74, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (thirteenth_widget_search_kind == 3) {
                            message_73 = format_text(text_buffer, click_search_screen_text_50);
                            title_74 = format_text(frame.out_2, staff_search_unsaved_text);
                            open_message_box(format_text(frame.out, click_search_screen_text_51), title_74, message_73, 1, param_a, param_b, 33);
                            return -4;
                        }
                        message_72 = format_text(text_buffer, click_search_screen_text_52);
                        title_73 = format_text(frame.out_2, scout_search_unsaved_title);
                        open_message_box(format_text(frame.out, click_search_screen_text_53), title_73, message_72, 1, param_a, param_b, 33);
                        return -4;
                    }
                    row_17 = row_first((u32)&screens, (s16)widget);
                    widget_id_18 = row_17;
                    if ((s16)row_17 == 0) {
                        widget_id_18 = fallback_widget_id;
                    }
                    if (widget_id_18 == 14) {
                        screens.set_page_value(11, 1, 0);
                        fourteenth_widget_search_kind = session[session->current_slot_index].search_kind;
                        if (fourteenth_widget_search_kind == 1) {
                            message_71 = format_text(text_buffer, click_search_screen_text_54);
                            title_72 = format_text(frame.out_2, short_list_unsaved_text);
                            open_message_box(format_text(frame.out, click_search_screen_text_55), title_72, message_71, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (fourteenth_widget_search_kind == 2) {
                            message_70 = format_text(text_buffer, click_search_screen_text_56);
                            title_71 = format_text(frame.out_2, quick_search_unsaved_text);
                            open_message_box(format_text(frame.out, click_search_screen_text_57), title_71, message_70, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (fourteenth_widget_search_kind == 3) {
                            message_69 = format_text(text_buffer, click_search_screen_text_58);
                            title_70 = format_text(frame.out_2, staff_search_unsaved_text);
                            open_message_box(format_text(frame.out, click_search_screen_text_59), title_70, message_69, 1, param_a, param_b, 33);
                            return -4;
                        }
                        message_68 = format_text(text_buffer, click_search_screen_text_60);
                        title_69 = format_text(frame.out_2, scout_search_unsaved_title);
                        open_message_box(format_text(frame.out, click_search_screen_text_61), title_69, message_68, 1, param_a, param_b, 33);
                        return -4;
                    }
                    row_16 = row_first((u32)&screens, (s16)widget);
                    widget_id_17 = row_16;
                    if ((s16)row_16 == 0) {
                        widget_id_17 = fallback_widget_id;
                    }
                    if (widget_id_17 == 15) {
                        current_slot_index_2 = session->current_slot_index;
                        if (*(s32 *)((s32)session + current_slot_index_2 * 4 + 0x1ae1) != 0) {
                            changed_search_kind = session[current_slot_index_2].search_kind;
                            if (changed_search_kind == 1) {
                                message_67 = format_text(text_buffer, click_search_screen_text_62);
                                title_68 = format_text(frame.out_2, changes_made_title);
                                open_message_box(format_text(frame.out, short_list_title), title_68, message_67, 1, param_a, param_b, 34);
                                return -4;
                            }
                            if (changed_search_kind == 2) {
                                message_66 = format_text(text_buffer, click_search_screen_text_63);
                                title_67 = format_text(frame.out_2, changes_made_title);
                                open_message_box(format_text(frame.out, click_search_screen_text_64), title_67, message_66, 1, param_a, param_b, 34);
                                return -4;
                            }
                            if (changed_search_kind == 3) {
                                message_65 = format_text(text_buffer, click_search_screen_text_65);
                                title_66 = format_text(frame.out_2, changes_made_title);
                                open_message_box(format_text(frame.out, staff_search_title), title_66, message_65, 1, param_a, param_b, 34);
                                return -4;
                            }
                            message_64 = format_text(text_buffer, click_search_screen_text_66);
                            title_65 = format_text(frame.out_2, changes_made_title);
                            open_message_box(format_text(frame.out, click_search_screen_text_67), title_65, message_64, 1, param_a, param_b, 34);
                            return -4;
                        }
                        ((SearchEditSession *)session)->revert_current_search();
                        return -11;
                    }
                    row_15 = row_first((u32)&screens, (s16)widget);
                    widget_id_16 = row_15;
                    if ((s16)row_15 == 0) {
                        widget_id_16 = fallback_widget_id;
                    }
                    if (widget_id_16 == 16) {
                        sixteenth_widget_search_kind = session[session->current_slot_index].search_kind;
                        if (sixteenth_widget_search_kind == 1) {
                            message_63 = format_text(text_buffer, click_search_screen_text_68);
                            title_64 = format_text(frame.out_2, please_confirm_title);
                            open_message_box(format_text(frame.out, short_list_title), title_64, message_63, 1, param_a, param_b, 35);
                            return -4;
                        }
                        if (sixteenth_widget_search_kind == 2) {
                            message_62 = format_text(text_buffer, click_search_screen_text_69);
                            title_63 = format_text(frame.out_2, please_confirm_title);
                            open_message_box(format_text(frame.out, click_search_screen_text_64), title_63, message_62, 1, param_a, param_b, 35);
                            return -4;
                        }
                        if (sixteenth_widget_search_kind == 3) {
                            message_61 = format_text(text_buffer, click_search_screen_text_70);
                            title_62 = format_text(frame.out_2, please_confirm_title);
                            open_message_box(format_text(frame.out, staff_search_title), title_62, message_61, 1, param_a, param_b, 35);
                            return -4;
                        }
                        message_60 = format_text(text_buffer, click_search_screen_text_71);
                        title_61 = format_text(frame.out_2, please_confirm_title);
                        open_message_box(format_text(frame.out, click_search_screen_text_67), title_61, message_60, 1, param_a, param_b, 35);
                        return -4;
                    }
                    row_14 = row_first((u32)&screens, (s16)widget);
                    widget_id_15 = row_14;
                    if ((s16)row_14 == 0) {
                        widget_id_15 = fallback_widget_id;
                    }
                    if (widget_id_15 == 17) {
                        clicked_row_value = row_second((u32)&screens, (s16)widget);
                        screens.set_page_value(4, clicked_row_value, 0);
                        current_slot_2 = (s32)&session[session->current_slot_index];
                        if (*(s32 *)(current_slot_2 + 677) == 0) {
                            unsaved_switch_search_kind = *(s8 *)(current_slot_2 + 11);
                            if (unsaved_switch_search_kind == 1) {
                                message_59 = format_text(text_buffer, click_search_screen_text_42, frame.arguments_2);
                                title_60 = format_text(frame.out_2, short_list_unsaved_text);
                                open_message_box(format_text(frame.out, load_short_list_title), title_60, message_59, 1, param_a, param_b, 36);
                                return -4;
                            }
                            if (unsaved_switch_search_kind == 2) {
                                message_58 = format_text(text_buffer, click_search_screen_text_43, frame.arguments_2);
                                title_59 = format_text(frame.out_2, quick_search_unsaved_text);
                                open_message_box(format_text(frame.out, load_quick_search_title), title_59, message_58, 1, param_a, param_b, 36);
                                return -4;
                            }
                            if (unsaved_switch_search_kind == 3) {
                                message_57 = format_text(text_buffer, click_search_screen_text_44, frame.arguments_2);
                                title_58 = format_text(frame.out_2, staff_search_unsaved_text);
                                open_message_box(format_text(frame.out, load_staff_search_title), title_58, message_57, 1, param_a, param_b, 36);
                                return -4;
                            }
                            message_56 = format_text(text_buffer, click_search_screen_text_45, frame.arguments_2);
                            title_57 = format_text(frame.out_2, scout_search_unsaved_title);
                            open_message_box(format_text(frame.out, load_scout_search_title), title_57, message_56, 1, param_a, param_b, 36);
                            return -4;
                        }
                        human_managers->get_recent_file((s8)screens.get_page_value(4), frame.path, 260, 0, 0, 2);
                        read_search_filter_file(frame.path, (u32)frame.filter, 4);
                        if (frame.text_2[0] != 0) {
                            if (strcmp(human_managers->get_manager_text_buffer(0), frame.text_2) != 0) {
                                strcpy(frame.arguments, frame.path);
                                locked_switch_search_kind = session[session->current_slot_index].search_kind;
                                if (locked_switch_search_kind == 1) {
                                    locked_text = format_text(text_buffer, click_search_screen_text_1, frame.arguments, frame.text);
                                    locked_title = format_text(frame.out_2, unable_to_load_title);
                                    open_message_box(format_text(frame.out, load_short_list_title), locked_title, locked_text, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                if (locked_switch_search_kind == 2) {
                                    busy_text = format_text(text_buffer, click_search_screen_text_2, frame.arguments, frame.text);
                                    busy_title = format_text(frame.out_2, unable_to_load_title);
                                    open_message_box(format_text(frame.out, load_quick_search_title), busy_title, busy_text, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                if (locked_switch_search_kind == 3) {
                                    message_55 = format_text(text_buffer, staff_search_locked_text, frame.arguments, frame.text);
                                    title_56 = format_text(frame.out_2, unable_to_load_title);
                                    open_message_box(format_text(frame.out, load_staff_search_title), title_56, message_55, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                message_54 = format_text(text_buffer, scout_search_locked_text, frame.arguments, frame.text);
                                title_55 = format_text(frame.out_2, unable_to_load_title);
                                open_message_box(format_text(frame.out, load_scout_search_title), title_55, message_54, 0, param_a, param_b, 0);
                                return -4;
                            }
                        }
                        if (((SearchEng *)session)->load_search_file(frame.path) == 0) {
                            strcpy(frame.arguments, frame.path);
                            failed_switch_search_kind = session[session->current_slot_index].search_kind;
                            if (failed_switch_search_kind != 1) {
                                if (failed_switch_search_kind == 2) {
                                    failed_text = format_text(text_buffer, click_search_screen_text_4, frame.arguments);
                                    failed_title = format_text(frame.out_2, unable_to_load_title);
                                    open_message_box(format_text(frame.out, load_quick_search_title), failed_title, failed_text, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                if (failed_switch_search_kind == 3) {
                                    message_53 = format_text(text_buffer, staff_search_load_error, frame.arguments);
                                    title_54 = format_text(frame.out_2, unable_to_load_title);
                                    open_message_box(format_text(frame.out, load_staff_search_title), title_54, message_53, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                message_52 = format_text(text_buffer, scout_search_load_error, frame.arguments);
                                title_53 = format_text(frame.out_2, unable_to_load_title);
                                open_message_box(format_text(frame.out, load_scout_search_title), title_53, message_52, 0, param_a, param_b, 0);
                                return -4;
                            }
                            goto otherwise_2;
                        }
                        return -11;
                    }
                    row_13 = row_first((u32)&screens, (s16)widget);
                    widget_id_14 = row_13;
                    if ((s16)row_13 == 0) {
                        widget_id_14 = fallback_widget_id;
                    }
                    if (widget_id_14 == 18) {
                        clicked_option_bit = row_second((u32)&screens, (s16)widget);
                        if (clicked_option_bit <= 128) {
                            if (clicked_option_bit != 128) {
                                option_case = clicked_option_bit - 1;
                                switch ((s32)option_case) {
                                case 0:
                                case 1:
                                case 3:
                                case 7:
                                case 15:
                                case 31:
                                case 63:
                                    break;
                                default:
                                    return -11;
                                }
                            } else {
                                player_search_options->option_flags = player_search_options->option_flags & 0xffffe07fu;
                                player_search_options->option_flags = player_search_options->option_flags | clicked_option_bit;
                                return -11;
                            }
                        } else {
                            if (clicked_option_bit <= 2048) {
                                if (clicked_option_bit != 2048 && clicked_option_bit != 256 && clicked_option_bit != 512 && clicked_option_bit != 1024) {
                                    return -11;
                                }
                                player_search_options->option_flags = player_search_options->option_flags & 0xffffe07fu;
                                player_search_options->option_flags = player_search_options->option_flags | clicked_option_bit;
                                return -11;
                            }
                            if (clicked_option_bit != 0x1000) {
                                if (clicked_option_bit != 0x2000) {
                                    return -11;
                                }
                            } else {
                                player_search_options->option_flags = player_search_options->option_flags & 0xffffe07fu;
                                player_search_options->option_flags = player_search_options->option_flags | clicked_option_bit;
                                return -11;
                            }
                        }
                        player_search_options->option_flags = player_search_options->option_flags & 0xffffdf80u;
                        player_search_options->option_flags = player_search_options->option_flags | clicked_option_bit;
                        return -11;
                    }
                    row_12 = row_first((u32)&screens, (s16)widget);
                    widget_id_13 = row_12;
                    if ((s16)row_12 == 0) {
                        widget_id_13 = fallback_widget_id;
                    }
                    if (widget_id_13 == 30) {
                        clicked_column_bit = row_second((u32)&screens, (s16)widget);
                        if (clicked_column_bit <= 0x8000) {
                            if (clicked_column_bit != 0x8000) {
                                if (clicked_column_bit <= 256) {
                                    if (clicked_column_bit != 256) {
                                        column_case = clicked_column_bit - 1;
                                        switch ((s32)column_case) {
                                        case 0:
                                        case 1:
                                        case 3:
                                        case 7:
                                        case 15:
                                        case 31:
                                        case 63:
                                        case 127:
                                            break;
                                        default:
                                            return -11;
                                        }
                                    }
                                } else if (clicked_column_bit <= 0x1000) {
                                    if (clicked_column_bit != 0x1000 && clicked_column_bit != 512 && clicked_column_bit != 1024 && clicked_column_bit != 2048) {
                                        return -11;
                                    }
                                } else if (clicked_column_bit != 0x2000 && clicked_column_bit != 0x4000) {
                                    return -11;
                                }
                            }
                        } else if (clicked_column_bit <= 0x800000) {
                            if (clicked_column_bit != 0x800000) {
                                if (clicked_column_bit <= 0x80000) {
                                    if (clicked_column_bit != 0x80000 && clicked_column_bit != 0x10000 && clicked_column_bit != 0x20000 && clicked_column_bit != 0x40000) {
                                        return -11;
                                    }
                                } else if (clicked_column_bit != 0x100000 && clicked_column_bit != 0x200000 && clicked_column_bit != 0x400000) {
                                    return -11;
                                }
                            }
                        } else if (clicked_column_bit <= 0x8000000) {
                            if (clicked_column_bit != 0x8000000 && clicked_column_bit != 0x1000000 && clicked_column_bit != 0x2000000 && clicked_column_bit != 0x4000000) {
                                return -11;
                            }
                        } else if (clicked_column_bit != 0x10000000 && clicked_column_bit != 0x20000000) {
                            return -11;
                        }
                        *(s32 *)((s32)session + 0x3634) = 0;
                        player_search_options_6 = player_search_options;
                        if ((player_search_options_6->sort_column_flags & clicked_column_bit) != 0 && player_search_options_6->is_reverse_sort == 0) {
                            player_search_options_6->is_reverse_sort = 1;
                        } else {
                            player_search_options_6->is_reverse_sort = 0;
                        }
                        player_search_options->sort_column_flags = player_search_options->sort_column_flags & 0xc0000000u;
                        player_search_options->sort_column_flags = player_search_options->sort_column_flags | clicked_column_bit;
                        return -11;
                    }
                    row_11 = row_first((u32)&screens, (s16)widget);
                    widget_id_12 = row_11;
                    if ((s16)row_11 == 0) {
                        widget_id_12 = fallback_widget_id;
                    }
                    if (widget_id_12 == 20) {
                        *(s32 *)((s32)session + 0x3634) = 0;
                        player_search_options_5 = player_search_options;
                        if ((player_search_options_5->sort_column_flags & 1024) != 0) {
                            clicked_sort_role = row_second((u32)&screens, (s16)widget);
                            if ((s8)clicked_sort_role == player_search_options_5->sort_role && player_search_options_5->is_reverse_sort == 0) {
                                player_search_options_5->is_reverse_sort = 1;
                            } else {
                                player_search_options_5->is_reverse_sort = 0;
                            }
                        } else {
                            player_search_options_5->is_reverse_sort = 0;
                        }
                        player_search_options->sort_column_flags = player_search_options->sort_column_flags & 0xe0000000u;
                        player_search_options->sort_column_flags = player_search_options->sort_column_flags | 1024;
                        player_search_options->sort_role = row_second((u32)&screens, (s16)widget);
                        return -11;
                    }
                    row_10 = row_first((u32)&screens, (s16)widget);
                    widget_id_11 = row_10;
                    if ((s16)row_10 == 0) {
                        widget_id_11 = fallback_widget_id;
                    }
                    if (widget_id_11 == 21) {
                        *(s32 *)((s32)session + 0x3634) = 0;
                        player_search_options_4 = player_search_options;
                        if ((player_search_options_4->sort_column_flags & 2048) != 0) {
                            clicked_sort_attribute = row_second((u32)&screens, (s16)widget);
                            if ((s8)clicked_sort_attribute == player_search_options_4->sort_attribute && player_search_options_4->is_reverse_sort == 0) {
                                player_search_options_4->is_reverse_sort = 1;
                            } else {
                                player_search_options_4->is_reverse_sort = 0;
                            }
                        } else {
                            player_search_options_4->is_reverse_sort = 0;
                        }
                        player_search_options->sort_column_flags = player_search_options->sort_column_flags & 0xe0000000u;
                        player_search_options->sort_column_flags = player_search_options->sort_column_flags | 2048;
                        player_search_options->sort_attribute = row_second((u32)&screens, (s16)widget);
                        return -11;
                    }
                    row_9 = row_first((u32)&screens, (s16)widget);
                    widget_id_10 = row_9;
                    if ((s16)row_9 == 0) {
                        widget_id_10 = fallback_widget_id;
                    }
                    if (widget_id_10 == 19) {
                        open_filter_screen((char *)session);
                        return -4;
                    }
                    row_8 = row_first((u32)&screens, (s16)widget);
                    widget_id_9 = row_8;
                    if ((s16)row_8 == 0) {
                        widget_id_9 = fallback_widget_id;
                    }
                    if (widget_id_9 == 22) {
                        screens.set_page_value(5, can_edit == 0, 0);
                        return -11;
                    }
                    row_7 = row_first((u32)&screens, (s16)widget);
                    widget_id_8 = row_7;
                    if ((s16)row_7 == 0) {
                        widget_id_8 = fallback_widget_id;
                    }
                    if (widget_id_8 == 23) {
                        current_page_3 = player_search_options->current_page - 10;
                    } else {
                        row_6 = row_first((u32)&screens, (s16)widget);
                        widget_id_7 = row_6;
                        if ((s16)row_6 == 0) {
                            widget_id_7 = fallback_widget_id;
                        }
                        if (widget_id_7 == 24) {
                            current_page_3 = player_search_options->current_page - 1;
                        } else {
                            row_5 = row_first((u32)&screens, (s16)widget);
                            widget_id_6 = row_5;
                            if ((s16)row_5 == 0) {
                                widget_id_6 = fallback_widget_id;
                            }
                            if (widget_id_6 == 25) {
                                requested_page = player_search_options->current_page + 1;
                            } else {
                                row_4 = row_first((u32)&screens, (s16)widget);
                                widget_id_5 = row_4;
                                if ((s16)row_4 == 0) {
                                    widget_id_5 = fallback_widget_id;
                                }
                                if (widget_id_5 == 26) {
                                    requested_page = player_search_options->current_page + 10;
                                } else {
                                    row_3 = row_first((u32)&screens, (s16)widget);
                                    widget_id_4 = row_3;
                                    if ((s16)row_3 == 0) {
                                        widget_id_4 = fallback_widget_id;
                                    }
                                    if (widget_id_4 == 27) {
                                        person = (Person *)row_second((u32)&screens, (s16)widget);
                                        open_person_screen(person, 1, 1, 0, 0);
                                        return -4;
                                    }
                                    row = row_first((u32)&screens, (s16)widget);
                                    widget_id_3 = row;
                                    if ((s16)row == 0) {
                                        widget_id_3 = fallback_widget_id;
                                    }
                                    if (widget_id_3 == 28) {
                                        if (*(s32 *)((s32)session + 0x1b09) != 0) {
                                            message_46 = format_text(text_buffer, click_search_screen_text_72);
                                            title_51 = format_text(frame.out_2, changes_made_title);
                                            open_message_box(format_text(frame.out, player_search_title), title_51, message_46, 1, param_a, param_b, 37);
                                            return -4;
                                        }
                                        if (session != 0) {
                                            ((T *)session)->destroy_search_screen_session();
                                            delete_object((s32)session);
                                        }
                                        ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(0, 0);
                                        return -9;
                                    }
                                    row_25 = row_first((u32)&screens, (s16)widget);
                                    widget_id_2 = row_25;
                                    if ((s16)row_25 == 0) {
                                        widget_id_2 = fallback_widget_id;
                                    }
                                    if (widget_id_2 == 29) {
                                        ((SearchEditSession *)session)->store_search_session();
                                        if (session != 0) {
                                            ((T *)session)->destroy_search_screen_session();
                                            delete_object((s32)session);
                                        }
                                        ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(0, 0);
                                        return -9;
                                    }
                                    result = run_menubar_action(widget);
                                    if (result == 0) {
                                        return follow_screen_link(widget);
                                    }
                                    return result;
                                }
                            }
                            current_page_2 = requested_page;
                            player_search_options_2 = player_search_options;
                            last_page = *(s16 *)&frame.text_c[8];
                            if (requested_page >= last_page) {
                                current_page_2 = last_page;
                            }
                            player_search_options_2->current_page = current_page_2;
                            return -11;
                        }
                    }
                    player_search_options_3 = player_search_options;
                    if (current_page_3 <= 1) {
                        current_page_3 = 1;
                    }
                    player_search_options_3->current_page = current_page_3;
                    return -11;
                }
            }
            row_18 = row_first((u32)&screens, (s16)widget);
            widget_id = row_18;
            if ((s16)row_18 == 0) {
                widget_id = fallback_widget_id;
            }
            if (widget_id == 11) {
                screens.set_page_value(3, row_second((u32)&screens, (s16)widget), 0);
            } else {
                screens.set_page_value(3, 0, 0);
            }
            current_slot = (s32)&session[session->current_slot_index];
            kind = *(s8 *)(current_slot + 11);
            if (kind == 1) {
                empty_text_2 = frame.arguments_2;
                if (*(s32 *)(current_slot + 685) == 0) {
                    empty_text_2 = empty_text;
                }
                manager_folder = human_managers->get_manager_folder(0, 2);
                colour_text_10 = format_text(frame.out_2, enter_file_name_prompt);
                open_file_dialog(format_text(frame.out, save_short_list_title), colour_text_10, 1, manager_folder, search_file_extension, empty_text_2, (char *)(u32)check_search_filter_file, param_a, param_b, 31, 0, 0, 0, 0);
                return -4;
            }
            if (kind == 2) {
                quick_owner = human_managers->get_manager_folder(0, 2);
                quick_prompt = format_text(frame.out_2, enter_file_name_prompt);
                open_file_dialog(format_text(frame.out, save_quick_search_title), quick_prompt, 1, quick_owner, search_file_extension, frame.arguments_2, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 31, 0, 0, 0, 0);
                return -4;
            }
            if (kind == 3) {
                staff_owner = human_managers->get_manager_folder(0, 2);
                staff_prompt = format_text(frame.out_2, enter_file_name_prompt);
                open_file_dialog(format_text(frame.out, save_staff_search_title), staff_prompt, 1, staff_owner, search_file_extension, frame.arguments_2, (char *)(u32)check_staff_search_file, param_a, param_b, 31, 0, 0, 0, 0);
                return -4;
            }
            owner = human_managers->get_manager_folder(0, 2);
            prompt = format_text(frame.out_2, enter_file_name_prompt);
            open_file_dialog(format_text(frame.out, save_scout_search_title), prompt, 1, owner, search_file_extension, frame.arguments_2, (char *)(u32)check_scout_search_file, param_a, param_b, 31, 0, 0, 0, 0);
            return -4;
        }
        return -11;
    }
    open_club_picker(4, nation->continent, nation, 0);
    return -4;
}

// fn_00813140 exact
struct ScoutSearchEntryBase { u8 body[0x2b0]; ~ScoutSearchEntryBase(); };  // fn_007ae4f0
#pragma pack(push, 1)
struct SearchSessionBase { u8 first; ScoutSearchEntryBase items[10]; u8 rest[0x2c]; ~SearchSessionBase() {} };  // fn_008042c0
struct SearchScreenSessionBase {  // fn_00813140
    SearchSessionBase m_0;
    SearchSessionBase m_1b0d;
    u8 gap[4];
    List m_361e;
    ~SearchScreenSessionBase();
};
#pragma pack(pop)

SearchScreenSessionBase::~SearchScreenSessionBase()
{
}

// fn_008131c0 exact
struct T {
    void destroy_search_screen_session();  // fn_00813140
};

void close_search_screen()
{
    SearchEditSession *session;
    session = (SearchEditSession *)screens.get_page_value(0);
    if (session != 0) {
        session->store_search_session();
        ((T *)session)->destroy_search_screen_session();
        delete_object((s32)session);
        screens.set_page_value(0, 0, 0);
        ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(0, 0);
    }
}

// fn_00813210 exact alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 search_screens_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" u8 screens[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Part {
    void construct_search_filters();  // fn_00806450
};
struct Entry { u8 body[0x99]; Entry() { ((Part *)this)->construct_search_filters(); } };
void draw_filter_screen();  // fn_008133a0
void click_filter_screen();  // fn_00818100
struct T {
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    void set_page_value(s32, s32, s32);  // fn_007ff270
};

void open_filter_screen(s32 a1)  // fn_00813210
{
    u8 frame[4];
    s8 v1;
    s32 filters_backup;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)search_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x100c);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)screens)->open_page((u32)draw_filter_screen, (u32)click_filter_screen, 1, 0, 0) != 0) {
        filters_backup = (u32)new Entry;
        memcpy((s32 *)filters_backup, (s32 *)(*(s8 *)a1 * 688 + a1 + 507), 153);
        v1 = *(s8 *)(*(s8 *)a1 * 688 + a1 + 676);
        ((T *)(u32)screens)->set_page_value(0, a1, 0);
        ((T *)(u32)screens)->set_page_value(1, filters_backup, 0);
        ((T *)(u32)screens)->set_page_value(2, v1, 0);
    }
}

// fn_008133a0 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 get_language_name(s32);  // fn_0053cee0
    void get_attribute_name(s32, s32, s32, s32);  // fn_005428a0
    void get_staff_attribute_name(s32, s32, s32, s32);  // fn_00543b10
    s8 get_filter_bit_index(s32, s32);  // fn_0081b0e0
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}
// number 0x00800000

void draw_filter_screen()
{
    struct Frame {
        u8 unused[6];
        char row_data[18];
        u8 unused_2[4];
        u8 row_data_2[7];
        u8 unused_3[1];
        u8 row_data_3[7];
        u8 unused_4[1];
        u8 row_data_4[7];
        u8 unused_5[1];
        u8 row_data_5[7];
        u8 unused_6[1];
        u8 row_data_6[7];
        u8 unused_7[1];
        char row_data_7[9];
        u8 unused_8[3];
        char row_data_8[9];
        u8 unused_9[7];
        s32 pitch_top;
        s32 pitch_left;
        s32 pitch_right;
        s32 pitch_bottom;
        char text[100];
        char arguments[200];
        char arguments_2[200];
        char out[200];
        u8 unused_10[512];
        char out_2[200];
        u8 unused_11[12];
    } frame;
    s32 row;
    s32 row_2;
    s32 row_3;
    s32 table;
    s32 row_4;
    s32 table_2;
    s32 row_5;
    s32 table_3;
    s8 second_icon;
    SearchFilters *filters;
    s8 first_icon;
    Person *manager;
    s8 reserve_icon;
    s8 param_c;
    s8 param_c_2;
    s8 param_c_3;
    SearchSlot *session;
    s8 param_c_4;
    s8 param_c_5;
    s8 param_c_6;
    s8 param_c_7;
    s8 param_c_8;
    s8 param_c_9;
    s8 param_c_10;
    s8 param_c_11;
    s8 param_c_12;
    s8 param_c_13;
    s8 param_c_14;
    s8 param_c_15;
    s8 param_c_16;
    s8 param_c_17;
    s8 param_c_18;
    s8 param_c_19;
    s8 param_c_20;
    s8 param_c_21;
    s8 param_c_22;
    s8 param_c_23;
    s8 param_c_24;
    s8 param_c_25;
    s8 param_c_26;
    s8 param_c_27;
    s8 i;
    s16 result;
    s32 table_4;
    s8 param_c_28;
    s8 param_c_29;
    s8 param_c_30;
    s16 area;
    s32 table_5;
    s8 param_c_31;
    s8 param_c_32;
    s32 left;
    s16 area_4;
    s8 *sorted_position_list;
    s32 table_6;
    s16 area_2;
    s32 count_7;
    Nation *nation;
    s8 *result_3;
    s64 filter_flags;
    s64 active_filter_flags_8;
    s8 param_c_33;
    s8 param_c_34;
    char *code;
    Nation *nation_2;
    s32 national_team;
    Club *club;
    s32 table_7;
    s8 param_c_35;
    char *third_language_name;
    s8 third_language;
    char *second_language_name;
    s8 second_language;
    char *first_language_name;
    s8 filter_button_id;
    s8 param_c_36;
    s8 param_c_37;
    s8 param_c_38;
    s8 param_c_39;
    s8 param_c_40;
    s8 param_c_41;
    s8 param_c_42;
    s8 param_c_43;
    s8 param_c_44;
    s8 param_c_45;
    s8 param_c_46;
    s32 table_8;
    s64 active_filter_flags_9;
    s32 count_8;
    s16 area_5;
    s8 *sorted_position_list_2;
    s16 area_3;
    s32 count_9;
    Nation *nation_3;
    s8 *result_5;
    s32 is_group_note_drawn;
    s8 param_c_47;
    Club *club_2;
    s8 param_c_48;
    s64 active_filter_flags_2;
    s64 active_filter_flags_3;
    s64 active_filter_flags_4;
    s64 active_filter_flags_5;
    s64 active_filter_flags_6;
    s64 active_filter_flags_7;
    s8 param_c_49;
    s8 param_c_50;
    s32 table_9;
    s8 param_c_51;
    s8 param_c_52;
    s32 count_10;
    s32 column;
    s32 table_10;
    s8 attribute;
    s8 *count;
    s8 count_2;
    s8 *count_3;
    s32 count_11;
    s32 column_2;
    s32 table_11;
    s8 attribute_2;
    s8 *count_4;
    s8 count_5;
    s8 *count_6;
    s8 tab;
    s8 rows;
    s32 bottom;
    s32 bottom_2;
    s32 height;
    s32 top;
    s32 top_2;
    s8 slot_index;
    s16 result_6;
    s8 current_slot_index_2;
    s16 result_7;
    s32 result_8;
    s16 table_12;
    s16 shade;
    s8 flags;
    flags = filter_screen_static_guard;
    if ((s8)(flags & 1) == 0) {
        filter_screen_static_guard = flags | 1;
        filter_button_colour = make_pixel_colour(0, -64, 0, 0);
    }
    frame.row_data[0] = 3;
    frame.row_data[1] = 1;
    *(s8 *)frame.row_data_2 = 2;
    *(s8 *)&frame.row_data_2[1] = 1;
    *(s8 *)&frame.row_data_2[2] = 1;
    *(s8 *)&frame.row_data_2[3] = 1;
    *(s8 *)&frame.row_data_2[4] = 1;
    *(s8 *)&frame.row_data_2[5] = 1;
    *(s8 *)&frame.row_data_2[6] = 1;
    *(s8 *)frame.row_data_3 = 8;
    *(s8 *)&frame.row_data_3[1] = 4;
    *(s8 *)&frame.row_data_3[2] = 4;
    *(s8 *)&frame.row_data_3[3] = 4;
    *(s8 *)&frame.row_data_3[4] = 7;
    *(s8 *)&frame.row_data_3[5] = 1;
    *(s8 *)&frame.row_data_3[6] = 4;
    *(s8 *)frame.row_data_4 = 8;
    *(s8 *)&frame.row_data_4[1] = 4;
    *(s8 *)&frame.row_data_4[2] = 4;
    *(s8 *)&frame.row_data_4[3] = 4;
    *(s8 *)&frame.row_data_4[4] = 4;
    *(s8 *)&frame.row_data_4[5] = 7;
    *(s8 *)&frame.row_data_4[6] = 1;
    *(s8 *)frame.row_data_6 = 8;
    *(s8 *)&frame.row_data_6[1] = 4;
    *(s8 *)&frame.row_data_6[2] = 4;
    *(s8 *)&frame.row_data_6[3] = 7;
    *(s8 *)&frame.row_data_6[4] = 1;
    *(s8 *)&frame.row_data_6[5] = 4;
    *(s8 *)&frame.row_data_6[6] = 4;
    frame.row_data_7[0] = 6;
    frame.row_data_7[1] = 1;
    frame.row_data_7[2] = 1;
    frame.row_data_7[3] = 1;
    frame.row_data_7[4] = 1;
    frame.row_data_7[5] = 6;
    frame.row_data_7[6] = 1;
    frame.row_data_7[7] = 1;
    frame.row_data_7[8] = 1;
    frame.row_data_8[0] = 6;
    frame.row_data_8[1] = 1;
    frame.row_data_8[2] = 1;
    frame.row_data_8[3] = 1;
    frame.row_data_8[4] = 1;
    frame.row_data_8[5] = 5;
    frame.row_data_8[6] = 1;
    frame.row_data_8[7] = 2;
    frame.row_data_8[8] = 1;
    *(s8 *)frame.row_data_5 = 8;
    *(s8 *)&frame.row_data_5[1] = 4;
    *(s8 *)&frame.row_data_5[2] = 4;
    *(s8 *)&frame.row_data_5[3] = 1;
    *(s8 *)&frame.row_data_5[4] = 15;
    *(s8 *)&frame.row_data_5[5] = 0;
    *(s8 *)&frame.row_data_5[6] = 0;
    Money money(0);
    manager = (Person *)page_managers[current_page].manager;
    if (manager == 0) {
        REPORT_ERROR(search_screens_source, 0x104e);
        return;
    }
    club = manager->club;
    if (club != 0) {
        nation_2 = club->nation;
        if (nation_2 != 0) {
            goto go_on;
        }
    }
    national_team = (s32)manager->national_job_nation;
    if (national_team != 0) {
        nation_2 = (Nation *)*(s32 *)(national_team + 83);
    } else {
        nation_2 = manager->nation;
    }
    go_on:;
    if (nation_2 == 0) {
        REPORT_ERROR(search_screens_source, 0x105d);
        return;
    }
    session = (SearchSlot *)screens.get_page_value(0);
    filters = (SearchFilters *)screens.get_page_value(1);
    tab = screens.get_page_value(2);
    set_background(0);
    ((Display *)page_displays[current_page].display)->create_area(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    if (session[session->current_slot_index].search_kind == 3) {
        height = 350;
        rows = 7;
    } else {
        height = 500;
        rows = 14;
    }
    top = (-height + 600) / 2;
    bottom_2 = top + height - 1;
    shade = make_pixel_colour(0, 56, 0, 0);
    ((Display *)page_displays[current_page].display)->create_area(107, top, 781, bottom_2, 1, 0, 1, 0, 48, shade, -1);
    top += 10;
    bottom_2 -= 10;
    format_text(text_buffer, filter_screen_text_1, (s32)&session[session->current_slot_index] + 12);
    screens.draw_label(117, top, 771, top + 45, 48, black_colour, 12, 4, light_grey_colour, text_buffer, 0);
    top += 55;
    table_12 = ((Display *)page_displays[current_page].display)->create_area(117, top, 367, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, filter_screen_text_2, empty_text);
    if (tab == 1) {
        ((SearchEditSession *)&screens)->add_label(table_12, 0, 0, 112, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_12, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 1, 1);
    }
    format_text(text_buffer, filter_screen_text_3, empty_text);
    if (tab == 2) {
        ((SearchEditSession *)&screens)->add_label(table_12, 1, 0, 112, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_12, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 1, 2);
    }
    format_text(text_buffer, filter_screen_text_4, empty_text);
    if (*(s32 *)filters == 0x14140081 && *(s32 *)((s32)filters + 4) == 0x44aaa884) {
        screens.draw_label(646, top, 771, top + 20, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 0);
    } else {
        screens.draw_button(646, top, 771, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 2, 0);
    }
    result_8 = ((T *)page_displays[current_page].display)->create_area(117, bottom_2 - 30, 771, bottom_2, 2, (u32)frame.row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(result_8, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 8, 0);
    format_text(text_buffer, ok_label);
    ((SearchEditSession *)&screens)->add_button(result_8, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 9, 0);
    bottom_2 -= 50;
    top += 35;
    draw_pitch(127, top, 761, bottom_2, (u32)&frame.pitch_left, (u32)&frame.pitch_top, (u32)&frame.pitch_right, (u32)&frame.pitch_bottom, 1, result_8, 0x40800000);
    top_2 = top + 5;
    bottom = bottom_2 - 5;
    *(s16 *)&frame.row_data[2] = ((Display *)page_displays[current_page].display)->create_area(132, top_2, 756, bottom, 7, (char *)frame.row_data_2, rows, 0, 1, 0, -1);
    *(s16 *)&frame.row_data[4] = ((Display *)page_displays[current_page].display)->create_area(132, top_2, 756, bottom, 7, (char *)frame.row_data_3, rows, 0, 1, 0, -1);
    *(s16 *)&frame.row_data[6] = ((Display *)page_displays[current_page].display)->create_area(132, top_2, 756, bottom, 7, (char *)frame.row_data_4, rows, 0, 1, 0, -1);
    result_7 = ((Display *)page_displays[current_page].display)->create_area(132, top_2, 756, bottom, 7, (char *)frame.row_data_6, rows, 0, 1, 0, -1);
    current_slot_index_2 = session->current_slot_index;
    *(s16 *)&frame.row_data[8] = result_7;
    result_6 = ((Display *)page_displays[current_page].display)->create_area(132, top_2, 756, bottom, 9, (char *)frame.row_data_7, (s8)(session[current_slot_index_2].search_kind == 3 ? 7 : 16), 0, 1, 0, -1);
    slot_index = session->current_slot_index;
    *(s16 *)&frame.row_data[10] = result_6;
    *(s16 *)&frame.row_data[12] = ((Display *)page_displays[current_page].display)->create_area(132, top_2, 756, bottom, 9, (char *)frame.row_data_8, (s8)(session[slot_index].search_kind == 3 ? 7 : 16), 0, 1, 0, -1);
    *(s16 *)&frame.row_data[14] = ((Display *)page_displays[current_page].display)->create_area(132, top_2, 756, bottom, 7, (char *)frame.row_data_5, rows, 0, 1, 0, -1);
    if (tab == 2) {
        column = 0;
        column_2 = 0;
        row_4 = 0;
        row_5 = 0;
        count_2 = 1;
        count_5 = 1;
        count_3 = (s8 *)frame.text;
        count_6 = (s8 *)frame.text;
        if (session[session->current_slot_index].search_kind == 3) {
            do {
                *count_6 = count_5;
                count_5++;
                count_6++;
            } while (count_5 <= 12);
            here::sort_array((u32)frame.text, 12, 1, (u32)compare_staff_attribute_full_names);
            table_11 = *(s32 *)&frame.row_data[10];
            count_4 = (s8 *)frame.text;
            for (count_11 = 12; count_11 != 0; count_11--) {
                attribute_2 = *count_4;
                here::get_staff_attribute_name(attribute_2, (u32)frame.arguments_2, 200, 0);
                print_to_text(text_buffer, leading_space_format, frame.arguments_2);
                if (filters->get_attribute_minimum(attribute_2, 1) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2, row_5, 1, 0, 1, 2, yellow_colour, text_buffer, 3, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2, row_5, 1, 0, 1, 2, silver_colour, text_buffer, 3, attribute_2);
                }
                if (filters->get_attribute_minimum(attribute_2, 1) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 1, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text, 4, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_11, column_2 + 1, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text);
                }
                print_to_text(text_buffer, number_format, filters->get_attribute_minimum(attribute_2, 1));
                if (filters->get_attribute_minimum(attribute_2, 1) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 2, row_5, 1, 0, 12, 2, yellow_colour, text_buffer, 18, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 2, row_5, 1, 0, 12, 2, filter_button_colour, text_buffer, 18, attribute_2);
                }
                if (filters->get_attribute_minimum(attribute_2, 1) < 20) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 3, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text, 5, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_11, column_2 + 3, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text);
                }
                if (column_2 == 0) {
                    column_2 = 5;
                } else {
                    column_2 = 0;
                    row_5++;
                }
                count_4++;
            }
            if (filters->staff_filter_count > 1) {
                format_text(text_buffer, filter_screen_text_5, empty_text);
                table_3 = *(s32 *)&frame.row_data[12];
                ((SearchEditSession *)&screens)->add_label(table_3, 5, row_5, 1, 0, 1, 2, silver_colour, text_buffer);
                if (filters->staff_required_count > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_3, 6, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text, 6, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_3, 6, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text);
                }
                format_text(text_buffer, filter_screen_text_6, filters->staff_required_count, filters->staff_filter_count);
                ((SearchEditSession *)&screens)->add_label(table_3, 7, row_5, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                if (filters->staff_required_count < filters->staff_filter_count) {
                    ((SearchEditSession *)&screens)->add_button(table_3, 8, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text, 7, 0);
                    return;
                }
                ((SearchEditSession *)&screens)->add_label(table_3, 8, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text);
            }
        } else {
            do {
                *count_3 = count_2;
                count_2++;
                count_3++;
            } while (count_2 <= 31);
            here::sort_array((u32)frame.text, 31, 1, (u32)compare_staff_attribute_names_setup);
            table_10 = *(s32 *)&frame.row_data[10];
            count = (s8 *)frame.text;
            for (count_10 = 31; count_10 != 0; count_10--) {
                attribute = *count;
                here::get_attribute_name(attribute, (u32)frame.arguments_2, 200, 0);
                print_to_text(text_buffer, leading_space_format, frame.arguments_2);
                if (filters->get_attribute_minimum(attribute, 0) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column, row_4, 1, 0, 1, 2, yellow_colour, text_buffer, 3, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_10, column, row_4, 1, 0, 1, 2, silver_colour, text_buffer, 3, attribute);
                }
                if (filters->get_attribute_minimum(attribute, 0) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 1, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text, 4, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_10, column + 1, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text);
                }
                print_to_text(text_buffer, number_format, filters->get_attribute_minimum(attribute, 0));
                if (filters->get_attribute_minimum(attribute, 0) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 2, row_4, 1, 0, 12, 2, yellow_colour, text_buffer, 18, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 2, row_4, 1, 0, 12, 2, filter_button_colour, text_buffer, 18, attribute);
                }
                if (filters->get_attribute_minimum(attribute, 0) < 20) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 3, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text, 5, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_10, column + 3, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text);
                }
                if (column == 0) {
                    column = 5;
                } else {
                    column = 0;
                    row_4++;
                }
                count++;
            }
            if (filters->player_filter_count > 1) {
                format_text(text_buffer, filter_screen_text_5, empty_text);
                table_2 = *(s32 *)&frame.row_data[12];
                ((SearchEditSession *)&screens)->add_label(table_2, 5, row_4, 1, 0, 1, 2, silver_colour, text_buffer);
                if (filters->player_required_count > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 6, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text, 6, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, 6, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, dash_text);
                }
                format_text(text_buffer, filter_screen_text_6, filters->player_required_count, filters->player_filter_count);
                ((SearchEditSession *)&screens)->add_label(table_2, 7, row_4, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                if (filters->player_required_count < filters->player_filter_count) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 8, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text, 7, 0);
                    return;
                }
                ((SearchEditSession *)&screens)->add_label(table_2, 8, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, plus_sign_text);
            }
        }
        return;
    }
    row_3 = 0;
    if (session[session->current_slot_index].search_kind != 4) {
        format_text(text_buffer, filter_screen_text_7);
        table_9 = *(s32 *)&frame.row_data[14];
        ((SearchEditSession *)&screens)->add_label(table_9, 0, 0, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_8, empty_text);
        if ((filters->active_filter_flags & 0x20000000000000i64) != 0) {
            param_c_52 = here::get_filter_bit_index(0, 0x200000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, 0, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_52, table_9);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_9, 1, 0, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x200000));
        }
        format_text(text_buffer, filter_screen_text_9);
        if ((filters->active_filter_flags & 0x40000000000000i64) != 0) {
            param_c_51 = here::get_filter_bit_index(0, 0x400000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, 0, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_51, table_9);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_9, 2, 0, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x400000));
        }
        if ((filters->active_filter_flags & 0x40000000000000i64) != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x80018, 0, 0, 0, 0, 4, 0, 1, 0, 0, 1, 2, filter_button_colour, (char *)&filters->field_7f, 25, 0, 0, table_9);
        }
        row_3 = 1;
    }
    format_text(text_buffer, nationality_label);
    table_8 = *(s32 *)&frame.row_data[4];
    ((SearchEditSession *)&screens)->add_label(table_8, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, filter_screen_text_10, empty_text);
    if ((filters->active_filter_flags & 1) != 0) {
        param_c_50 = here::get_filter_bit_index(1, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_50, table_8);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_8, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(1, 0));
    }
    code = nation_2->code;
    strcpy(text_buffer, code);
    if ((filters->active_filter_flags & 2) != 0) {
        param_c_49 = here::get_filter_bit_index(2, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_49, table_8);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_8, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(2, 0));
    }
    format_text(text_buffer, filter_screen_text_11);
    active_filter_flags_5 = filters->active_filter_flags;
    active_filter_flags_6 = filters->active_filter_flags;
    active_filter_flags_7 = filters->active_filter_flags;
    if ((filters->active_filter_flags & 4) == 0 && (active_filter_flags_7 & 8) == 0 && (active_filter_flags_6 & 16) == 0 && (active_filter_flags_5 & 32) == 0) {
        ((SearchEditSession *)&screens)->add_button(table_8, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(64, 0));
    } else {
        ((SearchEditSession *)&screens)->add_label(table_8, 3, row_3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    }
    active_filter_flags_2 = filters->active_filter_flags;
    active_filter_flags_3 = filters->active_filter_flags;
    active_filter_flags_4 = filters->active_filter_flags;
    if ((filters->active_filter_flags & 4) != 0 || (active_filter_flags_4 & 8) != 0 || (active_filter_flags_3 & 16) != 0 || (active_filter_flags_2 & 32) != 0) {
        area_3 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_8, 5, row_3, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        is_group_note_drawn = 0;
        if (nation_2->group_membership == 2) {
            format_text(text_buffer, filter_screen_text_12);
            param_c_48 = here::get_filter_bit_index(4, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, param_c_48, area_3);
            is_group_note_drawn = 1;
        }
        club_2 = manager->club;
        if (club_2 != 0 && is_special_english_club(club_2) != 0) {
            format_text(text_buffer, filter_screen_text_13);
            param_c_47 = here::get_filter_bit_index(8, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, param_c_47, area_3);
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
        } else if (is_group_note_drawn != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
        }
        result_5 = (s8 *)sort_nation_slots(0);
        for (count_9 = 35; count_9 != 0; count_9--) {
            nation_3 = nation_season_table[*result_5].nation;
            if (nation_3 != 0 && nation_3->league_standard > 8) {
                if ((filters->active_filter_flags & 16) != 0 && (s32)filters->nation_id == nation_3->id) {
                    print_to_text(text_buffer, dashed_separator_line);
                    get_nation_adjective(nation_3, long_text_buffer, 2000, 12);
                    ((SearchEditSession *)&screens)->add_button(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(nation_3));
                }
                get_nation_adjective(nation_3, frame.out_2, 200, 12);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.out_2, 0, 11, nation_3->id, area_3);
            }
            result_5++;
        }
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
        format_text(text_buffer, region_label);
        area_5 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        sorted_position_list_2 = (s8 *)get_sorted_position_list(12);
        for (count_8 = 14; count_8 != 0; count_8--) {
            get_region_name(*sorted_position_list_2, frame.arguments_2, 200, 12);
            if ((filters->active_filter_flags & 32) != 0 && filters->region_id == *sorted_position_list_2) {
                print_to_text(text_buffer, text_format, frame.arguments_2);
                ((SearchEditSession *)&screens)->add_label(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
            }
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.arguments_2, 0, 12, *sorted_position_list_2, area_5);
            sorted_position_list_2++;
        }
        active_filter_flags_9 = filters->active_filter_flags;
        if ((filters->active_filter_flags & 4) != 0) {
            format_text(text_buffer, filter_screen_text_14);
            ((SearchEditSession *)&screens)->add_label(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
        } else if ((active_filter_flags_9 & 8) != 0) {
            format_text(text_buffer, filter_screen_text_15);
            ((SearchEditSession *)&screens)->add_label(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
        }
    }
    row_3++;
    format_text(text_buffer, age_label);
    table = *(s32 *)&frame.row_data[2];
    ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, filter_screen_text_16, empty_text);
    if ((filters->active_filter_flags & 128) != 0) {
        param_c_46 = here::get_filter_bit_index(128, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_46, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(128, 0));
    }
    if (session[session->current_slot_index].search_kind == 3) {
        format_text(text_buffer, filter_screen_text_17);
        if ((filters->active_filter_flags & 0x2000) != 0) {
            param_c_45 = here::get_filter_bit_index(0x2000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_45, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x2000, 0));
        }
        format_text(text_buffer, filter_screen_text_18);
        if ((filters->active_filter_flags & 0x4000) != 0) {
            param_c_44 = here::get_filter_bit_index(0x4000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_44, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x4000, 0));
        }
        format_text(text_buffer, filter_screen_text_19);
        if ((filters->active_filter_flags & 0x8000) != 0) {
            param_c_43 = here::get_filter_bit_index(0x8000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_43, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x8000, 0));
        }
        format_text(text_buffer, filter_screen_text_20);
        if ((filters->active_filter_flags & 0x10000) != 0) {
            param_c_42 = here::get_filter_bit_index(0x10000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 5, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_42, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 5, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x10000, 0));
        }
        format_text(text_buffer, filter_screen_text_21);
        if ((filters->active_filter_flags & 0x20000) != 0) {
            param_c_41 = here::get_filter_bit_index(0x20000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 6, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_41, table);
            goto go_on_3;
        }
        filter_button_id = here::get_filter_bit_index(0x20000, 0);
    } else {
        format_text(text_buffer, filter_screen_text_22);
        if ((filters->active_filter_flags & 256) != 0) {
            param_c_40 = here::get_filter_bit_index(256, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_40, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(256, 0));
        }
        format_text(text_buffer, filter_screen_text_23);
        if ((filters->active_filter_flags & 512) != 0) {
            param_c_39 = here::get_filter_bit_index(512, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_39, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(512, 0));
        }
        format_text(text_buffer, filter_screen_text_24);
        if ((filters->active_filter_flags & 1024) != 0) {
            param_c_38 = here::get_filter_bit_index(1024, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_38, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(1024, 0));
        }
        format_text(text_buffer, filter_screen_text_25);
        if ((filters->active_filter_flags & 2048) != 0) {
            param_c_37 = here::get_filter_bit_index(2048, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 5, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_37, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 5, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(2048, 0));
        }
        format_text(text_buffer, filter_screen_text_26);
        if ((filters->active_filter_flags & 0x1000) != 0) {
            param_c_36 = here::get_filter_bit_index(0x1000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 6, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_36, table);
            goto go_on_3;
        }
        filter_button_id = here::get_filter_bit_index(0x1000, 0);
    }
    ((SearchEditSession *)&screens)->add_button(table, 6, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, filter_button_id);
    go_on_3:;
    row_3++;
    format_text(text_buffer, filter_screen_text_27);
    ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, filter_screen_text_28, empty_text);
    if ((filters->active_filter_flags & 0x40000) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x40000, 0));
    }
    first_language_name = (char *)here::get_language_name(nation_2->first_language);
    strcpy(text_buffer, first_language_name);
    if ((filters->active_filter_flags & 0x80000) != 0 && filters->language_mode == 1) {
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 13, 1);
    }
    second_language = nation_2->second_language;
    if (second_language >= 1 && second_language <= 64) {
        second_language_name = (char *)here::get_language_name(second_language);
        strcpy(text_buffer, second_language_name);
        if ((filters->active_filter_flags & 0x80000) != 0 && filters->language_mode == 2) {
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 13, 2);
        }
    }
    third_language = nation_2->third_language;
    if (third_language >= 1 && third_language <= 64) {
        third_language_name = (char *)here::get_language_name(third_language);
        strcpy(text_buffer, third_language_name);
        if ((filters->active_filter_flags & 0x80000) != 0 && filters->language_mode == 3) {
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 13, 3);
        }
    }
    row_3++;
    format_text(text_buffer, filter_screen_text_29);
    table_7 = *(s32 *)&frame.row_data[6];
    ((SearchEditSession *)&screens)->add_label(table_7, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, filter_screen_text_30, empty_text);
    if ((filters->active_filter_flags & 0x100000) != 0) {
        param_c_35 = here::get_filter_bit_index(0x100000, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_35, table_7);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_7, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x100000, 0));
    }
    strcpy(text_buffer, code);
    if ((filters->active_filter_flags & 0x200000) != 0) {
        param_c_34 = here::get_filter_bit_index(0x200000, 0);
        table_6 = *(s32 *)&frame.row_data[6];
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_34, table_6);
    } else {
        ((SearchEditSession *)&screens)->add_button(*(s16 *)&frame.row_data[6], 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x200000, 0));
        table_6 = *(s32 *)&frame.row_data[6];
    }
    format_text(text_buffer, filter_screen_text_31);
    if ((filters->active_filter_flags & 0x400000) != 0) {
        param_c_33 = here::get_filter_bit_index(0x400000, 0);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_33, table_6);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_6, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x400000, 0));
    }
    format_text(text_buffer, filter_screen_text_11);
    active_filter_flags_8 = filters->active_filter_flags;
    if ((filters->active_filter_flags & 0x800000i64) == 0 && (active_filter_flags_8 & 0x1000000) == 0) {
        ((SearchEditSession *)&screens)->add_button(table_6, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x2000000, 0));
    } else {
        ((SearchEditSession *)&screens)->add_label(table_6, 4, row_3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    }
    filter_flags = filters->active_filter_flags;
    if ((filters->active_filter_flags & 0x800000i64) != 0 || (filter_flags & 0x1000000) != 0) {
        area_2 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_6, 6, row_3, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        result_3 = (s8 *)sort_nation_slots(0);
        for (count_7 = 35; count_7 != 0; count_7--) {
            nation = nation_season_table[*result_3].nation;
            if (nation != 0 && nation->league_standard > 8) {
                if ((filters->active_filter_flags & 0x800000i64) != 0 && (s32)filters->work_nation_id == nation->id) {
                    print_to_text(text_buffer, text_format, nation->short_name);
                    ((SearchEditSession *)&screens)->add_button(table_6, 5, row_3, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(nation));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, nation->short_name, 0, 14, nation->id, area_2);
            }
            result_3++;
        }
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
        format_text(text_buffer, region_label);
        area_4 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_2));
        sorted_position_list = (s8 *)get_sorted_position_list(-1);
        for (left = 14; left != 0; left--) {
            get_region_name(*sorted_position_list, frame.arguments_2, 200, -1);
            if ((filters->active_filter_flags & 0x1000000) != 0 && filters->work_region_id == *sorted_position_list) {
                print_to_text(text_buffer, text_format, frame.arguments_2);
                ((SearchEditSession *)&screens)->add_label(table_6, 5, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
            }
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.arguments_2, 0, 15, *sorted_position_list, area_4);
            sorted_position_list++;
        }
    }
    if (session[session->current_slot_index].search_kind == 3) {
        row_2 = row_3 + 1;
        format_text(text_buffer, filter_screen_text_32);
        table_5 = *(s32 *)&frame.row_data[8];
        ((SearchEditSession *)&screens)->add_label(table_5, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_33, empty_text);
        if ((filters->active_filter_flags & 0x80000000000i64) != 0) {
            param_c_32 = here::get_filter_bit_index(0, 2048);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_32, table_5);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_5, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 2048));
        }
        format_text(text_buffer, filter_screen_text_9);
        if ((filters->active_filter_flags & 0x100000000000i64) != 0) {
            param_c_31 = here::get_filter_bit_index(0, 0x1000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_31, table_5);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_5, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x1000));
        }
        if ((filters->active_filter_flags & 0x100000000000i64) != 0) {
            area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_5, 4, row_2, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
            format_text(text_buffer, manager_job_name);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 3, area);
            if (filters->level_filter == 3) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, filter_screen_text_34);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 4, area);
            if (filters->level_filter == 4) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, coach_job_name);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 5, area);
            if (filters->level_filter == 5) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, job_title_text_30);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 6, area);
            if (filters->level_filter == 6) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, job_title_text_38);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 7, area);
            if (filters->level_filter == 7) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, search_form_page_text_2);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 8, area);
            if (filters->level_filter == 8) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, unemployed_job_name);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 9, area);
            if (filters->level_filter == 9) {
                strcpy(frame.arguments, text_buffer);
            }
            print_to_text(text_buffer, text_format, frame.arguments);
            ((SearchEditSession *)&screens)->add_label(*(s16 *)&frame.row_data[8], 3, row_2, 1, 0, 1, 2, yellow_colour, text_buffer);
        }
    } else {
        row_3++;
        format_text(text_buffer, value_column_label);
        table_4 = *(s32 *)&frame.row_data[8];
        ((SearchEditSession *)&screens)->add_label(table_4, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_35, empty_text);
        if ((filters->active_filter_flags & 0x4000000) != 0) {
            param_c_29 = here::get_filter_bit_index(0x4000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_29, table_4);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_4, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x4000000, 0));
        }
        format_text(text_buffer, filter_screen_text_36);
        if ((filters->active_filter_flags & 0x8000000) != 0) {
            param_c_28 = here::get_filter_bit_index(0x8000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_28, table_4);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_4, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x8000000, 0));
        }
        if ((filters->active_filter_flags & 0x8000000) != 0) {
            result = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_4, 4, row_3, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
            for (i = 7; i >= -1; i--) {
                if (i == -1) {
                    format_text(frame.out, free_label);
                } else if (i < 7) {
                    ((Cash *)&money)->set_from_preset(i);
                    format_money_amount(frame.arguments, 200, ((Cash *)&money)->get_converted_amount(5), 5);
                    print_to_text(frame.out, filter_screen_text_37, frame.arguments);
                } else {
                    ((Cash *)&money)->set_from_preset((s8)(i - 1));
                    format_money_amount(frame.arguments, 200, ((Cash *)&money)->get_converted_amount(5), 5);
                    print_to_text(frame.out, filter_screen_text_38, frame.arguments);
                }
                if (i == filters->status_filter) {
                    print_to_text(text_buffer, text_format, frame.out);
                    ((SearchEditSession *)&screens)->add_label(table_4, 3, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.out, 0, 17, i, result);
            }
        }
        row_3++;
        format_text(text_buffer, filter_screen_text_39);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_40, empty_text);
        if ((filters->active_filter_flags & 0x10000000) != 0) {
            param_c_27 = here::get_filter_bit_index(0x10000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_27, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x10000000, 0));
        }
        format_text(text_buffer, filter_screen_text_41);
        if ((filters->active_filter_flags & 0x20000000) != 0) {
            param_c_26 = here::get_filter_bit_index(0x20000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_26, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x20000000, 0));
        }
        format_text(text_buffer, filter_screen_text_42);
        if ((filters->active_filter_flags & 0x40000000) != 0) {
            param_c_25 = here::get_filter_bit_index(0x40000000, 0);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_25, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x40000000, 0));
        }
        row_3++;
        format_text(text_buffer, contract_label);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_43, empty_text);
        if ((filters->active_filter_flags & 0x380000000i64) == 0) {
            param_c_24 = here::get_filter_bit_index(0x80000000u, 3);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_24, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x80000000u, 3));
        }
        format_text(text_buffer, filter_screen_text_44);
        if ((filters->active_filter_flags & 0x100000000i64) != 0) {
            param_c_23 = here::get_filter_bit_index(0, 1);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_23, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 1));
        }
        format_text(text_buffer, filter_screen_text_45);
        if ((filters->active_filter_flags & 0x200000000i64) != 0) {
            param_c_22 = here::get_filter_bit_index(0, 2);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_22, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 2));
        }
        if (fifa_transfer_rules_mode == 1) {
            format_text(text_buffer, filter_screen_text_46, empty_text);
            if ((filters->active_filter_flags & 0x80000000i64) != 0) {
                param_c_21 = here::get_filter_bit_index(0x80000000u, 0);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_21, table);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0x80000000u, 0));
            }
        }
        row_3++;
        format_text(text_buffer, filter_screen_text_47);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_48, empty_text);
        if ((filters->active_filter_flags & 0x400000000i64) != 0) {
            param_c_20 = here::get_filter_bit_index(0, 4);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_20, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 4));
        }
        format_text(text_buffer, filter_screen_text_49);
        if ((filters->active_filter_flags & 0x800000000i64) != 0) {
            param_c_19 = here::get_filter_bit_index(0, 8);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_19, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 8));
        }
        format_text(text_buffer, filter_screen_text_50);
        if ((filters->active_filter_flags & 0x1000000000i64) != 0) {
            param_c_18 = here::get_filter_bit_index(0, 16);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_18, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 16));
        }
        format_text(text_buffer, filter_screen_text_51);
        if ((filters->active_filter_flags & 0x2000000000i64) != 0) {
            param_c_17 = here::get_filter_bit_index(0, 32);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_17, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 32));
        }
        format_text(text_buffer, filter_screen_text_52);
        if ((filters->active_filter_flags & 0x4000000000i64) != 0) {
            param_c_16 = here::get_filter_bit_index(0, 64);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 5, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_16, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 5, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 64));
        }
        row_2 = row_3 + 1;
        format_text(text_buffer, filter_screen_text_53);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_54, empty_text);
        if ((filters->active_filter_flags & 0x8000000000i64) != 0) {
            param_c_15 = here::get_filter_bit_index(0, 128);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_15, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 128));
        }
        format_text(text_buffer, left_position_label);
        if ((filters->active_filter_flags & 0x10000000000i64) != 0) {
            param_c_14 = here::get_filter_bit_index(0, 256);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_14, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 256));
        }
        format_text(text_buffer, centre_position_label);
        if ((filters->active_filter_flags & 0x20000000000i64) != 0) {
            param_c_13 = here::get_filter_bit_index(0, 512);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_13, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 512));
        }
        format_text(text_buffer, right_position_label);
        if ((filters->active_filter_flags & 0x40000000000i64) != 0) {
            param_c_12 = here::get_filter_bit_index(0, 1024);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_12, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 1024));
        }
    }
    if (session[session->current_slot_index].search_kind == 4) {
        row_2++;
        format_text(text_buffer, filter_screen_text_55);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_56, empty_text);
        if ((filters->active_filter_flags & 0x80000000000000i64) != 0) {
            param_c_30 = here::get_filter_bit_index(0, 0x800000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_30, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x800000));
        }
        format_text(text_buffer, comp_stats_format_record_period_text_1);
        if ((filters->active_filter_flags & 0x100000000000000i64) != 0) {
            param_c_11 = here::get_filter_bit_index(0, 0x1000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_11, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x1000000));
        }
        format_text(text_buffer, filter_screen_text_57);
        if ((filters->active_filter_flags & 0x200000000000000i64) != 0) {
            param_c_10 = here::get_filter_bit_index(0, 0x2000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_10, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x2000000));
        }
    }
    if (session[session->current_slot_index].search_kind != 3) {
        row_2++;
        format_text(text_buffer, filter_screen_text_58);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_59, empty_text);
        if ((filters->active_filter_flags & 0x200000000000i64) != 0) {
            param_c_9 = here::get_filter_bit_index(0, 0x2000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_9, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x2000));
        }
        format_text(text_buffer, filter_screen_text_60, empty_text);
        if ((filters->active_filter_flags & 0x400000000000i64) != 0) {
            param_c_8 = here::get_filter_bit_index(0, 0x4000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_8, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x4000));
        }
    }
    row_2++;
    format_text(text_buffer, filter_screen_text_61, empty_text);
    ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, filter_screen_text_62, empty_text);
    if ((filters->active_filter_flags & 0x800000000000i64) != 0) {
        param_c_7 = here::get_filter_bit_index(0, 0x8000);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_7, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x8000));
    }
    format_text(text_buffer, yes_label);
    if ((filters->active_filter_flags & 0x1000000000000i64) != 0) {
        param_c_6 = here::get_filter_bit_index(0, 0x10000);
        ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_6, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x10000));
    }
    if (session[session->current_slot_index].search_kind != 3) {
        row_2++;
        format_text(text_buffer, filter_screen_text_63);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, filter_screen_text_64, empty_text);
        if ((filters->active_filter_flags & 0x4000000000000000i64) != 0) {
            param_c_5 = here::get_filter_bit_index(0, 0x40000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_5, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x40000000));
        }
        format_text(text_buffer, filter_screen_text_65, empty_text);
        if ((filters->active_filter_flags & -0x8000000000000000i64) != 0) {
            param_c_4 = here::get_filter_bit_index(0, 0x80000000u);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_4, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x80000000u));
        }
    }
    if (session[session->current_slot_index].search_kind != 3 && manager->club != 0) {
        row = row_2 + 1;
        format_text(text_buffer, filter_screen_text_66);
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, no_label);
        if ((filters->active_filter_flags & 0x400000000000000i64) != 0) {
            param_c_3 = here::get_filter_bit_index(0, 0x4000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 1, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_3, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x4000000));
        }
        format_text(text_buffer, yes_label);
        if ((filters->active_filter_flags & 0x800000000000000i64) != 0) {
            param_c_2 = here::get_filter_bit_index(0, 0x8000000);
            ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 2, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_2, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x8000000));
        }
        if (has_internal_reserves(manager->club) != 0) {
            format_text(text_buffer, filter_screen_text_67);
            if ((filters->active_filter_flags & 0x1000000000000000i64) != 0) {
                param_c = here::get_filter_bit_index(0, 0x10000000);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c, table);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x10000000));
            }
            format_text(text_buffer, reserve_competition_name);
            if ((filters->active_filter_flags & 0x2000000000000000i64) != 0) {
                reserve_icon = here::get_filter_bit_index(0, 0x20000000);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, reserve_icon, table);
                return;
            }
            ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x20000000));
            return;
        }
        if (get_linked_club(manager->club, 0, 1) != 0) {
            format_text(text_buffer, filter_screen_text_68, empty_text);
            if ((filters->active_filter_flags & 0x1000000000000000i64) != 0) {
                first_icon = here::get_filter_bit_index(0, 0x10000000);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 3, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, first_icon, table);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x10000000));
            }
            format_text(text_buffer, filter_screen_text_69, empty_text);
            if ((filters->active_filter_flags & 0x2000000000000000i64) != 0) {
                second_icon = here::get_filter_bit_index(0, 0x20000000);
                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, 4, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, second_icon, table);
                return;
            }
            ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::get_filter_bit_index(0, 0x20000000));
        }
    }
}
