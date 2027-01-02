// tactics_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00899a50 plays
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
struct TacticsScreenObject { u8 body[0xc4e2]; TacticsScreenObject(s32, s32, s32, s32, s32, s32); };  // fn_008a7440
namespace here {
    void destroy_rows();  // fn_00453c10
    void clear_match_engine_pointer();  // fn_006ebd60
}
void before() {}

void open_tactics_screen(Club *club, s32 view, MatchEng *match, s32 flag_4, s32 opponent, s32 flag_6)
{
    char text[264];
    u8 frame[4];
    s32 *tactics_state;
    if (club == 0) {
        REPORT_ERROR(tactics_screens_source, 380);
        return;
    }
    if (flag_4 != 0 && flag_6 != 0) {
        REPORT_ERROR(tactics_screens_source, 387);
        return;
    }
    tactics_state = (s32 *)new TacticsScreenObject((s32)club, (s32)match, view, flag_4, opponent, flag_6);
    s32 draw_callback = (u32)redraw_tactics_screen;
    if (view == 0) {
        draw_callback = (u32)draw_tactics_screen;
    }
    if (tactics_state[912] != 0) {
        if (screens.open_page(draw_callback, (char *)(u32)on_tactics_click, 0, (char *)(u32)free_tactics_screen, 0) == 0) {
            *(s32 *)&text = (s32)tactics_state;
            if (tactics_state != 0) {
                s32 upper_block_address = (s32)tactics_state + 0x8682;
                *(s32 *)((u8 *)&text + 4) = upper_block_address;
                destroy_object_array(upper_block_address + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
                s32 middle_block_address = (s32)tactics_state + 0x4a63;
                *(s32 *)((u8 *)&text + 4) = middle_block_address;
                destroy_object_array(middle_block_address + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
                s32 lower_block_address = (s32)(tactics_state + 913);
                *(s32 *)((u8 *)&text + 4) = lower_block_address;
                destroy_object_array(lower_block_address + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
                destroy_object_array((s32)tactics_state + 311, 1573, 2, (u32)here::destroy_rows);
                delete_object((s32)tactics_state);
            }
            return;
        }
    } else if (screens.open_page(draw_callback, (char *)(u32)on_tactics_click, 1, 0, (char *)(u32)close_tactics_screen_applying) == 0) {
        *(s32 *)((u8 *)&text + 4) = (s32)tactics_state;
        if (tactics_state != 0) {
            s32 modal_upper_block_address = (s32)tactics_state + 0x8682;
            *(s32 *)&text = modal_upper_block_address;
            destroy_object_array(modal_upper_block_address + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
            s32 modal_middle_block_address = (s32)tactics_state + 0x4a63;
            *(s32 *)&text = modal_middle_block_address;
            destroy_object_array(modal_middle_block_address + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
            s32 modal_lower_block_address = (s32)(tactics_state + 913);
            *(s32 *)&text = modal_lower_block_address;
            destroy_object_array(modal_lower_block_address + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
            destroy_object_array((s32)tactics_state + 311, 1573, 2, (u32)here::destroy_rows);
            delete_object((s32)tactics_state);
        }
        return;
    }
    s32 in_match = tactics_state[1];
    screens.set_page_value(0, (s32)tactics_state, 0);
    screens.set_page_value(1, (s32)club, 0);
    screens.set_page_value(2, (s32)match, 0);
    screens.set_page_value(3, view, 0);
    screens.set_page_value(4, flag_4, 0);
    screens.set_page_value(5, 0, 0);
    screens.set_page_value(6, 0, 0);
    screens.set_page_value(7, opponent, 0);
    screens.set_page_value(8, flag_6, 0);
    screens.set_page_value(9, -1, 0);
    screens.set_page_value(10, (s8)(in_match != 0 ? 6 : 2), 0);
}

// fn_00899e50 exact
struct Each1be_fn_006ebd60 { u8 body[0x1be]; ~Each1be_fn_006ebd60(); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct TacticsFormationBase { Blank m_0; u8 gap_1[0x18f0]; Each1be_fn_006ebd60 m_18f1[20]; ~TacticsFormationBase(); };  // fn_00899e50
#pragma pack(pop)

TacticsFormationBase::~TacticsFormationBase()
{
    s32 self = (s32)this;
    u8 frame[4];
}

// fn_00899ea0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 view_label_2[];
extern "C" u8 number_format[];
extern "C" u8 asterisk_text[];
extern "C" u8 cancel_label[];
extern "C" u8 club_screen_text_6[];  // g_0098e828
extern "C" u8 tactics_label[];
extern "C" u8 no_label[];
extern "C" u8 yes_label[];
extern "C" u8 percent_format[];
extern "C" u8 injured_tag[];
extern "C" u8 goals_column_label[];
extern "C" u8 condition_label[];
extern "C" u8 form_label[];
extern "C" u8 positions_label[];
extern "C" u8 ok_label[];
extern "C" u8 sweeper_label[];
extern "C" u8 attacking_352_formation_name[];
extern "C" u8 delete_button_text[];
extern "C" u8 numbered_list_format[];
extern "C" u8 search_screen_text_11[];  // g_00a7e770
extern "C" u8 search_screen_text_10[];  // g_00a7e778
extern "C" u8 search_screen_text_7[];  // g_00a7e7a4
extern "C" u8 save_as_label[];
extern "C" u8 save_label[];
extern "C" u8 load_label[];
extern "C" u8 formation_532_attacking_name[];
extern "C" u8 formation_532_defensive_name[];
extern "C" u8 formation_352_defensive_name[];
extern "C" u8 formation_442_diamond_name[];
extern "C" u8 formation_442_attacking_name[];
extern "C" u8 formation_442_defensive_name[];
extern "C" u8 tactics_screens_source[];
extern "C" u8 tactics_screen_text_51[];  // g_00a8b980
extern "C" u8 tactics_screen_text_50[];  // g_00a8b984
extern "C" u8 tactics_screen_text_49[];  // g_00a8b9ac
extern "C" u8 tactics_screen_text_48[];  // g_00a8b9e8
extern "C" u8 tactics_screen_text_47[];  // g_00a8ba0c
extern "C" u8 tactics_screen_text_46[];  // g_00a8ba2c
extern "C" u8 tactics_screen_text_45[];  // g_00a8ba6c
extern "C" u8 tactics_screen_text_44[];  // g_00a8baa4
extern "C" u8 tactics_screen_text_43[];  // g_00a8bae4
extern "C" u8 tactics_screen_text_42[];  // g_00a8bb24
extern "C" u8 tactics_screen_text_41[];  // g_00a8bb5c
extern "C" u8 tactics_screen_text_40[];  // g_00a8bb9c
extern "C" u8 tactics_screen_text_39[];  // g_00a8bbbc
extern "C" u8 tactics_screen_text_38[];  // g_00a8bbdc
extern "C" u8 tactics_screen_text_37[];  // g_00a8bbfc
extern "C" u8 tactics_screen_text_36[];  // g_00a8bc1c
extern "C" u8 tactics_screen_text_35[];  // g_00a8bc3c
extern "C" u8 tactics_screen_text_34[];  // g_00a8bc58
extern "C" u8 tackling_hard_label[];
extern "C" u8 tackling_easy_label[];
extern "C" u8 tackling_normal_label[];
extern "C" u8 tactics_screen_text_33[];  // g_00a8bcd8
extern "C" u8 passing_long_label[];
extern "C" u8 passing_direct_label[];
extern "C" u8 passing_short_label[];
extern "C" u8 passing_mixed_label[];
extern "C" u8 tactics_screen_text_32[];  // g_00a8bda8
extern "C" u8 tactics_screen_text_31[];  // g_00a8bdd4
extern "C" u8 tactics_screen_text_30[];  // g_00a8bddc
extern "C" u8 tactics_screen_text_29[];  // g_00a8bdf0
extern "C" u8 tactics_screen_text_28[];  // g_00a8be00
extern "C" u8 tactics_screen_text_27[];  // g_00a8be0c
extern "C" u8 tactics_screen_text_26[];  // g_00a8be18
extern "C" u8 tactics_screen_text_25[];  // g_00a8be24
extern "C" u8 tactics_screen_text_24[];  // g_00a8be30
extern "C" u8 tactics_screen_text_23[];  // g_00a8be3c
extern "C" u8 tactics_screen_text_22[];  // g_00a8be44
extern "C" u8 tactics_screen_text_21[];  // g_00a8be4c
extern "C" u8 tactics_screen_text_20[];  // g_00a8be58
extern "C" u8 tactics_screen_text_19[];  // g_00a8be60
extern "C" u8 tactics_screen_text_18[];  // g_00a8be68
extern "C" u8 tactics_screen_text_17[];  // g_00a8be70
extern "C" u8 tactics_screen_text_16[];  // g_00a8be78
extern "C" u8 tactics_screen_text_15[];  // g_00a8bea0
extern "C" u8 tactics_screen_text_14[];  // g_00a8beac
extern "C" u8 tactics_screen_text_13[];  // g_00a8bec0
extern "C" u8 tactics_screen_text_12[];  // g_00a8becc
extern "C" u8 tactics_screen_text_11[];  // g_00a8bedc
extern "C" u8 tactics_screen_text_10[];  // g_00a8beec
extern "C" u8 tactics_screen_text_9[];  // g_00a8befc
extern "C" u8 tactics_screen_text_8[];  // g_00a8bf08
extern "C" u8 tactics_screen_text_7[];  // g_00a8bf18
extern "C" u8 tactics_screen_text_6[];  // g_00a8bf28
extern "C" u8 pressing_heading_text[];
extern "C" u8 tackling_heading_text[];
extern "C" u8 passing_heading_text[];
extern "C" u8 tactics_screen_text_5[];  // g_00a8bf58
extern "C" u8 tactics_screen_text_4[];  // g_00a8bf68
extern "C" u8 tactics_screen_text_3[];  // g_00a8bf78
extern "C" u8 tactics_screen_text_2[];  // g_00a8bf84
extern "C" u8 tactics_screen_text_1[];  // g_00a8bf94
extern "C" u8 team_instructions_title[];
extern "C" u8 empty_text[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" s16 silver_colour;
extern "C" s16 grey_colour;
extern "C" s16 light_grey_colour;
extern "C" s16 red_colour;
extern "C" s16 dark_green_colour;
extern "C" s16 orange_colour;
extern "C" s16 dark_blue_colour;
extern "C" s16 pale_cyan_colour;
extern "C" s16 black_colour;
extern "C" s16 yellow_colour;
extern "C" s16 navy_colour;
extern "C" s32 human_managers;
extern "C" u8 left_button_down[];
extern "C" s8 g_00b7434a;
extern "C" s32 player_stats;
extern "C" u8 screens[];
extern "C" u8 page_managers[];
extern "C" u8 page_displays[];
extern "C" s16 current_page;
extern "C" s32 tactics_manager;
extern "C" u8 player_position_marker_colour[];  // g_00de1d0c
extern "C" s16 green_64_colour;
extern "C" u8 green_144_colour[];  // g_00de1e18
extern "C" s8 tactics_late_colour_static_guard;  // g_00de1e1a
extern "C" s16 current_ball_zone_colour;  // g_00de1e1c
extern "C" s16 green_96_colour;
extern "C" s16 previous_ball_zone_colour;  // g_00de1e22
extern "C" s8 tactics_colour_static_guard;  // g_00de1f30
extern "C" s16 mid_green_colour;
extern "C" s16 substitute_shirt_colour;  // g_00de1f36
extern "C" u8 movement_target_marker_colour[];  // g_00de1f38
extern "C" u8 text_buffer[];
extern "C" s32 abs(s32);
extern "C" double atan2(double, double);
void set_club_background(s32, s32, s32);  // fn_0041c250
void set_competition_background(s32, s32, s32);  // fn_0041c410
s32 set_stadium_background(s32, s32, s32);  // fn_0041c670
s32 is_national_team(s32);  // fn_0053b900
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void format_player_position(s32, s32, s32, s32);  // fn_0053ee50
s8 get_colour_group(s32);  // fn_00540520
void split_position_mask(s32, s32, s32);  // fn_005b73a0
s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
void show_message(s32, s32, s32);  // fn_005e8290
s16 add_back_next_buttons(s32, s32);  // fn_005edcc0
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_menubar(s32, s32);  // fn_0075db00
s32 count_human_managers(s32);  // fn_00838d10
void draw_pitch(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008ac600
void get_position_on_pitch(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008ad780
s8 get_bit_number(s32, s32);  // fn_008adbb0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 string_length_checked(s32, s32);  // fn_00951c50
extern "C" double cos(double);
struct TacticsScreenObject { u8 body[0xc4e2]; TacticsScreenObject(s32, s32, s32, s32, s32, s32); };  // fn_008a7440
extern "C" double sin(double);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s32 get_slot_position(s8, s32);  // fn_005b2ae0
    s32 has_player_in_formation(s32, s32);  // fn_005b2e80
    s8 find_slot_of_player(s16);  // fn_005b2f10
    s32 find_duplicate_slot(s8, s32);  // fn_005b3460
    void get_man_zone_position(s32, s32, s32, s32);  // fn_005b3c70
    s32 check_place_rivalry(s8, s8, s32, s32);  // fn_005b4ee0
    s64 get_slot_instructions(s32);  // fn_005b5270
    s8 get_man_status(s8);  // fn_005b57c0
    void get_recent_file(s32, s32, s32, s32, s32, s32);  // fn_005fc760
    s32 get_manager_text_buffer(s32);  // fn_005fde40
    void format_recent_ratings(s32, s32, s32);  // fn_007c1660
    void format_player_stat(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_007c25b0
    s32 is_newest_page();  // fn_007febb0
    s32 is_first_page(s32);  // fn_007fec60
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32);  // fn_00803fd0
    void draw_button(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_00804030
    s32 add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
    s32 get_formation(s16, s32);  // fn_00896570
    void format_tactics_title(s32, s32, s32, s32);  // fn_008a8330
    void reset_position(s8, s32);  // fn_008a94d0
    s32 is_position_highlighted(s32);  // fn_008a9fa0
    void format_shirt_number(s8, s32, s32, s32, s32);  // fn_008aa200
    void format_shirt_player_name(s8, s32, s32, s32, s32, s32);  // fn_008aa550
    s32 get_shirt_position(s8, s32, s32);  // fn_008aa9d0
    s32 is_shirt_off_pitch(s8, s32);  // fn_008aaaa0
    s8 get_shirt_yellow_cards(s8, s32);  // fn_008aabb0
    s8 get_shirt_red_cards(s8, s32);  // fn_008aacb0
    void format_shirt_status(s8, s32, s32, s32, s32);  // fn_008aadb0
    s8 get_shirt_condition(s32, s32);  // fn_008aafd0
    s8 get_shirt_match_rating(s8, s32);  // fn_008ab150
    s8 get_shirt_goals(s8, s32);  // fn_008ab260
    s32 is_shirt_on_team(s8, s32);  // fn_008ab360
    s32 get_shirt_person(s8, s32);  // fn_008ab480
    s8 find_shirt_at_position(s8, s32, s32);  // fn_008ab670
    s32 get_marking_target(s32, s32);  // fn_008abb50
    s32 get_marker_of_shirt(s32, s32);  // fn_008abd00
};

s16 draw_tactics_screen()  // fn_00899ea0
{
    u8 whole_frame[2344];



    u8 frame[4];






















    s32 has_more;
    s16 button_bar;
    s32 state;
    s8 i;
    s32 disc_centre_y;
    s32 disc_top;
    s32 disc_size;
    s32 disc_pitch_width;
    s32 disc_pitch_left;
    s32 disc_bottom;
    s32 disc_centre_x;
    s32 disc_left;
    s32 disc_right;
    s32 colour_d;
    s16 disc_green;
    s8 disc_low_bit;
    s8 slot_player;
    s32 current_row_offset;
    s32 current_pitch_height;
    s32 current_pitch_bottom;
    s32 current_grid_row;
    s32 previous_row_offset;
    s32 previous_pitch_height;
    s32 previous_pitch_bottom;
    s32 previous_grid_row;
    s32 previous_cell_high;
    u32 previous_cell;
    s8 position;
    s32 to_top;
    s32 to_cell_size;
    s32 to_pitch_width;
    s32 to_pitch_left;
    s32 to_bottom;
    s32 to_half_height;
    s32 to_left;
    s32 to_right;
    s32 from_top;
    s32 from_cell_size;
    s32 from_pitch_width;
    s32 from_pitch_left;
    s32 from_bottom;
    s32 rivalry_formation;
    s32 from_left;
    s32 grid_column;
    s32 grid_row;
    s32 grid_pitch_bottom;
    s8 position_2;
    s32 result;
    s16 marker_green;
    s16 value_41;
    s32 colour_e;
    s32 param_c;
    s32 colour_d_2;
    s32 style;
    s32 marker_y;
    s32 bottom;
    s32 marker_x;
    s16 marker_dark_green;
    s32 value_45;
    s16 position_low_bit;
    s32 slot_player_2;
    s32 marker_formation;
    s32 club;
    s8 slot;
    double number;
    double number_2;
    s32 arrow_delta_x;
    s32 bottom_2;
    s32 arrow_delta_y;
    s32 style_2;
    double number_3;
    s32 style_3;
    s32 bottom_3;
    s8 slot_2;
    s32 arrow_formation;
    s32 slot_player_3;
    s32 player_in_formation;
    s32 club_2;
    s32 slot_player_4;
    s32 arrow_match_engine;
    s32 club_3;
    s32 default_shirt_colour;
    s16 yellow_shirt_colour;
    s32 colour;
    s32 colour_2;
    s32 colour_3;
    s8 shirt;
    s16 table;
    s32 row;
    s32 param_c_2;
    s16 text_colour;
    s8 shirt_byte_36_3;
    s8 shirt_byte_27;
    s8 shirt_condition;
    s8 tab;
    s32 marker;
    s32 marking_target;
    s8 man_status;
    s64 instruction_flags;
    s8 bit_number;
    s32 second_stat_tab_entry;
    s32 player;
    s32 rating_tab_entry;
    s32 stat_tab_entry;
    s32 player_2;
    s32 position_tab_entry;
    s16 colour_e_2;
    s32 engine_match;
    s32 shirt_position;
    s8 next_search_index;
    Person *shirt_person;
    s8 next_compare_index;
    Person *shirt_person_2;
    s8 selected_shirt;
    s8 next_selected_index;
    Person *shirt_person_3;
    s8 param_c_3;
    s8 checked_index;
    s8 assigned_shirt;
    s8 sum_of_last_three;
    s8 sum_of_first_three;
    s8 sum_of_first_two;
    s16 table_2;
    s16 area;
    s16 result_2;
    s16 area_2;
    s8 recent_file_index;
    s16 tab_area;
    s32 param_c_4;
    s32 top;
    s32 persons_left;
    s16 result_3;
    s32 person;
    Person *listed_person;
    s32 persons_checked;
    s32 persons_base;
    s32 state_copy;
    s32 result_4;
    s8 idx;
    s32 formation;
    Tactics *tactics_manager_copy;
    s32 tab_bar;
    s32 team;
    s8 late_colour_flags;
    s8 colour_init_flags;
    s8 first_colour_flags;
    first_colour_flags = tactics_colour_static_guard;
    if ((s8)(first_colour_flags & 1) == 0) {
        tactics_colour_static_guard = first_colour_flags | 1;
        substitute_shirt_colour = make_pixel_colour(0, 0, 64, 0);
    }
    if ((s8)(tactics_colour_static_guard & 2) == 0) {
        tactics_colour_static_guard = tactics_colour_static_guard | 2;
        *(s16 *)green_144_colour = make_pixel_colour(0, -112, 0, 0);
    }
    if ((s8)(tactics_colour_static_guard & 4) != 0) {
        colour_init_flags = tactics_colour_static_guard;
    } else {
        colour_init_flags = tactics_colour_static_guard | 4;
        tactics_colour_static_guard = colour_init_flags;
        *(s16 *)player_position_marker_colour = silver_colour;
    }
    if ((s8)(colour_init_flags & 8) == 0) {
        colour_init_flags = colour_init_flags | 8;
        tactics_colour_static_guard = colour_init_flags;
        *(s16 *)movement_target_marker_colour = orange_colour;
    }
    if ((s8)(colour_init_flags & 16) == 0) {
        tactics_colour_static_guard = colour_init_flags | 16;
        green_96_colour = make_pixel_colour(0, 96, 0, 0);
        colour_init_flags = tactics_colour_static_guard;
    }
    if ((s8)(colour_init_flags & 32) == 0) {
        colour_init_flags = colour_init_flags | 32;
        tactics_colour_static_guard = colour_init_flags;
        current_ball_zone_colour = yellow_colour;
    }
    if ((s8)(colour_init_flags & 64) == 0) {
        colour_init_flags = colour_init_flags | 64;
        tactics_colour_static_guard = colour_init_flags;
        previous_ball_zone_colour = grey_colour;
    }
    if ((s8)(colour_init_flags & 128) == 0) {
        tactics_colour_static_guard = colour_init_flags | 128;
        mid_green_colour = make_pixel_colour(0, -128, 0, 0);
    }
    late_colour_flags = tactics_late_colour_static_guard;
    if ((s8)(late_colour_flags & 1) == 0) {
        tactics_late_colour_static_guard = late_colour_flags | 1;
        green_64_colour = make_pixel_colour(0, 64, 0, 0);
    }
    *(s8 *)(*(u8 (*)[9])(whole_frame + 60)) = 14;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 1) = 1;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 2) = 5;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 3) = 1;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 4) = 60;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 5) = 15;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 6) = 16;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7) = 7;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 8) = 7;
    *(s8 *)&(*(s16 *)(whole_frame + 98)) = 14;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 98)) + 1) = 112;
    *(s8 *)&(*(s16 *)(whole_frame + 110)) = 3;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 110)) + 1) = 1;
    state = ((T *)(u32)screens)->get_page_value(0);
    tab = ((T *)(u32)screens)->get_page_value(10);
    if (state == 0) {
        state = (u32)new TacticsScreenObject(((T *)(u32)screens)->get_page_value(1), ((T *)(u32)screens)->get_page_value(2), ((T *)(u32)screens)->get_page_value(3), ((T *)(u32)screens)->get_page_value(4), ((T *)(u32)screens)->get_page_value(7), ((T *)(u32)screens)->get_page_value(8));
        ((T *)(u32)screens)->set_page_value(0, state, 0);
    }
    if (*(s32 *)(state + 3553) != 0) {
        team = *(s32 *)(state + 3498);
        if (team == 0 || set_stadium_background(team, 0, 1) == 0) {
            set_competition_background(*(s32 *)(state + 3494), 0, 0);
        }
    } else {
        set_club_background(*(s32 *)state, 0, 0);
    }
    ((T *)state)->format_tactics_title((u32)text_buffer, 2000, (u32)(*(u8 (*)[6])(whole_frame + 124)), (u32)(*(u8 (*)[6])(whole_frame + 116)));
    ((T *)(u32)screens)->draw_title_bar(*(s32 *)(*(u8 (*)[6])(whole_frame + 116)), *(s32 *)(*(u8 (*)[6])(whole_frame + 124)), (u32)text_buffer);
    draw_menubar(4, 0);
    *(s8 *)&(*(u8 (*)[200])(whole_frame + 136)) = 0;
    if (*(s32 *)(state + 3648) == 0) {
        tab_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, 80, 360, 100, 2, 0, 1, 0, 1, 0, -1);
        *(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4) = tab_bar;
        format_text((u32)text_buffer, (u32)tactics_label);
        tab_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(tab_bar, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)team_instructions_title);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 1, 0, tab_area);
        format_text((u32)text_buffer, (u32)tactics_screen_text_1);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 34, 0, tab_area);
        format_text((u32)text_buffer, (u32)tactics_screen_text_2);
        result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, tab_area));
        idx = 0;
        state_copy = state;
        while (1) {
            tactics_manager_copy = (Tactics *)tactics_manager;
            if (idx < tactics_manager_copy->user_formation_count) {
                if (string_length_checked(((T *)(s32)tactics_manager_copy)->get_formation(idx, 1), (u32)formation_442_defensive_name) == 0) {
                    format_text((u32)text_buffer, (u32)formation_442_defensive_name);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)formation_442_attacking_name) == 0) {
                    format_text((u32)text_buffer, (u32)formation_442_attacking_name);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)formation_442_diamond_name) == 0) {
                    format_text((u32)text_buffer, (u32)formation_442_diamond_name);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)formation_352_defensive_name) == 0) {
                    format_text((u32)text_buffer, (u32)formation_352_defensive_name);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)attacking_352_formation_name) == 0) {
                    format_text((u32)text_buffer, (u32)attacking_352_formation_name);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)formation_532_defensive_name) == 0) {
                    format_text((u32)text_buffer, (u32)formation_532_defensive_name);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)formation_532_attacking_name) == 0) {
                    format_text((u32)text_buffer, (u32)formation_532_attacking_name);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)sweeper_label) == 0) {
                    format_text((u32)text_buffer, (u32)sweeper_label);
                } else {
                    formation = ((T *)tactics_manager)->get_formation(idx, 1);
                    strcpy((s8 *)text_buffer, (s8 *)formation);
                    state_copy = state;
                }
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, idx, (s16)result_4);
                idx = idx + 1;
            } else {
                break;
            }
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, tab_area);
        format_text((u32)text_buffer, (u32)load_label);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 0, tab_area);
        if (g_00b7434a != 0) {
            format_text((u32)text_buffer, (u32)tactics_screen_text_3);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 4, 0, tab_area);
        }
        format_text((u32)text_buffer, (u32)save_label);
        if (*(s32 *)(state_copy + 0x26c3) == 0 && *(s32 *)(state_copy + 0x26cb) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 5, 0, tab_area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, tab_area);
        }
        format_text((u32)text_buffer, (u32)save_as_label);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 6, 0, tab_area);
        if (g_00b7434a != 0) {
            format_text((u32)text_buffer, (u32)tactics_screen_text_3);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 4, 0, tab_area);
        }
        if (count_human_managers(0) > 1) {
            format_text((u32)text_buffer, (u32)search_screen_text_7);
            result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, tab_area));
            persons_checked = 0;
            persons_left = 16;
            do {
                persons_base = *(s32 *)persons;
                listed_person = (Person *)((*(s32 *)person_count - persons_checked - 1) * 110 + persons_base);
                person = (s32)listed_person;
                if (listed_person->classification == 1 && person != *(s32 *)((u32)page_managers + current_page * 768)) {
                    format_person_name(person, (u32)text_buffer, 2000, 1);
                    if (*(s8 *)((T *)human_managers)->get_manager_text_buffer(person) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, person, result_3);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, result_3);
                    }
                }
                persons_checked = persons_checked + 1;
                persons_left = persons_left - 1;
            } while (persons_left != 0);
        }
        format_text((u32)text_buffer, (u32)delete_button_text);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 9, 0, tab_area);
        if (*(s8 *)(state + 3703) != 0) {
            format_text((u32)text_buffer, (u32)search_screen_text_10);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 10, 0, tab_area);
        } else if (*(s8 *)((T *)human_managers)->get_manager_text_buffer(0) != 0) {
            format_text((u32)text_buffer, (u32)search_screen_text_11);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 11, 0, tab_area);
        }
        recent_file_index = 0;
        top = 0;
        param_c_4 = 0;
        do {
            ((T *)human_managers)->get_recent_file(recent_file_index, (u32)(*(u8 (*)[260])(whole_frame + 848)), 260, 1, 0, 1);
            if (*(s8 *)&(*(u8 (*)[260])(whole_frame + 848)) != 0) {
                if (top == 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top, top, top, top, top, top, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, top, top, top, top, tab_area);
                    top = 1;
                }
                print_to_text((u32)text_buffer, (u32)numbered_list_format, param_c_4 + 1, (u32)(*(u8 (*)[260])(whole_frame + 848)));
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, param_c_4, tab_area);
            }
            recent_file_index = recent_file_index + 1;
            param_c_4 = param_c_4 + 1;
        } while (recent_file_index < 4);
        format_text((u32)text_buffer, (u32)view_label_2);
        area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(*(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4), 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)positions_label);
        if (tab == 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 1, area_2);
        }
        format_text((u32)text_buffer, (u32)condition_label);
        if (tab == 2) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 2, area_2);
        }
        if (*(s32 *)(state + 4) == 0) {
            format_text((u32)text_buffer, (u32)goals_column_label);
            if (tab == 3) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 3, area_2);
            }
            format_text((u32)text_buffer, (u32)form_label);
            if (tab == 4) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 4, area_2);
            }
            format_text((u32)text_buffer, (u32)tactics_screen_text_4);
            if (tab == 5) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 5, area_2);
            }
        } else {
            format_text((u32)text_buffer, (u32)tactics_screen_text_5);
            if (tab == 6) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 6, area_2);
            }
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
        format_text((u32)text_buffer, (u32)passing_heading_text);
        if (tab == 7) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 7, area_2);
        }
        format_text((u32)text_buffer, (u32)tackling_heading_text);
        if (tab == 8) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 8, area_2);
        }
        format_text((u32)text_buffer, (u32)pressing_heading_text);
        if (tab == 9) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 9, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_6);
        if (tab == 10) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 10, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_7);
        if (tab == 11) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 11, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_8);
        if (tab == 12) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 12, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_9);
        if (tab == 13) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 13, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_10);
        if (tab == 14) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 14, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_11);
        if (tab == 15) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 15, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_12);
        if (tab == 16) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 16, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_13);
        if (tab == 17) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 17, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_14);
        if (tab == 18) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 18, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_15);
        if (tab == 19) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 19, area_2);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_16, (u32)empty_text);
        if (tab == 20) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 20, area_2);
        }
        if (*(s32 *)(state + 4) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
            format_text((u32)text_buffer, (u32)tactics_screen_text_17);
            if (tab == 21) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 21, area_2);
            }
        }
        result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(530, 80, 780, 100, 2, 0, 1, 0, 1, 0, -1);
        format_text((u32)text_buffer, (u32)club_screen_text_6);
        ((T *)(u32)screens)->add_button(result_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 14, 0);
        format_text((u32)text_buffer, (u32)tactics_screen_text_18);
        area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(result_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)tactics_screen_text_19);
        if (*(s32 *)(state + 0xc4de) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 15, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_20);
        if (*(s8 *)(state + 0x2727) != 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 16, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_21);
        if (*(s8 *)(state + 0x2727) != 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_22);
        if (*(s8 *)(state + 0x2727) != 1 && *(s8 *)(state + 0xc4dd) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 18, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        format_text((u32)text_buffer, (u32)tactics_screen_text_23);
        if (*(s8 *)(state + 0x2727) != 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        if (*(s32 *)(state + 0x2731) == 0) {
            format_text((u32)text_buffer, (u32)tactics_screen_text_24);
        } else {
            format_text((u32)text_buffer, (u32)tactics_screen_text_25);
        }
        if (*(s8 *)(state + 0x2727) != 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 20, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
    } else {
        format_text((u32)text_buffer, (u32)team_instructions_title);
        ((T *)(u32)screens)->draw_button(110, 80, 235, 100, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 1, 0);
    }
    strcpy((s8 *)text_buffer, (s8 *)(state + 3652));
    if (*(s32 *)(state + 0x26c3) == 0) {
        strcat((s8 *)text_buffer, (s8 *)asterisk_text);
    }
    ((T *)(u32)screens)->draw_label(110, 105, 440, 140, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    if (*(s8 *)(state + 3703) != 0) {
        format_text((u32)text_buffer, (u32)tactics_screen_text_26);
        ((T *)(u32)screens)->draw_label(340, 105, 440, 125, 1, 0, 76, 1, yellow_colour, (u32)text_buffer, 1);
    }
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(450, 105, 780, 140, 3, 0, 1, 0, 1, 0, -1);
    format_text((u32)text_buffer, (u32)tactics_screen_text_27);
    if (*(s8 *)(state + 0x2727) == 1) {
        ((T *)(u32)screens)->add_label(table_2, 0, 0, 2096, dark_blue_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_2, 0, 0, 48, dark_blue_colour, 12, 1, light_grey_colour, (u32)text_buffer, 21, 1);
    }
    format_text((u32)text_buffer, (u32)tactics_screen_text_28);
    if (*(s8 *)(state + 0x2727) == 2) {
        ((T *)(u32)screens)->add_label(table_2, 1, 0, 2096, dark_blue_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    } else if (*(s32 *)(state + 3648) == 0) {
        ((T *)(u32)screens)->add_button(table_2, 1, 0, 48, dark_blue_colour, 12, 1, light_grey_colour, (u32)text_buffer, 21, 2);
    } else {
        ((T *)(u32)screens)->add_label(table_2, 1, 0, 48, dark_blue_colour, 44, 1, light_grey_colour, (u32)text_buffer);
    }
    format_text((u32)text_buffer, (u32)tactics_screen_text_29);
    if (*(s8 *)(state + 0x2727) == 3) {
        ((T *)(u32)screens)->add_label(table_2, 2, 0, 2096, dark_blue_colour, 12, 1, light_grey_colour, (u32)text_buffer);
    } else if (*(s32 *)(state + 3648) == 0) {
        ((T *)(u32)screens)->add_button(table_2, 2, 0, 48, dark_blue_colour, 12, 1, light_grey_colour, (u32)text_buffer, 21, 3);
    } else {
        ((T *)(u32)screens)->add_label(table_2, 2, 0, 48, dark_blue_colour, 44, 1, light_grey_colour, (u32)text_buffer);
    }
    if (tab != 1 && tab != 3 && tab != 4 && tab != 5) {
        if (tab == 2) {
            *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7) += *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 8);
        } else if (tab != 6) {
            sum_of_first_two = *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 5) + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 6);
            *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 6) = 0;
            sum_of_first_three = sum_of_first_two + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7);
            *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7) = 0;
            *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 5) = sum_of_first_three + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 8);
        } else {
            goto go_on;
        }
    } else {
        sum_of_last_three = *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 6) + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7) + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 8);
        *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7) = 0;
        *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 6) = sum_of_last_three;
    }
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 8) = 0;
go_on:;
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, 145, 440, 545, 1, 0, 1, 0, 2, 0, -1);
    if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 136)) != 0) {
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, 145, 440, 545, 9, (u32)(*(u8 (*)[9])(whole_frame + 60)), 21, 0, 1, 0, -1);
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, 145, 440, 545, 2, (u32)&(*(s16 *)(whole_frame + 98)), 21, 0, 1, 0, -1);
        ((T *)(u32)screens)->add_label(table, 5, 0, 16, black_colour, 12, 1, light_grey_colour, (u32)(*(u8 (*)[200])(whole_frame + 136)));
        row = 1;
    } else {
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, 153, 440, 537, 9, (u32)(*(u8 (*)[9])(whole_frame + 60)), 20, 0, 1, 0, -1);
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, 153, 440, 537, 2, (u32)&(*(s16 *)(whole_frame + 98)), 20, 0, 1, 0, -1);
        row = 0;
    }
    shirt = 0;
    while (shirt < 20) {
        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = ((T *)state)->get_shirt_person(shirt, 0);
        if (*(s32 *)(state + 3648) == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(258, 0, 0, 0, 0, 1, row, 1, 0, 0, 12, 1, 0, 0, 0, 22, shirt, (s16)result);
        }
        if (tab == 2 || tab == 6) {
            if (*(s32 *)(state + 20) != 0) {
                param_c_3 = 0;
                while (param_c_3 < 11) {
                    if (param_c_3 < 0 || param_c_3 > 10) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)tactics_screens_source, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x16b9);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        assigned_shirt = -1;
                        checked_index = param_c_3;
                    } else {
                        assigned_shirt = *(s8 *)(param_c_3 + state + 0x4a54);
                        checked_index = param_c_3;
                    }
                    if (shirt == assigned_shirt) {
                        if (checked_index < 11) {
                            format_text((u32)text_buffer, (u32)tactics_screen_text_30, param_c_3 + 1);
                            if (*(s32 *)(state + 3648) == 0) {
                                if (param_c_3 < 5) {
                                    *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 4) = yellow_colour;
                                } else {
                                    *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 4) = grey_colour;
                                }
                                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(66, 0, 0, 0, 0, 5, row, 1, 0, 0, 12, 1, *(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4), (u32)text_buffer, 0, 24, param_c_3, table);
                                break;
                            }
                            if (param_c_3 < 5) {
                                *(s16 *)((*(u8 (*)[10])(whole_frame + 100)) + 4) = yellow_colour;
                            } else {
                                *(s16 *)((*(u8 (*)[10])(whole_frame + 100)) + 4) = grey_colour;
                            }
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 5, row, 1, 0, 0, 12, 1, *(s16 *)(s32 *)((*(u8 (*)[10])(whole_frame + 100)) + 4), (u32)text_buffer, 0, 24, param_c_3, table);
                            break;
                        }
                        break;
                    }
                    param_c_3 = checked_index + 1;
                }
            } else {
                *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = 0;
                do {
                    shirt_person_3 = (Person *)(((T *)state)->get_shirt_person(*(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4), 0));
                    if (shirt_person_3 != 0 && shirt_person_3->id == *(s32 *)(state + 0x4a20)) {
                        selected_shirt = *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 4);
                        goto go_on_2;
                    }
                    next_selected_index = *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) += 1;
                } while (next_selected_index < 20);
                selected_shirt = -1;
            go_on_2:;
                if (shirt != selected_shirt) {
                    *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) = 0;
                    do {
                        shirt_person_2 = (Person *)(((T *)state)->get_shirt_person(*(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8), 0));
                        if (shirt_person_2 != 0 && shirt_person_2->id == *(s32 *)(state + 0x4a20)) {
                            if (*(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) == -1) {
                                break;
                            }
                            goto go_on_3;
                        }
                        next_compare_index = *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) += 1;
                    } while (next_compare_index < 20);
                    if (shirt != 0) {
                        goto go_on_3;
                    }
                }
                format_text((u32)text_buffer, (u32)tactics_screen_text_31);
                if (*(s32 *)(state + 3648) == 0) {
                    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = 0;
                    do {
                        shirt_person = (Person *)(((T *)state)->get_shirt_person(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8), 0));
                        if (shirt_person != 0 && shirt_person->id == *(s32 *)(state + 0x4a20)) {
                            if (*(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) == -1) {
                                break;
                            }
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(66, 0, 0, 0, 0, 5, row, 1, 0, 0, 12, 1, yellow_colour, (u32)text_buffer, 0, 23, 0, table);
                            goto go_on_3;
                        }
                        next_search_index = *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) += 1;
                    } while (next_search_index < 20);
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(66, 0, 0, 0, 0, 5, row, 1, 0, 0, 12, 1, silver_colour, (u32)text_buffer, 0, 23, 0, table);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 5, row, 1, 0, 0, 12, 1, yellow_colour, (u32)text_buffer, 0, 23, 0, table);
                }
            }
        }
    go_on_3:;
        if (shirt < 11) {
            *(s16 *)(*(u8 (*)[12])(whole_frame + 48)) = navy_colour;
        } else {
            *(s16 *)(*(u8 (*)[12])(whole_frame + 48)) = substitute_shirt_colour;
        }
        ((T *)state)->format_shirt_number(shirt, (u32)text_buffer, 2000, 0, 0);
        if (shirt < 0 || shirt > 19) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)tactics_screens_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x1b8e);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        } else if (*(s32 *)(state + 3553) == 0 || shirt < (s8)(((Bits0_4 *)(state + 3551))->field + 11)) {
            shirt_position = ((T *)state)->get_shirt_position(shirt, 0, 0);
            if (shirt_position == 0) {
                if (((T *)state)->is_shirt_off_pitch(shirt, shirt_position) != 0) {
                    engine_match = *(s32 *)(state + 4);
                    if (engine_match != 0 && *(s32 *)(state + 12) != 0 && (s8)(*(s8 *)(*(s8 *)(state + 3561) * 208 + engine_match + 0x9049) - *(s8 *)(state + 0x4a1f)) > 0) {
                        goto go_on_4;
                    }
                }
                ((T *)(u32)screens)->add_label(table, 0, row, 48, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 12, 1, light_grey_colour, (u32)text_buffer);
                goto go_on_5;
            }
        go_on_4:;
            colour_e_2 = light_grey_colour;
            if (*(s32 *)(state + 3648) == 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(66, 0, 0, 0, 0, 0, row, 48, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 12, 1, colour_e_2, (u32)text_buffer, 0, 25, shirt, table);
                goto go_on_6;
            }
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, row, 48, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 12, 1, colour_e_2, (u32)text_buffer, 0, 25, shirt, table);
            goto go_on_6;
        }
        ((T *)(u32)screens)->add_label(table, 0, row, 48, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 44, 1, light_grey_colour, (u32)text_buffer);
    go_on_5:;
    go_on_6:;
        if (*(s32 *)(state + 3648) == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(770, 0, 0, 0, 0, 0, row, 1, 0, 0, 12, 1, 0, 0, 0, 22, shirt, table);
        }
        if (((T *)state)->get_shirt_yellow_cards(shirt, 0) != 0) {
            if (((T *)state)->get_shirt_red_cards(shirt, 0) != 0) {
                ((T *)(u32)screens)->add_label(table, 2, row, 0x20030, yellow_colour, 12, 1, black_colour, 0);
                ((T *)(u32)screens)->add_label(table, 2, row, 0x40030, red_colour, 12, 1, black_colour, 0);
            } else {
                ((T *)(u32)screens)->add_label(table, 2, row, 0x20030, yellow_colour, 12, 1, black_colour, 0);
            }
        } else if (((T *)state)->get_shirt_red_cards(shirt, 0) != 0) {
            ((T *)(u32)screens)->add_label(table, 2, row, 0x20030, red_colour, 12, 1, black_colour, 0);
        }
        if (tab == 1) {
            position_tab_entry = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
            if (position_tab_entry != 0) {
                player_2 = *(s32 *)(position_tab_entry + 97);
                if (player_2 != 0) {
                    format_player_position(player_2, (u32)text_buffer, 2000, 1);
                    if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                        ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 1, 1, yellow_colour, (u32)text_buffer);
                    } else {
                        ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 1, 1, grey_colour, (u32)text_buffer);
                    }
                }
            }
        } else {
            if (tab == 3) {
                stat_tab_entry = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
                if (stat_tab_entry != 0 && *(s32 *)(stat_tab_entry + 97) != 0) {
                    if (is_national_team(*(s32 *)state) != 0) {
                        ((T *)player_stats)->format_player_stat(*(s32 *)(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) + 97), 5, 2, (u32)text_buffer, 2000, 1, 0, 1);
                    } else {
                        ((T *)player_stats)->format_player_stat(*(s32 *)(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) + 97), 6, 2, (u32)text_buffer, 2000, 1, 0, 1);
                    }
                } else {
                    goto go_on_9;
                }
            } else {
                if (tab == 4) {
                    rating_tab_entry = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
                    if (rating_tab_entry != 0) {
                        player = *(s32 *)(rating_tab_entry + 97);
                        if (player != 0) {
                            ((T *)player_stats)->format_recent_ratings(player, (u32)text_buffer, 2000);
                            if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                                ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                                goto go_on_9;
                            }
                            ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer);
                        }
                    }
                    goto go_on_9;
                }
                if (tab == 5) {
                    second_stat_tab_entry = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
                    if (second_stat_tab_entry != 0 && *(s32 *)(second_stat_tab_entry + 97) != 0) {
                        if (is_national_team(*(s32 *)state) != 0) {
                            ((T *)player_stats)->format_player_stat(*(s32 *)(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) + 97), 5, 17, (u32)text_buffer, 2000, 1, 0, 1);
                        } else {
                            ((T *)player_stats)->format_player_stat(*(s32 *)(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) + 97), 6, 17, (u32)text_buffer, 2000, 1, 0, 1);
                        }
                    } else {
                        goto go_on_9;
                    }
                } else {
                    if (tab != 2 && tab != 6) {
                        if (((T *)state)->get_shirt_position(shirt, (u32)(*(u8 (*)[6])(whole_frame + 0)), 0) != 0) {
                            instruction_flags = ((T *)(state + 3652))->get_slot_instructions(*(s32 *)(*(u8 (*)[6])(whole_frame + 0)));
                            if (tab == 7) {
                                if ((instruction_flags & 1) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_32, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(2, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 2) != 0) {
                                    format_text((u32)text_buffer, (u32)passing_mixed_label, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(4, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 4) != 0) {
                                    format_text((u32)text_buffer, (u32)passing_short_label, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(8, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 8) != 0) {
                                    format_text((u32)text_buffer, (u32)passing_direct_label, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(16, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 16) != 0) {
                                    format_text((u32)text_buffer, (u32)passing_long_label, (u32)empty_text);
                                    bit_number = get_bit_number(1, 0);
                                } else {
                                    goto go_on_9;
                                }
                            } else if (tab == 8) {
                                if ((instruction_flags & 512) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_33, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(1024, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 1024) != 0) {
                                    format_text((u32)text_buffer, (u32)tackling_normal_label, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(2048, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 2048) != 0) {
                                    format_text((u32)text_buffer, (u32)tackling_easy_label, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x1000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 0x1000) != 0) {
                                    format_text((u32)text_buffer, (u32)tackling_hard_label, (u32)empty_text);
                                    bit_number = get_bit_number(512, 0);
                                } else {
                                    goto go_on_9;
                                }
                            } else if (tab == 9) {
                                if ((instruction_flags & 0x2000) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_34, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x4000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 0x4000) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_35, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x8000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 0x8000) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_36, (u32)empty_text);
                                    bit_number = get_bit_number(0x2000, 0);
                                } else {
                                    goto go_on_9;
                                }
                            } else if (tab == 10) {
                                if ((instruction_flags & 32) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_37, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(64, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 64) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_38, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(128, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 128) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_39, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(256, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 256) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_40, (u32)empty_text);
                                    bit_number = get_bit_number(32, 0);
                                } else {
                                    goto go_on_9;
                                }
                            } else if (tab == 11) {
                                if ((instruction_flags & 0x10000) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_41, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x40000000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 0x40000000) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_42, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x20000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 0x20000) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_43, (u32)empty_text);
                                    bit_number = get_bit_number(0x10000, 0);
                                } else {
                                    goto go_on_9;
                                }
                            } else if (tab == 12) {
                                if ((instruction_flags & 0x40000) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_44, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x80000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 0x80000) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_45, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x80000000u, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((instruction_flags & 0x80000000i64) != 0) {
                                    format_text((u32)text_buffer, (u32)tactics_screen_text_46, (u32)empty_text);
                                    bit_number = get_bit_number(0x40000, 0);
                                } else {
                                    goto go_on_9;
                                }
                            } else {
                                if (tab == 13) {
                                    if ((instruction_flags & 0x100000) != 0) {
                                        format_text((u32)text_buffer, (u32)no_label);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x200000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((instruction_flags & 0x200000) != 0) {
                                        format_text((u32)text_buffer, (u32)yes_label);
                                        bit_number = get_bit_number(0x100000, 0);
                                        goto go_on_7;
                                    }
                                    goto go_on_9;
                                }
                                if (tab == 14) {
                                    if ((instruction_flags & 0x400000) != 0) {
                                        format_text((u32)text_buffer, (u32)no_label);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x800000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((instruction_flags & 0x800000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)yes_label);
                                        bit_number = get_bit_number(0x400000, 0);
                                        goto go_on_7;
                                    }
                                    goto go_on_9;
                                }
                                if (tab == 15) {
                                    if ((instruction_flags & 0x1000000) != 0) {
                                        format_text((u32)text_buffer, (u32)no_label);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x2000000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((instruction_flags & 0x2000000) != 0) {
                                        format_text((u32)text_buffer, (u32)yes_label);
                                        bit_number = get_bit_number(0x1000000, 0);
                                        goto go_on_7;
                                    }
                                    goto go_on_9;
                                }
                                if (tab == 16) {
                                    if ((instruction_flags & 0x4000000) != 0) {
                                        format_text((u32)text_buffer, (u32)no_label);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x8000000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((instruction_flags & 0x8000000) != 0) {
                                        format_text((u32)text_buffer, (u32)yes_label);
                                        bit_number = get_bit_number(0x4000000, 0);
                                        goto go_on_7;
                                    }
                                    goto go_on_9;
                                }
                                if (tab == 17) {
                                    if ((instruction_flags & 0x10000000) != 0) {
                                        format_text((u32)text_buffer, (u32)no_label);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x20000000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((instruction_flags & 0x20000000) != 0) {
                                        format_text((u32)text_buffer, (u32)yes_label);
                                        bit_number = get_bit_number(0x10000000, 0);
                                        goto go_on_7;
                                    }
                                    goto go_on_9;
                                }
                                if (tab == 18) {
                                    if ((instruction_flags & 0x200000000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)no_label);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0, 1) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((instruction_flags & 0x100000000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)yes_label);
                                        bit_number = get_bit_number(0, 2);
                                        goto go_on_7;
                                    }
                                    goto go_on_9;
                                }
                                if (tab == 19) {
                                    if ((instruction_flags & 0x800000000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)no_label);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0, 4) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((instruction_flags & 0x400000000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)yes_label);
                                        bit_number = get_bit_number(0, 8);
                                        goto go_on_7;
                                    }
                                    goto go_on_9;
                                }
                                if (tab == 20) {
                                    man_status = ((T *)(state + 3652))->get_man_status(*(s32 *)(*(u8 (*)[6])(whole_frame + 0)));
                                    if ((s8)(man_status & 1) != 0) {
                                        format_text((u32)text_buffer, (u32)tactics_screen_text_47, (u32)empty_text);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 27, (u8)(get_bit_number(2, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((s8)(man_status & 2) != 0) {
                                        format_text((u32)text_buffer, (u32)tactics_screen_text_48, (u32)empty_text);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 27, (u8)(get_bit_number(4, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((s8)(man_status & 4) != 0) {
                                        marking_target = ((T *)state)->get_marking_target(shirt, 0);
                                        if (marking_target != 0) {
                                            format_person_name(marking_target, (u32)(*(u8 (*)[200])(whole_frame + 1108)), 200, 6);
                                            format_text((u32)text_buffer, (u32)tactics_screen_text_49, (u32)(*(u8 (*)[200])(whole_frame + 1108)), (u32)empty_text);
                                        } else {
                                            format_text((u32)text_buffer, (u32)tactics_screen_text_50, (u32)empty_text);
                                        }
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 27, (u8)(get_bit_number(1, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                        goto go_on_9;
                                    }
                                    goto go_on_9;
                                }
                                if (tab == 21) {
                                    marker = ((T *)state)->get_marker_of_shirt(shirt, 0);
                                    if (marker != 0) {
                                        format_person_name(marker, (u32)text_buffer, 2000, 6);
                                        if (is_national_team(*(s32 *)state) != 0) {
                                            ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 2012, marker);
                                            goto go_on_9;
                                        }
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 2007, marker);
                                        goto go_on_8;
                                    }
                                    text_colour = yellow_colour;
                                    strcpy((s8 *)text_buffer, (s8 *)tactics_screen_text_51);
                                    ((T *)(u32)screens)->add_label(table, 5, row, 1, 0, 12, 1, text_colour, (u32)text_buffer);
                                }
                                goto go_on_9;
                            }
                        go_on_7:;
                            ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(bit_number & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                        go_on_8:;
                            goto go_on_9;
                        }
                        goto go_on_9;
                    }
                    ((T *)state)->format_shirt_status(shirt, (u32)text_buffer, 2000, (u32)(*(u8 (*)[12])(whole_frame + 48)), 0);
                    if (*(s8 *)text_buffer != 0) {
                        ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 1, 1, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), (u32)text_buffer);
                    }
                    if (tab == 2) {
                        shirt_condition = ((T *)state)->get_shirt_condition(shirt, 0);
                        if (shirt_condition != 0) {
                            if (shirt_condition > 0) {
                                print_to_text((u32)text_buffer, (u32)percent_format, shirt_condition);
                            } else {
                                format_text((u32)text_buffer, (u32)injured_tag);
                            }
                            if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                                ((T *)(u32)screens)->add_label(table, 7, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                                goto go_on_9;
                            }
                            ((T *)(u32)screens)->add_label(table, 7, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer);
                            goto go_on_9;
                        }
                        goto go_on_9;
                    }
                    shirt_byte_27 = ((T *)state)->get_shirt_match_rating(shirt, 0);
                    if (shirt_byte_27 > 0) {
                        print_to_text((u32)text_buffer, (u32)number_format, shirt_byte_27);
                        ((T *)(u32)screens)->add_label(table, 7, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        shirt_byte_36_3 = ((T *)state)->get_shirt_goals(shirt, 0);
                        if (shirt_byte_36_3 > 0) {
                            print_to_text((u32)text_buffer, (u32)number_format, shirt_byte_36_3);
                            ((T *)(u32)screens)->add_label(table, 8, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                        }
                    }
                    goto go_on_9;
                }
            }
            if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer);
            }
        }
    go_on_9:;
        ((T *)state)->format_shirt_player_name(shirt, (u32)text_buffer, 2000, 1, 1, 0);
        if (*(s8 *)text_buffer != 0) {
            param_c_2 = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
            if (param_c_2 != 0) {
                if (((T *)state)->is_shirt_on_team(shirt, 0) != 0) {
                    if (is_national_team(*(s32 *)state) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, pale_cyan_colour, (u32)text_buffer, 0, 2012, param_c_2, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, pale_cyan_colour, (u32)text_buffer, 0, 2007, param_c_2, table);
                    }
                } else if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                    if (is_national_team(*(s32 *)state) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, light_grey_colour, (u32)text_buffer, 0, 2012, param_c_2, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, light_grey_colour, (u32)text_buffer, 0, 2007, param_c_2, table);
                    }
                } else if (is_national_team(*(s32 *)state) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, grey_colour, (u32)text_buffer, 0, 2012, param_c_2, table);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, grey_colour, (u32)text_buffer, 0, 2007, param_c_2, table);
                }
            } else if (((T *)state)->is_shirt_on_team(shirt, 0) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, pale_cyan_colour, (u32)text_buffer, 0, 0, 0, table);
            } else if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, light_grey_colour, (u32)text_buffer, 0, 0, 0, table);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, grey_colour, (u32)text_buffer, 0, 0, 0, table);
            }
        }
        row = row + 1;
        shirt = shirt + 1;
    }
    draw_pitch(450, 145, 780, 545, (u32)(*(u8 (*)[12])(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 44)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 36)), 0, -1, 0x40800000);
    if (*(s8 *)(state + 3563) == 1) {
        colour_3 = *(s32 *)(*(s32 *)state + 135);
        if (colour_3 != 0 && get_colour_group(colour_3) == 5) {
            goto otherwise;
        }
    }
    if (*(s8 *)(state + 3563) == 2) {
        colour_2 = *(s32 *)(*(s32 *)state + 143);
        if (colour_2 != 0 && get_colour_group(colour_2) == 5) {
            goto otherwise;
        }
    }
    if (*(s8 *)(state + 3563) == 3) {
        colour = *(s32 *)(*(s32 *)state + 151);
        if (colour != 0 && get_colour_group(colour) == 5) {
            goto otherwise;
        }
    }
    default_shirt_colour = *(s32 *)green_144_colour;
    *(s16 *)((*(u8 (*)[10])(whole_frame + 100)) + 4) = black_colour;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4) = default_shirt_colour;
    goto go_on_10;
otherwise:;
    yellow_shirt_colour = yellow_colour;
    *(s16 *)((*(u8 (*)[10])(whole_frame + 100)) + 4) = black_colour;
    *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 4) = yellow_shirt_colour;
go_on_10:;
    if (*(s8 *)(state + 0x2727) == 1) {
        if (*(s32 *)(state + 3648) == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 28, 0, -1);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 28, 0, -1);
        }
        slot = 0;
        do {
            if (((T *)state)->find_shirt_at_position(slot, (u32)(*(u8 (*)[10])(whole_frame + 100)), 0) > -1) {
                arrow_formation = state + 3652;
                if (((T *)arrow_formation)->find_duplicate_slot(slot, (u32)&(*(s32 *)(whole_frame + 112))) != 0) {
                    slot_player_4 = ((T *)arrow_formation)->get_slot_position(slot, 0);
                    slot_player_3 = ((T *)arrow_formation)->get_slot_position(slot, 1);
                    if ((s16)slot_player_4 != (s16)slot_player_3) {
                        if (*(s32 *)(state + 4) != 0) {
                            club_3 = state + 0x2735;
                        } else {
                            club_3 = 0;
                        }
                        get_position_on_pitch(slot_player_4, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 76)), (u32)&(*(s32 *)(whole_frame + 72)), ((T *)arrow_formation)->has_player_in_formation(slot_player_4, club_3));
                        split_position_mask(slot_player_4, (u32)&(*(s16 *)(whole_frame + 132)), (u32)&(*(s16 *)(whole_frame + 122)));
                        split_position_mask(slot_player_3, (u32)&(*(s16 *)(whole_frame + 134)), (u32)&(*(s16 *)(whole_frame + 130)));
                        arrow_match_engine = *(s32 *)(state + 4);
                        if (*&(*(s16 *)(whole_frame + 122)) != *&(*(s16 *)(whole_frame + 130))) {
                            if (arrow_match_engine != 0) {
                                player_in_formation = ((T *)arrow_formation)->has_player_in_formation(slot_player_3, state + 0x2735);
                            } else {
                                player_in_formation = ((T *)arrow_formation)->has_player_in_formation(slot_player_3, 0);
                            }
                        } else {
                            if (arrow_match_engine != 0) {
                                club_2 = state + 0x2735;
                            } else {
                                club_2 = 0;
                            }
                            player_in_formation = ((T *)arrow_formation)->has_player_in_formation(slot_player_4, club_2);
                        }
                        get_position_on_pitch(slot_player_3, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 80)), (u32)(*(u8 (*)[6])(whole_frame + 92)), player_in_formation);
                        slot_2 = ((T *)arrow_formation)->find_slot_of_player(slot_player_3);
                        style_3 = *(s32 *)(*(u8 (*)[6])(whole_frame + 92));
                        if (slot_2 > -1) {
                            bottom_3 = *&(*(s32 *)(whole_frame + 80));
                            if (style_3 < *&(*(s32 *)(whole_frame + 72)) && abs(style_3 - *&(*(s32 *)(whole_frame + 72))) > abs(bottom_3 - *&(*(s32 *)(whole_frame + 76)))) {
                                style_3 = style_3 + 16;
                                *(s32 *)(*(u8 (*)[6])(whole_frame + 92)) = style_3;
                            } else if (style_3 > *&(*(s32 *)(whole_frame + 72)) && abs(style_3 - *&(*(s32 *)(whole_frame + 72))) > abs(bottom_3 - *&(*(s32 *)(whole_frame + 76)))) {
                                style_3 = style_3 - 18;
                                *(s32 *)(*(u8 (*)[6])(whole_frame + 92)) = style_3;
                            } else if (bottom_3 < *&(*(s32 *)(whole_frame + 76))) {
                                bottom_3 = bottom_3 + 13;
                                *&(*(s32 *)(whole_frame + 80)) = bottom_3;
                            } else if (bottom_3 > *&(*(s32 *)(whole_frame + 76))) {
                                bottom_3 = bottom_3 - 13;
                                *&(*(s32 *)(whole_frame + 80)) = bottom_3;
                            }
                        } else {
                            bottom_3 = *&(*(s32 *)(whole_frame + 80));
                        }
                        if (*(s32 *)(*(u8 (*)[10])(whole_frame + 100)) == 0) {
                            *(s32 *)(*(u8 (*)[12])(whole_frame + 48)) = *(s32 *)player_position_marker_colour;
                        } else {
                            *(s16 *)(*(u8 (*)[12])(whole_frame + 48)) = mid_green_colour;
                        }
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *&(*(s32 *)(whole_frame + 76)), *&(*(s32 *)(whole_frame + 72)), bottom_3, style_3, 0, 0, 0x2400, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                        style_2 = *(s32 *)(*(u8 (*)[6])(whole_frame + 92));
                        bottom_2 = *&(*(s32 *)(whole_frame + 80));
                        arrow_delta_y = *&(*(s32 *)(whole_frame + 72)) - style_2;
                        arrow_delta_x = bottom_2 - *&(*(s32 *)(whole_frame + 76));
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = style_2;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) = bottom_2;
                        number_2 = atan2((double)arrow_delta_y, (double)arrow_delta_x);
                        number_3 = ((3.1415926535 - number_2) - 1.5707963267) - 0.4487989505;
                        number = number_2 - 0.4487989505;
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*&(*(s32 *)(whole_frame + 80)) - sin(number_3) * 8.0), (s32)(cos(number_3) * 8.0 + (double)*(s32 *)(*(u8 (*)[6])(whole_frame + 92))), bottom_2, style_2, 0, 0, 1024, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) - cos(number) * 8.0), (s32)(sin(number) * 8.0 + (double)*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8)), *&(*(s32 *)(whole_frame + 80)), *(s32 *)(*(u8 (*)[6])(whole_frame + 92)), 0, 0, 1024, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                    }
                }
            }
            slot = slot + 1;
        } while (slot < 11);
        position_2 = 0;
        param_c = 0;
        do {
            *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = ((T *)state)->find_shirt_at_position(position_2, (u32)(*(u8 (*)[10])(whole_frame + 100)), 0);
            if (*(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) > -1) {
                marker_formation = state + 3652;
                if (((T *)marker_formation)->find_duplicate_slot(position_2, (u32)&(*(s32 *)(whole_frame + 112))) != 0) {
                    slot_player_2 = ((T *)marker_formation)->get_slot_position(position_2, 0);
                    if (*(s32 *)(state + 4) != 0) {
                        club = state + 0x2735;
                    } else {
                        club = 0;
                    }
                    get_position_on_pitch(slot_player_2, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 76)), (u32)&(*(s32 *)(whole_frame + 72)), ((T *)marker_formation)->has_player_in_formation(slot_player_2, club));
                    if (*(s32 *)(*(u8 (*)[10])(whole_frame + 100)) == 0) {
                        colour_e = *(s32 *)((*(u8 (*)[10])(whole_frame + 100)) + 4);
                        position_low_bit = slot_player_2 & 1;
                        if (position_low_bit == 0) {
                            colour_e = *(s32 *)(*(u8 (*)[6])(whole_frame + 124));
                        }
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = colour_e;
                        if (position_low_bit != 0) {
                            value_45 = *(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4);
                        } else {
                            value_45 = *(s32 *)(*(u8 (*)[6])(whole_frame + 116));
                        }
                        value_41 = yellow_colour;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = value_45;
                        result = (u16)value_41;
                    } else {
                        marker_green = mid_green_colour;
                        marker_dark_green = green_64_colour;
                        *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = marker_green;
                        *(s16 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = marker_dark_green;
                        colour_e = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
                        result = (u16)marker_green;
                    }
                    colour_d_2 = *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4);
                    ((T *)state)->format_shirt_number(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8), (u32)text_buffer, 2000, 0, 0);
                    if (*&(*(s32 *)(whole_frame + 112)) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *&(*(s32 *)(whole_frame + 76)) - 17, *&(*(s32 *)(whole_frame + 72)) - 22, *&(*(s32 *)(whole_frame + 76)) + 9, *&(*(s32 *)(whole_frame + 72)) + 4, 0, 0, 0x10030, colour_d_2, colour_d_2, 0, 1, colour_e, (u32)empty_text, 0, 0, 0, -1);
                    }
                    marker_y = *&(*(s32 *)(whole_frame + 72));
                    style = marker_y + 8;
                    marker_x = *&(*(s32 *)(whole_frame + 76));
                    bottom = marker_x + 13;
                    if (*(s32 *)(state + 3648) == 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(582, marker_x - 13, marker_y - 18, bottom, style, 0, 0, 0x10030, colour_d_2, colour_d_2, 0, 1, colour_e, (u32)text_buffer, 0, 29, param_c, -1);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(838, *&(*(s32 *)(whole_frame + 76)) - 13, *&(*(s32 *)(whole_frame + 72)) - 18, *&(*(s32 *)(whole_frame + 76)) + 13, *&(*(s32 *)(whole_frame + 72)) + 8, 0, 0, 0x10020, colour_d_2, colour_d_2, 0, 1, colour_e, 0, 0, 30, param_c, -1);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, marker_x - 13, marker_y - 18, bottom, style, 0, 0, 0x10030, colour_d_2, colour_d_2, 0, 1, colour_e, (u32)text_buffer, 0, 29, param_c, -1);
                    }
                    if (((T *)state)->is_position_highlighted(position_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *&(*(s32 *)(whole_frame + 76)) - 14, *&(*(s32 *)(whole_frame + 72)) - 19, *&(*(s32 *)(whole_frame + 76)) + 14, *&(*(s32 *)(whole_frame + 72)) + 9, 0, 0, 0x10020, 0, 0, 0, 1, colour_e, 0, 0, 0, 0, -1);
                    }
                    ((T *)state)->format_shirt_player_name(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8), (u32)text_buffer, 2000, 1, 5, 0);
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *&(*(s32 *)(whole_frame + 76)) - 45, *&(*(s32 *)(whole_frame + 72)) + 6, *&(*(s32 *)(whole_frame + 76)) + 45, *&(*(s32 *)(whole_frame + 72)) + 16, 0, 0, 1, 0, 0, 12, 1, (s16)result, (u32)text_buffer, 0, 0, 0, -1);
                }
            }
            position_2 = position_2 + 1;
            param_c = param_c + 1;
        } while (position_2 < 11);
    } else {
        grid_column = 0;
        do {
            grid_row = 0;
            do {
                grid_pitch_bottom = *&(*(s32 *)(whole_frame + 36));
                if (*(s32 *)(state + 3648) == 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(774, grid_column * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), grid_pitch_bottom - (grid_row + 1) * (grid_pitch_bottom - *&(*(s32 *)(whole_frame + 44))) / 4, (grid_column + 1) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), grid_pitch_bottom - grid_row * (grid_pitch_bottom - *&(*(s32 *)(whole_frame + 44))) / 4, 0, 0, 0x2220, green_96_colour, green_96_colour, 0, 0, 0, 0, 0, 31, grid_row + grid_column * 100, -1);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, grid_column * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), grid_pitch_bottom - (grid_row + 1) * (grid_pitch_bottom - *&(*(s32 *)(whole_frame + 44))) / 4, (grid_column + 1) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), grid_pitch_bottom - grid_row * (grid_pitch_bottom - *&(*(s32 *)(whole_frame + 44))) / 4, 0, 0, 0x2220, green_96_colour, green_96_colour, 0, 0, 0, 0, 0, 31, grid_row + grid_column * 100, -1);
                }
                grid_row = grid_row + 1;
            } while (grid_row < 4);
            grid_column = grid_column + 1;
        } while (grid_column < 3);
        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = *(s32 *)(state + 0x2729);
        if (*(s32 *)(state + 0x2731) != 0) {
            position = 0;
            do {
                if (((T *)state)->find_shirt_at_position(position, (u32)(*(u8 (*)[10])(whole_frame + 100)), 0) > -1) {
                    rivalry_formation = state + 3652;
                    if (((T *)rivalry_formation)->check_place_rivalry(position, (s8)(*(s8 *)(state + 0x2727) == 2), *(s32 *)(state + 0x2729), (u32)&(*(s32 *)(whole_frame + 112))) != 0) {
                        ((T *)state)->reset_position(position, (u32)(*(u8 (*)[8])(whole_frame + 84)));
                        from_pitch_left = *(s32 *)(*(u8 (*)[12])(whole_frame + 12));
                        from_pitch_width = *&(*(s32 *)(whole_frame + 40)) - from_pitch_left;
                        from_left = *(s16 *)(*(u8 (*)[8])(whole_frame + 84)) * from_pitch_width / 27 + from_pitch_left;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = from_left;
                        from_bottom = *&(*(s32 *)(whole_frame + 36)) - (*&(*(s32 *)(whole_frame + 36)) - *&(*(s32 *)(whole_frame + 44))) * *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 2) / 36;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) = from_bottom;
                        from_cell_size = from_pitch_width / 27;
                        from_top = from_bottom - from_cell_size;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = from_left + from_cell_size;
                        if (position < 0 || position > 10) {
                            {
                                u8 file_name_3[256];
                                u8 file_type_4[256];
                                split_path((u32)tactics_screens_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x179f);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                        } else {
                            ((T *)rivalry_formation)->get_man_zone_position(position, (s8)(*(s8 *)(state + 0x2727) == 2), *(s32 *)(state + 0x2729), (u32)(*(u8 (*)[8])(whole_frame + 84)));
                        }
                        to_pitch_left = *(s32 *)(*(u8 (*)[12])(whole_frame + 12));
                        to_pitch_width = *&(*(s32 *)(whole_frame + 40)) - to_pitch_left;
                        to_left = *(s16 *)(*(u8 (*)[8])(whole_frame + 84)) * to_pitch_width / 27 + to_pitch_left;
                        to_bottom = *&(*(s32 *)(whole_frame + 36)) - (*&(*(s32 *)(whole_frame + 36)) - *&(*(s32 *)(whole_frame + 44))) * *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 2) / 36;
                        to_cell_size = to_pitch_width / 27;
                        to_top = to_bottom - to_cell_size;
                        to_right = to_left + to_cell_size;
                        if (*(s32 *)(*(u8 (*)[10])(whole_frame + 100)) == 0) {
                            *(s32 *)(*(u8 (*)[12])(whole_frame + 48)) = *(s32 *)movement_target_marker_colour;
                        } else {
                            *(s16 *)(*(u8 (*)[12])(whole_frame + 48)) = mid_green_colour;
                        }
                        to_half_height = (to_bottom - to_top) / 2;
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (*(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) - *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4)) / 2 + *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), (*(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) - from_top) / 2 + from_top, (to_right - to_left) / 2 + to_left, to_half_height + to_top, 0, 0, 0x2400, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                    }
                }
                position = position + 1;
            } while (position < 11);
            previous_cell = *(u32 *)(state + 0x272d);
            previous_cell_high = previous_cell >> 16;
            if ((s16)previous_cell != *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) || (s16)previous_cell_high != *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 10)) {
                previous_pitch_bottom = *&(*(s32 *)(whole_frame + 36));
                previous_grid_row = (s16)previous_cell_high;
                previous_pitch_height = previous_pitch_bottom - *&(*(s32 *)(whole_frame + 44));
                previous_row_offset = previous_grid_row * previous_pitch_height / 4;
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s16)previous_cell * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)) - 1, previous_pitch_bottom - (previous_grid_row + 1) * previous_pitch_height / 4 - 1, ((s16)previous_cell + 1) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)) + 1, previous_pitch_bottom - previous_row_offset + 1, 0, 0, 0x2220, previous_ball_zone_colour, previous_ball_zone_colour, 0, 0, 0, 0, 0, 0, 0, -1);
            }
        }
        current_grid_row = *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 10);
        current_pitch_bottom = *&(*(s32 *)(whole_frame + 36));
        current_pitch_height = current_pitch_bottom - *&(*(s32 *)(whole_frame + 44));
        current_row_offset = current_grid_row * current_pitch_height / 4;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)) - 1, current_pitch_bottom - (current_grid_row + 1) * current_pitch_height / 4 - 1, (*(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) + 1) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)) + 1, current_pitch_bottom - current_row_offset + 1, 0, 0, 0x2220, current_ball_zone_colour, current_ball_zone_colour, 0, 0, 0, 0, 0, 0, 0, -1);
        if (*(s32 *)(state + 3648) == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 28, 0, -1);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 28, 0, -1);
        }
        i = 0;
        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) = 0;
        do {
            *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = ((T *)state)->find_shirt_at_position(i, (u32)(*(u8 (*)[10])(whole_frame + 100)), 0);
            if (*(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) > -1 && ((T *)(state + 3652))->check_place_rivalry(i, (s8)(*(s8 *)(state + 0x2727) == 2), *(s32 *)(state + 0x2729), (u32)&(*(s32 *)(whole_frame + 112))) != 0) {
                if (i < 0 || i > 10) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        split_path((u32)tactics_screens_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x179f);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                } else {
                    ((T *)(state + 3652))->get_man_zone_position(i, (s8)(*(s8 *)(state + 0x2727) == 2), *(s32 *)(state + 0x2729), (u32)(*(u8 (*)[8])(whole_frame + 84)));
                }
                disc_pitch_left = *(s32 *)(*(u8 (*)[12])(whole_frame + 12));
                disc_pitch_width = *&(*(s32 *)(whole_frame + 40)) - disc_pitch_left;
                disc_left = *(s16 *)(*(u8 (*)[8])(whole_frame + 84)) * disc_pitch_width / 27 + disc_pitch_left;
                disc_bottom = *&(*(s32 *)(whole_frame + 36)) - (*&(*(s32 *)(whole_frame + 36)) - *&(*(s32 *)(whole_frame + 44))) * *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 2) / 36;
                disc_size = disc_pitch_width / 27;
                disc_right = disc_size + disc_left;
                disc_top = disc_bottom - disc_size;
                slot_player = ((T *)(state + 3652))->get_slot_position(i, 0);
                if (*(s32 *)(*(u8 (*)[10])(whole_frame + 100)) == 0) {
                    disc_low_bit = slot_player & 1;
                    if (disc_low_bit != 0) {
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = *(s32 *)((*(u8 (*)[10])(whole_frame + 100)) + 4);
                    } else {
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = *(s32 *)(*(u8 (*)[6])(whole_frame + 124));
                    }
                    if (disc_low_bit != 0) {
                        colour_d = *(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4);
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = colour_d;
                    } else {
                        colour_d = *(s32 *)(*(u8 (*)[6])(whole_frame + 116));
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = colour_d;
                    }
                } else {
                    disc_green = mid_green_colour;
                    *(s16 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = green_64_colour;
                    *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = disc_green;
                    colour_d = *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4);
                }
                ((T *)state)->format_shirt_number(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8), (u32)text_buffer, 2000, 0, 0);
                if (*&(*(s32 *)(whole_frame + 112)) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (disc_right - disc_left) / 2 + disc_left - 17, (disc_bottom - disc_top) / 2 + disc_top - 17, (disc_right - disc_left) / 2 + disc_left + 9, (disc_bottom - disc_top) / 2 + disc_top + 9, 0, 0, 0x10030, colour_d, colour_d, 0, 1, *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), (u32)empty_text, 0, 0, 0, -1);
                }
                if (*(s32 *)(state + 3648) == 0) {
                    disc_centre_y = disc_top + (disc_bottom - disc_top) / 2;
                    disc_centre_x = disc_left + (disc_right - disc_left) / 2;
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(582, disc_centre_x - 13, disc_centre_y - 13, disc_centre_x + 13, disc_centre_y + 13, 0, 0, 0x10030, colour_d, colour_d, 0, 1, *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), (u32)text_buffer, 0, 29, *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8), -1);
                } else {
                    disc_centre_y = disc_top + (disc_bottom - disc_top) / 2;
                    disc_centre_x = disc_left + (disc_right - disc_left) / 2;
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, disc_centre_x - 13, disc_centre_y - 13, disc_centre_x + 13, disc_centre_y + 13, 0, 0, 0x10030, colour_d, colour_d, 0, 1, *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), (u32)text_buffer, 0, 29, *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8), -1);
                }
                if (((T *)state)->is_position_highlighted(i) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, disc_centre_x - 14, disc_centre_y - 14, disc_centre_x + 14, disc_centre_y + 14, 0, 0, 0x10020, 0, 0, 0, 1, *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), 0, 0, 0, 0, -1);
                }
            }
            i = i + 1;
            *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) += 1;
        } while (i < 11);
    }
    if (*(s32 *)(state + 3648) == 0) {
        button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(100, 555, 790, 590, 2, (u32)&(*(s16 *)(whole_frame + 110)), 1, 0, 1, 0, -1);
        format_text((u32)text_buffer, (u32)cancel_label);
        ((T *)(u32)screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 32, 0);
        format_text((u32)text_buffer, (u32)ok_label);
        return ((T *)(u32)screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 33, 0);
    }
    has_more = ((T *)(u32)screens)->is_newest_page();
    return add_back_next_buttons(((T *)(u32)screens)->is_first_page(0) == 0, has_more == 0);
}

// fn_0089f700 exact
void redraw_tactics_screen()
{
    draw_tactics_screen();
}

// fn_0089f710 plays alone
#include "game.h"
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct TacticsScreenObject { u8 body[0xc4e2]; TacticsScreenObject(s32, s32, s32, s32, s32, s32); };  // fn_008a7440
struct fn_008a7e00 { u8 body[0xc4e2]; fn_008a7e00(s32); };
extern "C" double sqrt(double);
namespace here {
    void destroy_rows();  // fn_00453c10
    void open_club_screen(s32, s32, s32, s32, s32);  // fn_00453d60
    void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
    s32 is_national_team(s32);  // fn_0053b900
    void open_file_dialog(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0058f500
    void open_message_box(s32, s32, s32, s32, s32, s32, s32);  // fn_00591840
    void open_message_box_copy(s32, s32, s32, s32, s32, s32, s32);  // fn_005919b0
    void read_formation_header(s32, s32, s32, s32);  // fn_005b8600
    void check_formation_owner();  // fn_005b87e0
    void check_encoded_formation_owner();  // fn_005b88a0
    s32 get_overlap_area(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005e7f00
    s32 format_text(s32, s32, ...);  // fn_0066f4e0
    void clear_match_engine_pointer();  // fn_006ebd60
    s32 run_menubar_action(s32);  // fn_007615d0
    s32 follow_screen_link(s32);  // fn_007643d0
    void open_tactics_screen(s32, s32, s32, s32, s32, s32);  // fn_00899a50
    void draw_team_instructions();  // fn_008a2db0
    void redraw_team_instructions();  // fn_008a4830
    void on_team_instructions_click();  // fn_008a4840
    void draw_player_instructions();  // fn_008a5330
    void get_position_on_pitch(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008ad780
    s64 get_bit_of_index(s32);  // fn_008ade80
}
struct T {
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
    void get_team_zone_positions(s32, s32, s32);  // fn_005b3f90
    void destroy_tactics_formation();  // fn_00899e50
};
void before() {}
// unplaced: a jump into the life of an object

u32 on_tactics_click(s32 click)
{
    s32 whole_frame[446];
    char o_local_100078_8_plain[16];
    char o_local_100078_0[8];
    TacticsScreens *committed_state;
    TacticsScreens *state_2;
    TacticsScreens *state_3;
    TacticsScreens *state_4;
    s32 values[1];
    s32 formation_6;
    s32 commit_saved_formations_base;
    s32 commit_other_formations_base;
    s32 formation_7;
    s32 revert_saved_formations_base;
    s32 revert_other_formations_base;
    s32 values_2[2];
    s32 clicked_pitch_right;
    s32 result;
    TacticsScreens *state;
    s32 commit_saved_formations;
    s32 commit_other_formations;
    s32 whole_frame_2;
    s32 whole_frame_3;
    char *text;
    s32 row_2;
    s32 revert_saved_formations;
    s32 revert_other_formations;
    s32 whole_frame_4;
    s32 whole_frame_5;
    char *text_2;
    char *text_3;
    s32 row_5;
    s32 previous_cell_value;
    s16 clicked_row;
    s32 clicked_cell_code_again;
    s16 whole_frame_6;
    s32 clicked_cell_code;
    s32 row_6;
    Formation *formation;
    s16 shirt;
    s16 *count;
    s32 pitch_dragged_shirt;
    s32 page_display;
    s8 value_25;
    s32 drop_row_address;
    s32 row_address;
    s16 row_index;
    s32 page_display_2;
    s32 clicked_shirt_value;
    s32 whole_frame_7;
    s8 whole_frame_8;
    s32 best_distance;
    s32 distance;
    s32 delta_x;
    s32 right_edge;
    s32 *pointer;
    s32 page_display_3;
    s32 delta_y;
    s32 bottom_edge;
    s32 club;
    s16 position;
    s16 pitch_position_id;
    s32 clicked_pitch_bottom;
    s32 row_address_2;
    s32 row_address_3;
    s16 row_index_2;
    s32 whole_frame_9;
    s16 widget_id;
    s32 point_drop_raw_id;
    s32 row_7;
    s32 whole_frame_10;
    s8 no_man;
    s8 man;
    s32 best_overlap;
    s32 cell_overlap;
    s32 next_column;
    s32 whole_frame_11;
    s32 row_height_sum;
    s32 dragged_pitch_bottom;
    s32 row_address_4;
    s32 row_address_5;
    s16 row_index_3;
    s32 cell_right;
    s32 o_local_100078_0_2;
    s32 column_right_sum;
    s32 column_width_sum;
    s32 whole_frame_12;
    s32 value_58;
    s32 cell_left;
    s32 whole_frame_13;
    s32 dragged_pitch_top;
    s32 whole_frame_14;
    s32 whole_frame_15;
    Formation *formation_2;
    s32 player;
    s16 player_id;
    s32 current_position_cursor;
    s8 slot;
    s32 position_cursor;
    s32 whole_frame_16;
    s32 delta_y_2;
    s32 delta_x_2;
    s32 club_2;
    s16 position_2;
    s16 pitch_position_id_2;
    s32 *rect_address;
    s16 widget_id_2;
    s32 pitch_drop_raw_id;
    s32 row_8;
    Formation *formation_3;
    s64 man_status;
    s32 whole_frame_17;
    s8 whole_frame_18;
    s32 packed_status_shirt;
    s32 packed_status_value;
    s32 row_9;
    s32 is_changed_2;
    s32 saved_formation_address;
    Formation *formation_4;
    s64 mask_low;
    s32 value_75;
    s32 packed_flag_click;
    s32 packed_slot_click;
    s32 row_10;
    s32 second;
    s32 row_address_6;
    s32 row_address_7;
    s16 row_index_4;
    s32 page_display_4;
    s32 target_shirt;
    s16 widget_id_3;
    s32 swap_drop_raw_id;
    s32 row_11;
    s8 whole_frame_19;
    s32 row_address_8;
    s32 row_address_9;
    s16 row_index_5;
    s32 page_display_5;
    s32 target_position;
    s16 widget_id_4;
    s32 position_drop_raw_id;
    s32 row_12;
    s8 shirt_at_target;
    s32 whole_frame_20;
    s16 widget_id_5;
    s32 shirt_drop_raw_id;
    s32 row_13;
    Person *shirt_person;
    s32 whole_frame_21;
    s32 row_offset;
    s16 row_index_6;
    s8 shirt_2;
    Person *shirt_person_2;
    s32 row_address_10;
    s32 page_display_6;
    s16 widget_id_6;
    s32 dragged_raw_id;
    s32 row;
    TacticsScreens *tactics_screen;
    s16 widget_id_7;
    s32 raw_id_for_twenty_two;
    s32 no_click;
    s32 tactics_view;
    s16 widget_id_8;
    s32 raw_id_for_twenty_one;
    s16 widget_id_9;
    s32 raw_id_for_twenty;
    Formation *formation_5;
    s16 widget_id_10;
    s32 raw_id_for_nineteen;
    s16 widget_id_11;
    s32 raw_id_for_eighteen;
    s8 tactics_view_2;
    s16 widget_id_12;
    s32 raw_id_for_seventeen;
    s8 tactics_view_3;
    s16 widget_id_13;
    s32 raw_id_for_sixteen;
    s16 widget_id_14;
    s32 raw_id_for_fifteen;
    s32 whole_frame_22;
    s32 whole_frame_23;
    char *text_4;
    Club *page_value;
    s32 whole_frame_24;
    s32 whole_frame_25;
    char *text_5;
    s32 whole_frame_26;
    s32 whole_frame_27;
    char *text_6;
    char *text_7;
    s32 whole_frame_28;
    s32 whole_frame_29;
    char *text_8;
    char *text_9;
    s32 whole_frame_30;
    s32 whole_frame_31;
    char *text_10;
    char *text_11;
    s32 whole_frame_32;
    s32 whole_frame_33;
    char *text_12;
    char *text_13;
    s32 short_name_gender;
    s32 short_name_gender_2;
    s32 value_124;
    s32 page_value_2;
    MatchFixture *fixture;
    s32 value_125;
    s16 year;
    s16 year_2;
    s16 widget_id_15;
    s32 raw_id_for_fourteen;
    s32 chosen_value_for_ten;
    s16 widget_id_16;
    s32 raw_id_for_thirteen;
    s32 chosen_value_for_six;
    s16 widget_id_17;
    s32 raw_id_for_twelve;
    s32 whole_frame_34;
    s32 whole_frame_35;
    char *text_14;
    char *text_15;
    char *manager_text_buffer;
    s16 widget_id_18;
    s32 raw_id_for_eleven;
    s16 widget_id_19;
    s32 raw_id_for_ten;
    s16 widget_id_20;
    s32 raw_id_for_nine;
    s32 chosen_value_for_five;
    s16 widget_id_21;
    s32 raw_id_for_eight;
    char *tactics_path;
    s16 widget_id_22;
    s32 raw_id_for_seven;
    s16 widget_id_23;
    s32 raw_id_for_six;
    s32 result_5;
    s16 widget_id_24;
    s32 raw_id_for_five;
    char *tactics_path_2;
    s16 widget_id_25;
    s32 raw_id_for_four;
    s16 widget_id_26;
    s32 raw_id_for_three;
    s32 chosen_formation;
    s16 widget_id_27;
    s32 raw_id_for_two;
    s32 page_value_3;
    Club *page_value_4;
    s32 row_3;
    TacticsScreens *tactics_screen_2;
    s32 row_4;
    s32 whole_frame_36;
    s32 whole_frame_37;
    char *manager_folder;
    char *text_16;
    s32 whole_frame_38;
    s32 whole_frame_39;
    char *manager_folder_2;
    char *text_17;
    s32 whole_frame_40;
    s32 whole_frame_41;
    char *manager_folder_3;
    char *text_18;
    s32 whole_frame_42;
    s32 whole_frame_43;
    char *text_19;
    s32 whole_frame_44;
    s32 whole_frame_45;
    char *manager_folder_4;
    char *text_20;
    s32 whole_frame_46;
    s32 whole_frame_47;
    char *manager_folder_5;
    char *text_21;
    s32 whole_frame_48;
    s32 whole_frame_49;
    char *text_22;
    s32 whole_frame_50;
    s32 whole_frame_51;
    char *manager_folder_6;
    char *text_23;
    s32 whole_frame_52;
    s32 whole_frame_53;
    char *manager_folder_7;
    char *text_24;
    s32 whole_frame_54;
    s32 whole_frame_55;
    char *manager_folder_8;
    char *text_25;
    s32 answer;
    s32 message;
    s8 shirt_3;
    Person *shirt_person_3;
    s32 whole_frame_56;
    s32 whole_frame_57;
    char *text_26;
    char *text_27;
    s32 whole_frame_58;
    s32 whole_frame_59;
    char *text_28;
    char *text_29;
    s32 whole_frame_60;
    s32 whole_frame_61;
    char *text_30;
    char *text_31;
    s32 whole_frame_62;
    s32 whole_frame_63;
    char *text_32;
    char *text_33;
    s32 whole_frame_64;
    s32 whole_frame_65;
    char *text_34;
    char *text_35;
    s32 whole_frame_66;
    s32 whole_frame_67;
    char *text_36;
    char *text_37;
    s32 whole_frame_68;
    s32 whole_frame_69;
    char *text_38;
    char *text_39;
    s32 whole_frame_70;
    s32 whole_frame_71;
    char *text_40;
    char *text_41;
    s32 result_7;
    s32 whole_frame_72;
    s32 whole_frame_73;
    char *text_42;
    char *text_43;
    s32 result_8;
    s32 preset_error;
    s32 whole_frame_74;
    s32 whole_frame_75;
    char *text_44;
    char *text_45;
    s32 load_error;
    s32 whole_frame_76;
    s32 whole_frame_77;
    char *text_46;
    char *text_47;
    s32 whole_frame_78;
    s32 whole_frame_79;
    char *text_48;
    char *text_49;
    s32 whole_frame_80;
    s32 whole_frame_81;
    char *text_50;
    char *text_51;
    s32 whole_frame_82;
    s32 whole_frame_83;
    char *text_52;
    char *text_53;
    s32 whole_frame_84;
    s32 whole_frame_85;
    char *text_54;
    char *text_55;
    s32 whole_frame_86;
    s32 whole_frame_87;
    char *text_56;
    char *text_57;
    s32 whole_frame_88;
    s32 whole_frame_89;
    char *folder;
    char *text_58;
    Text text_59(0);
    state = (TacticsScreens *)(&screens)->get_page_value(0);
    if (state == 0) {
        state = (TacticsScreens *)new TacticsScreenObject((&screens)->get_page_value(1), (&screens)->get_page_value(2), (&screens)->get_page_value(3), (&screens)->get_page_value(4), (&screens)->get_page_value(7), (&screens)->get_page_value(8));
        (&screens)->set_page_value(0, (s32)state, 0);
    }
    here::get_club_colours((s32)state->club, state->kit_index, (u32)whole_frame, (u32)&whole_frame[1]);
    no_click = -1;
    if (is_resuming_page != 0) {
        message = pending_command;
        if (message == 52) {
            message = 0;
            pending_command = 0;
            if (command_argument == 2) {
                command_argument = 0;
                state->load_default_formation((&screens)->get_page_value(9));
                message = pending_command;
            }
            answer = 0;
            command_argument = 0;
        } else {
            answer = command_argument;
        }
        if (message == 44) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                whole_frame_88 = whole_frame[1];
                whole_frame_89 = *whole_frame;
                command_argument = 0;
                folder = human_managers->get_manager_folder(0, 1);
                text_58 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&select_file_title);
                here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&load_formation_title), (s32)text_58, 0, (s32)folder, (u32)&tactics_file_extension, 0, (u32)here::check_formation_owner, whole_frame_89, whole_frame_88, 45, 0, 0, 0, 0);
                result = -4;
                return result;
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 45) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                here::read_formation_header(answer, (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                    if (strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                        whole_frame_86 = whole_frame[1];
                        whole_frame_87 = *whole_frame;
                        text_56 = (char *)here::format_text((u32)&text_buffer, (u32)&formation_locked_message, answer, (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
                        text_57 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_load_title);
                        here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&load_formation_title), (s32)text_57, (s32)text_56, 0, whole_frame_87, whole_frame_86, 0);
                        delete_object(answer);
                        result = -4;
                        return result;
                    }
                }
                load_error = state->load_formation_file((char *)answer, 0);
                if (load_error == 0) {
                    whole_frame_76 = whole_frame[1];
                    whole_frame_77 = *whole_frame;
                    text_46 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_1, answer);
                    text_47 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_load_title);
                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&load_formation_title), (s32)text_47, (s32)text_46, 0, whole_frame_77, whole_frame_76, load_error);
                    delete_object(answer);
                    result = -4;
                    return result;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        if (message == 54) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                preset_error = state->load_formation_file((char *)answer, 1);
                if (preset_error == 0) {
                    whole_frame_75 = *whole_frame;
                    whole_frame_74 = whole_frame[1];
                    text_44 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_2, answer);
                    text_45 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_load_title);
                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&on_tactics_click_text_3), (s32)text_45, (s32)text_44, 0, whole_frame_75, whole_frame_74, preset_error);
                    delete_object(answer);
                    result = -4;
                    return result;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        if (message == 46) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                here::read_formation_header(answer, (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                    if (strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                        whole_frame_84 = whole_frame[1];
                        whole_frame_85 = *whole_frame;
                        text_54 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_4, answer, (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
                        text_55 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_save_title);
                        here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_55, (s32)text_54, 0, whole_frame_85, whole_frame_84, 0);
                        delete_object(answer);
                        result = -4;
                        return result;
                    }
                }
                result_8 = state->save_formation_file((char *)answer, (Person *)(&screens)->get_page_value(5));
                if (result_8 == 0) {
                    whole_frame_82 = whole_frame[1];
                    whole_frame_83 = *whole_frame;
                    text_52 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_5, answer);
                    text_53 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_save_title);
                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_53, (s32)text_52, 0, whole_frame_83, whole_frame_82, result_8);
                    delete_object(answer);
                    result = -4;
                    return result;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        if (message == 53) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                result_7 = ((Formation *)((s32)state + 3652))->save_formation((char *)answer, 1, 1);
                if (result_7 == 0) {
                    whole_frame_73 = *whole_frame;
                    whole_frame_72 = whole_frame[1];
                    text_42 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_6, answer);
                    text_43 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_save_title);
                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&on_tactics_click_text_7), (s32)text_43, (s32)text_42, 0, whole_frame_73, whole_frame_72, result_7);
                    delete_object(answer);
                    result = -4;
                    return result;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        if (message == 47) {
            message = 0;
            pending_command = 0;
            if (answer != 0) {
                command_argument = 0;
                here::read_formation_header(answer, (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                    if (strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                        whole_frame_80 = whole_frame[1];
                        whole_frame_81 = *whole_frame;
                        text_50 = (char *)here::format_text((u32)&text_buffer, (u32)&formation_locked_message, answer, (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
                        text_51 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_delete_title);
                        here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&delete_formation_title), (s32)text_51, (s32)text_50, 0, whole_frame_81, whole_frame_80, 0);
                        delete_object(answer);
                        result = -4;
                        return result;
                    }
                }
                if (delete_file_at_path((char *)answer) != 0) {
                    whole_frame_78 = whole_frame[1];
                    whole_frame_79 = *whole_frame;
                    text_48 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_8, answer);
                    text_49 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_delete_title);
                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&delete_formation_title), (s32)text_49, (s32)text_48, 0, whole_frame_79, whole_frame_78, 0);
                    delete_object(answer);
                    result = -4;
                    return result;
                }
                delete_object(answer);
                answer = command_argument;
                message = pending_command;
            }
        }
        if (message == 48) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                human_managers->get_recent_file((s8)(&screens)->get_page_value(6), (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[313], 260, 0, 0, 1);
                here::read_formation_header((u32)*(u8 (*)[260])(s32)&whole_frame[313], (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                    if (strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                        goto otherwise_4;
                    }
                }
                if (state->load_formation_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[313], 0) != 0) {
                    message = pending_command;
                } else {
                    goto otherwise_9;
                }
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 49) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                state_4 = state;
                if (state != 0) {
                    ((T *)((s32)state + 0x8682))->destroy_tactics_formation();
                    ((T *)((s32)state + 0x4a63))->destroy_tactics_formation();
                    ((T *)((s32)state + 3652))->destroy_tactics_formation();
                    destroy_object_array((s32)state + 311, 1573, 2, (u32)here::destroy_rows);
                    delete_object((s32)state);
                }
                result = -9;
                return result;
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 50) {
            message = 0;
            pending_command = 0;
            if (answer == 2) {
                shirt_3 = 0;
                command_argument = 0;
                while (shirt_3 < 20) {
                    shirt_person_3 = state->get_shirt_person(shirt_3, 0);
                    if (shirt_person_3 != 0 && shirt_person_3->id == state->captain_id) {
                        goto go_on;
                    }
                    shirt_3++;
                }
                shirt_3 = -1;
                go_on:;
                if (state->get_shirt_position(shirt_3, 0, 0) == 0) {
                    state->pick_match_captain();
                }
                state->commit_tactics();
                state_3 = state;
                if (state != 0) {
                    ((T *)((s32)state + 0x8682))->destroy_tactics_formation();
                    ((T *)((s32)state + 0x4a63))->destroy_tactics_formation();
                    ((T *)((s32)state + 3652))->destroy_tactics_formation();
                    destroy_object_array((s32)state + 311, 1573, 2, (u32)here::destroy_rows);
                    delete_object((s32)state);
                    result = -9;
                    return result;
                }
                result = -9;
                return result;
            }
            answer = 0;
            command_argument = 0;
        }
        if (message == 51) {
            pending_command = 0;
            command_argument = 0;
            if (answer == 2) {
                if (state->field_26cb != 0) {
                    whole_frame_54 = whole_frame[1];
                    whole_frame_55 = *whole_frame;
                    manager_folder_8 = human_managers->get_manager_folder(0, 1);
                    text_25 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&enter_file_name_prompt);
                    here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_25, 1, (s32)manager_folder_8, (u32)&tactics_file_extension, (s32)state + 3652, (u32)here::check_formation_owner, whole_frame_55, whole_frame_54, 46, 0, 0, 0, 0);
                    result = -4;
                    return result;
                }
                whole_frame_52 = whole_frame[1];
                whole_frame_53 = *whole_frame;
                manager_folder_7 = human_managers->get_manager_folder(0, 1);
                text_24 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&enter_file_name_prompt);
                here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_24, 1, (s32)manager_folder_7, (u32)&tactics_file_extension, (u32)&empty_text, (u32)here::check_formation_owner, whole_frame_53, whole_frame_52, 46, 0, 0, 0, 0);
                result = -4;
                return result;
            }
        }
    }
    goto otherwise_6;
    otherwise_4:;
    whole_frame_70 = whole_frame[1];
    whole_frame_71 = *whole_frame;
    text_40 = (char *)here::format_text((u32)&text_buffer, (u32)&formation_locked_message, (u32)*(u8 (*)[260])(s32)&whole_frame[313], (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
    text_41 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_load_title);
    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&load_formation_title), (s32)text_41, (s32)text_40, 0, whole_frame_71, whole_frame_70, 0);
    result = -4;
    return result;
    otherwise_6:;
    row_4 = row_first_or_usual((u32)&screens, (s16)click);
    if (row_4 == 1) {
        tactics_screen_2 = (TacticsScreens *)new fn_008a7e00((s32)state);
        if (tactics_screen_2->is_view_only == 0) {
            if ((&screens)->open_page((u32)here::draw_team_instructions, (char *)(u32)here::on_team_instructions_click, 1, 0, 0) == 0) {
                result = -4;
                return result;
            }
        } else {
            if ((&screens)->open_page((u32)here::redraw_team_instructions, (char *)(u32)here::on_team_instructions_click, 1, 0, 0) == 0) {
                result = -4;
                return result;
            }
            state = 0;
        }
        (&screens)->set_page_value(0, (s32)tactics_screen_2, 0);
        (&screens)->set_page_value(1, (s32)state, 0);
        result = -4;
        return result;
    }
    if ((s16)click != -1) {
        no_click = -1;
    }
    row_3 = row_first_or_usual((u32)&screens, (s16)click);
    if (row_3 == 34) {
        page_value_4 = (Club *)(&screens)->get_page_value(1);
        page_value_3 = (&screens)->get_page_value(3);
        here::open_club_screen((s32)page_value_4, page_value_3, 0, 0, 1);
        result = -4;
        return result;
    }
    if ((s16)click != (s16)no_click) {
        no_click = -1;
        raw_id_for_two = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
    } else {
        raw_id_for_two = 0;
    }
    widget_id_27 = raw_id_for_two;
    if ((s16)raw_id_for_two == 0) {
        widget_id_27 = fallback_widget_id;
    }
    if (widget_id_27 == 2) {
        if ((s16)click != (s16)no_click) {
            chosen_formation = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9a6);
        } else {
            chosen_formation = 0;
        }
        (&screens)->set_page_value(9, chosen_formation, 0);
        if (state->field_26c3 == 0) {
            whole_frame_68 = whole_frame[1];
            whole_frame_69 = *whole_frame;
            text_38 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_9, (s32)state + 3652);
            text_39 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&formation_not_saved_text);
            here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&tactics_screen_text_2), (s32)text_39, (s32)text_38, 1, whole_frame_69, whole_frame_68, 52);
            result = -4;
            return result;
        }
        state->load_default_formation((&screens)->get_page_value(9));
    } else {
        if ((s16)click != (s16)no_click) {
            no_click = -1;
            raw_id_for_three = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
        } else {
            raw_id_for_three = 0;
        }
        widget_id_26 = raw_id_for_three;
        if ((s16)raw_id_for_three == 0) {
            widget_id_26 = fallback_widget_id;
        }
        if (widget_id_26 == 3) {
            if (state->field_26c3 == 0) {
                whole_frame_66 = whole_frame[1];
                whole_frame_67 = *whole_frame;
                text_36 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_10, (s32)state + 3652);
                text_37 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&formation_not_saved_text);
                here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&load_formation_title), (s32)text_37, (s32)text_36, 1, whole_frame_67, whole_frame_66, 44);
                result = -4;
                return result;
            }
            whole_frame_50 = whole_frame[1];
            whole_frame_51 = *whole_frame;
            manager_folder_6 = human_managers->get_manager_folder(0, 1);
            text_23 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&select_file_title);
            here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&load_formation_title), (s32)text_23, 0, (s32)manager_folder_6, (u32)&tactics_file_extension, 0, (u32)here::check_formation_owner, whole_frame_51, whole_frame_50, 45, 0, 0, 0, 0);
            result = -4;
            return result;
        }
        if ((s16)click != (s16)no_click) {
            no_click = -1;
            raw_id_for_four = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
        } else {
            raw_id_for_four = 0;
        }
        widget_id_25 = raw_id_for_four;
        if ((s16)raw_id_for_four == 0) {
            widget_id_25 = fallback_widget_id;
        }
        if (widget_id_25 == 4) {
            tactics_path_2 = build_file_path((char *)&tactics_folder, (char *)&empty_text);
            strcpy((char *)&on_tactics_click_text_11, tactics_path_2);
            whole_frame_48 = whole_frame[1];
            whole_frame_49 = *whole_frame;
            text_22 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&select_file_title);
            here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&on_tactics_click_text_3), (s32)text_22, 0, (u32)&on_tactics_click_text_11, (u32)&on_tactics_click_text_12, (u32)&empty_text, (u32)here::check_encoded_formation_owner, whole_frame_49, whole_frame_48, 54, 0, 0, 0, 0);
            result = -4;
            return result;
        }
        if ((s16)click != (s16)no_click) {
            no_click = -1;
            raw_id_for_five = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
        } else {
            raw_id_for_five = 0;
        }
        widget_id_24 = raw_id_for_five;
        if ((s16)raw_id_for_five == 0) {
            widget_id_24 = fallback_widget_id;
        }
        if (widget_id_24 == 5) {
            join_path_parts((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[378], (char *)&empty_text, human_managers->get_manager_folder(0, 1), (char *)((s32)state + 3652), (char *)&tactics_file_extension);
            here::read_formation_header((u32)*(u8 (*)[260])(s32)&whole_frame[378], (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
            if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                if (strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                    whole_frame_64 = whole_frame[1];
                    whole_frame_65 = *whole_frame;
                    text_34 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_4, (u32)*(u8 (*)[260])(s32)&whole_frame[378], (u32)*(u8 (*)[200])(s32)&whole_frame[263]);
                    text_35 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_save_title);
                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_35, (s32)text_34, 0, whole_frame_65, whole_frame_64, 0);
                    result = -4;
                    return result;
                }
            }
            result_5 = state->save_formation_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[378], (Person *)(&screens)->get_page_value(5));
            if (result_5 == 0) {
                whole_frame_62 = whole_frame[1];
                whole_frame_63 = *whole_frame;
                text_32 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_5, (u32)*(u8 (*)[260])(s32)&whole_frame[378]);
                text_33 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_save_title);
                here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_33, (s32)text_32, result_5, whole_frame_63, whole_frame_62, result_5);
                result = -4;
                return result;
            }
        } else {
            if ((s16)click != (s16)no_click) {
                no_click = -1;
                raw_id_for_six = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
            } else {
                raw_id_for_six = 0;
            }
            widget_id_23 = raw_id_for_six;
            if ((s16)raw_id_for_six == 0) {
                widget_id_23 = fallback_widget_id;
            }
            if (widget_id_23 == 6) {
                (&screens)->set_page_value(5, 0, 0);
                if (state->field_26cb != 0) {
                    whole_frame_46 = whole_frame[1];
                    whole_frame_47 = *whole_frame;
                    manager_folder_5 = human_managers->get_manager_folder(0, 1);
                    text_21 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&enter_file_name_prompt);
                    here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_21, 1, (s32)manager_folder_5, (u32)&tactics_file_extension, (s32)state + 3652, (u32)here::check_formation_owner, whole_frame_47, whole_frame_46, 46, 0, 0, 0, 0);
                    result = -4;
                    return result;
                }
                whole_frame_44 = whole_frame[1];
                whole_frame_45 = *whole_frame;
                manager_folder_4 = human_managers->get_manager_folder(0, 1);
                text_20 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&enter_file_name_prompt);
                here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_20, 1, (s32)manager_folder_4, (u32)&tactics_file_extension, (u32)&empty_text, (u32)here::check_formation_owner, whole_frame_45, whole_frame_44, 46, 0, 0, 0, 0);
                result = -4;
                return result;
            }
            if ((s16)click != (s16)no_click) {
                no_click = -1;
                raw_id_for_seven = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
            } else {
                raw_id_for_seven = 0;
            }
            widget_id_22 = raw_id_for_seven;
            if ((s16)raw_id_for_seven == 0) {
                widget_id_22 = fallback_widget_id;
            }
            if (widget_id_22 == 7) {
                (&screens)->set_page_value(5, 0, 0);
                tactics_path = build_file_path((char *)&tactics_folder, (char *)&empty_text);
                strcpy((char *)&on_tactics_click_text_13, tactics_path);
                whole_frame_42 = whole_frame[1];
                whole_frame_43 = *whole_frame;
                text_19 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&enter_file_name_prompt);
                here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&on_tactics_click_text_7), (s32)text_19, 1, (u32)&on_tactics_click_text_13, (u32)&on_tactics_click_text_12, (u32)&empty_text, (u32)here::check_encoded_formation_owner, whole_frame_43, whole_frame_42, 53, 0, 0, 0, 0);
                result = -4;
                return result;
            }
            if ((s16)click != (s16)no_click) {
                no_click = -1;
                raw_id_for_eight = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
            } else {
                raw_id_for_eight = 0;
            }
            widget_id_21 = raw_id_for_eight;
            if ((s16)raw_id_for_eight == 0) {
                widget_id_21 = fallback_widget_id;
            }
            if (widget_id_21 == 8) {
                if ((s16)click != (s16)no_click) {
                    chosen_value_for_five = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9a6);
                } else {
                    chosen_value_for_five = 0;
                }
                (&screens)->set_page_value(5, chosen_value_for_five, 0);
                if (state->field_26cb != 0) {
                    whole_frame_40 = whole_frame[1];
                    whole_frame_41 = *whole_frame;
                    manager_folder_3 = human_managers->get_manager_folder(0, 1);
                    text_18 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&enter_file_name_prompt);
                    here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_18, 1, (s32)manager_folder_3, (u32)&tactics_file_extension, (s32)state + 3652, (u32)here::check_formation_owner, whole_frame_41, whole_frame_40, 46, 0, 0, 0, 0);
                    result = -4;
                    return result;
                }
                whole_frame_38 = whole_frame[1];
                whole_frame_39 = *whole_frame;
                manager_folder_2 = human_managers->get_manager_folder(0, 1);
                text_17 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&enter_file_name_prompt);
                here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&save_formation_title), (s32)text_17, 1, (s32)manager_folder_2, (u32)&tactics_file_extension, (u32)&empty_text, (u32)here::check_formation_owner, whole_frame_39, whole_frame_38, 46, 0, 0, 0, 0);
                result = -4;
                return result;
            }
            if ((s16)click != (s16)no_click) {
                no_click = -1;
                raw_id_for_nine = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
            } else {
                raw_id_for_nine = 0;
            }
            widget_id_20 = raw_id_for_nine;
            if ((s16)raw_id_for_nine == 0) {
                widget_id_20 = fallback_widget_id;
            }
            if (widget_id_20 == 9) {
                whole_frame_36 = whole_frame[1];
                whole_frame_37 = *whole_frame;
                manager_folder = human_managers->get_manager_folder(0, 1);
                text_16 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&select_file_title);
                here::open_file_dialog(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&delete_formation_title), (s32)text_16, 2, (s32)manager_folder, (u32)&tactics_file_extension, 0, (u32)here::check_formation_owner, whole_frame_37, whole_frame_36, 47, 0, 0, 0, 0);
                result = -4;
                return result;
            }
            if ((s16)click != (s16)no_click) {
                no_click = -1;
                raw_id_for_ten = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
            } else {
                raw_id_for_ten = 0;
            }
            widget_id_19 = raw_id_for_ten;
            if ((s16)raw_id_for_ten == 0) {
                widget_id_19 = fallback_widget_id;
            }
            if (widget_id_19 == 10) {
                if (state->is_view_only == 0 && state->author_name != 0) {
                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)((s32)state + 3652), 0x3c1f);
                    state->is_changed = 1;
                    state->author_name = 0;
                    state->has_unsaved_changes = 1;
                }
                if (state->field_26c7 != 0) {
                    whole_frame_60 = whole_frame[1];
                    whole_frame_61 = *whole_frame;
                    text_30 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_14);
                    text_31 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&formation_not_saved_text);
                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&on_tactics_click_text_15), (s32)text_31, (s32)text_30, 1, whole_frame_61, whole_frame_60, 51);
                    result = -4;
                    return result;
                }
            } else {
                if ((s16)click != (s16)no_click) {
                    no_click = -1;
                    raw_id_for_eleven = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                } else {
                    raw_id_for_eleven = 0;
                }
                widget_id_18 = raw_id_for_eleven;
                if ((s16)raw_id_for_eleven == 0) {
                    widget_id_18 = fallback_widget_id;
                }
                if (widget_id_18 == 11) {
                    if (state->is_view_only == 0 && state->author_name == 0 && *human_managers->get_manager_text_buffer(0) != 0) {
                        memcpy((s32 *)((s32)state + 0x4a63), (s32 *)((s32)state + 3652), 0x3c1f);
                        state->is_changed = 1;
                        manager_text_buffer = human_managers->get_manager_text_buffer(0);
                        strcpy((char *)&state->author_name, manager_text_buffer);
                        state->has_unsaved_changes = 1;
                    }
                    if (state->field_26c7 == 0) {
                        whole_frame_34 = whole_frame[1];
                        whole_frame_35 = *whole_frame;
                        text_14 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_16);
                        text_15 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&formation_not_saved_text);
                        here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&on_tactics_click_text_17), (s32)text_15, (s32)text_14, 1, whole_frame_35, whole_frame_34, 51);
                        result = -4;
                        return result;
                    }
                } else {
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_twelve = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_twelve = 0;
                    }
                    widget_id_17 = raw_id_for_twelve;
                    if ((s16)raw_id_for_twelve == 0) {
                        widget_id_17 = fallback_widget_id;
                    }
                    if (widget_id_17 == 12) {
                        if ((s16)click != (s16)no_click) {
                            chosen_value_for_six = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9a6);
                        } else {
                            chosen_value_for_six = 0;
                        }
                        (&screens)->set_page_value(6, chosen_value_for_six, 0);
                        if (state->field_26c3 == 0) {
                            whole_frame_58 = whole_frame[1];
                            whole_frame_59 = *whole_frame;
                            text_28 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_10, (s32)state + 3652);
                            text_29 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&formation_not_saved_text);
                            here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&load_formation_title), (s32)text_29, (s32)text_28, 1, whole_frame_59, whole_frame_58, 48);
                            result = -4;
                            return result;
                        }
                        human_managers->get_recent_file((s8)(&screens)->get_page_value(6), (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[313], 260, 0, 0, 1);
                        here::read_formation_header((u32)*(u8 (*)[260])(s32)&whole_frame[313], (u32)*(u8 (*)[52])(s32)&whole_frame[22], (u32)*(u8 (*)[200])(s32)&whole_frame[263], 0);
                        if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[22] != 0) {
                            if (strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)*(u8 (*)[52])(s32)&whole_frame[22]) != 0) {
                                goto otherwise_4;
                            }
                        }
                        if (state->load_formation_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[313], 0) == 0) {
                            goto otherwise_9;
                        }
                        result = -11;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_thirteen = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_thirteen = 0;
                    }
                    widget_id_16 = raw_id_for_thirteen;
                    if ((s16)raw_id_for_thirteen == 0) {
                        widget_id_16 = fallback_widget_id;
                    }
                    if (widget_id_16 == 13) {
                        if ((s16)click != (s16)no_click) {
                            chosen_value_for_ten = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9a6);
                        } else {
                            chosen_value_for_ten = 0;
                        }
                        (&screens)->set_page_value(10, chosen_value_for_ten, 0);
                        result = -11;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_fourteen = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_fourteen = 0;
                    }
                    widget_id_15 = raw_id_for_fourteen;
                    if ((s16)raw_id_for_fourteen == 0) {
                        widget_id_15 = fallback_widget_id;
                    }
                    if (widget_id_15 == 14) {
                        {
                            List o_local_100078_8;
                            page_value = (Club *)(&screens)->get_page_value(1);
                            page_value_2 = (&screens)->get_page_value(3);
                            if (here::is_national_team((s32)page_value) != 0) {
                                *(s16 *)&whole_frame[4] = game_year;
                                year_2 = (&((T *)&game_date)->subtract_weeks_from_date(24))->year;
                                fixture_manager->collect_club_fixtures(((T *)&game_date)->subtract_weeks_from_date(24).day, year_2, *(s16 *)&game_date, whole_frame[4], page_value->id, (LinkedList *)&o_local_100078_8, -1, -2, (s8)(page_value_2 == 0));
                            } else {
                                *(s16 *)&whole_frame[4] = game_year;
                                year = (&((T *)&game_date)->subtract_weeks_from_date(8))->year;
                                fixture_manager->collect_club_fixtures(((T *)&game_date)->subtract_weeks_from_date(8).day, year, *(s16 *)&game_date, whole_frame[4], page_value->id, (LinkedList *)&o_local_100078_8, -1, -2, (s8)(page_value_2 == 0));
                            }
                            if (*(s16 *)&o_local_100078_8 != 0) {
                                *(s32 *)((u8 *)&o_local_100078_8 + 10) = *(s32 *)((u8 *)&o_local_100078_8 + 6);
                                fixture = (MatchFixture *)((LinkedList *)&o_local_100078_8)->previous_item();
                                if (fixture != 0) {
                                    do {
                                        if (fixture->home_goals > -1) {
                                            if (match_stats->matches_index_entry((s32)fixture->match_record_index, fixture->record_home_club, fixture->record_away_club, fixture->match_day, fixture->match_year) != 0) {
                                                here::open_tactics_screen((s32)page_value, page_value_2, 0, 0, (s32)fixture->match_record_index, 0);
                                                result = -4;
                                                return result;
                                            }
                                            if (page_value_2 != 0) {
                                                value_124 = here::is_national_team((s32)page_value);
                                                short_name_gender = page_value->short_name_gender;
                                                if (value_124 != 0) {
                                                    whole_frame_28 = whole_frame[1];
                                                    whole_frame_29 = *whole_frame;
                                                    text_8 = (char *)here::format_text((u32)&text_buffer, (u32)&on_club_screen_input_text_2);
                                                    text_9 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&no_tactics_text);
                                                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&b_squad_name_format, short_name_gender, short_name_gender, (s32)page_value->short_name), (s32)text_9, (s32)text_8, 0, whole_frame_29, whole_frame_28, 0);
                                                    goto skip;
                                                }
                                                whole_frame_26 = whole_frame[1];
                                                whole_frame_27 = *whole_frame;
                                                text_6 = (char *)here::format_text((u32)&text_buffer, (u32)&on_club_screen_input_text_3);
                                                text_7 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&no_tactics_text);
                                                here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&reserves_squad_name_format, short_name_gender, short_name_gender, (s32)page_value->short_name), (s32)text_7, (s32)text_6, 0, whole_frame_27, whole_frame_26, 0);
                                                goto skip;
                                            }
                                            whole_frame_24 = whole_frame[1];
                                            whole_frame_25 = *whole_frame;
                                            text_5 = (char *)here::format_text((u32)&text_buffer, (u32)&on_club_screen_input_text_4);
                                            here::open_message_box((s32)page_value->name, here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&no_tactics_text), (s32)text_5, 0, whole_frame_25, whole_frame_24, 0);
                                            goto skip;
                                        }
                                        fixture = (MatchFixture *)((LinkedList *)&o_local_100078_8)->previous_item();
                                    } while (fixture != 0);
                                }
                            }
                            if (page_value_2 != 0) {
                                value_125 = here::is_national_team((s32)page_value);
                                short_name_gender_2 = page_value->short_name_gender;
                                if (value_125 != 0) {
                                    whole_frame_32 = whole_frame[1];
                                    whole_frame_33 = *whole_frame;
                                    text_12 = (char *)here::format_text((u32)&text_buffer, (u32)&on_club_screen_input_text_8);
                                    text_13 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&no_recent_matches_text);
                                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&b_squad_name_format, short_name_gender_2, short_name_gender_2, (s32)page_value->short_name), (s32)text_13, (s32)text_12, 0, whole_frame_33, whole_frame_32, 0);
                                } else {
                                    whole_frame_30 = whole_frame[1];
                                    whole_frame_31 = *whole_frame;
                                    text_10 = (char *)here::format_text((u32)&text_buffer, (u32)&on_club_screen_input_text_9);
                                    text_11 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&no_recent_matches_text);
                                    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&reserves_squad_name_format, short_name_gender_2, short_name_gender_2, (s32)page_value->short_name), (s32)text_11, (s32)text_10, 0, whole_frame_31, whole_frame_30, 0);
                                }
                            } else {
                                whole_frame_22 = whole_frame[1];
                                whole_frame_23 = *whole_frame;
                                text_4 = (char *)here::format_text((u32)&text_buffer, (u32)&on_club_screen_input_text_10);
                                here::open_message_box((s32)page_value->name, here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&no_recent_matches_text), (s32)text_4, 0, whole_frame_23, whole_frame_22, 0);
                            }
                            skip:;
                        }
                        result = -4;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_fifteen = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_fifteen = 0;
                    }
                    widget_id_14 = raw_id_for_fifteen;
                    if ((s16)raw_id_for_fifteen == 0) {
                        widget_id_14 = fallback_widget_id;
                    }
                    if (widget_id_14 == 15) {
                        if (state->is_changed != 0) {
                            memcpy((s32 *)((s32)state + 3652), (s32 *)((s32)state + 0x4a63), 0x3c1f);
                            state->is_changed = 0;
                        }
                        result = -11;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_sixteen = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_sixteen = 0;
                    }
                    widget_id_13 = raw_id_for_sixteen;
                    if ((s16)raw_id_for_sixteen == 0) {
                        widget_id_13 = fallback_widget_id;
                    }
                    if (widget_id_13 == 16) {
                        tactics_view_3 = state->tactics_view;
                        if (tactics_view_3 != 1) {
                            ((T *)((s32)state + 3652))->get_team_zone_positions((s8)(tactics_view_3 == 2), state->ball_zone, (s32)state + 0xc2a1);
                            state->revert_snapshot_kind = 1;
                        }
                        result = -11;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_seventeen = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_seventeen = 0;
                    }
                    widget_id_12 = raw_id_for_seventeen;
                    if ((s16)raw_id_for_seventeen == 0) {
                        widget_id_12 = fallback_widget_id;
                    }
                    if (widget_id_12 == 17) {
                        tactics_view_2 = state->tactics_view;
                        if (tactics_view_2 != 1) {
                            ((Formation *)((s32)state + 3652))->get_all_places((s8)(tactics_view_2 == 2), (s32)state + 0xc2cd);
                            state->revert_snapshot_kind = 2;
                        }
                        result = -11;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_eighteen = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_eighteen = 0;
                    }
                    widget_id_11 = raw_id_for_eighteen;
                    if ((s16)raw_id_for_eighteen == 0) {
                        widget_id_11 = fallback_widget_id;
                    }
                    if (widget_id_11 == 18) {
                        state->revert_position_layout();
                        result = -11;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_nineteen = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_nineteen = 0;
                    }
                    widget_id_10 = raw_id_for_nineteen;
                    if ((s16)raw_id_for_nineteen == 0) {
                        widget_id_10 = fallback_widget_id;
                    }
                    if (widget_id_10 == 19) {
                        if (state->is_view_only == 0 && state->tactics_view != 1) {
                            formation_5 = (Formation *)((s32)state + 3652);
                            memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation_5, 0x3c1f);
                            state->is_changed = 1;
                            formation_5->assign_places_by_role((s8)(state->tactics_view == 2), state->ball_zone);
                            state->has_unsaved_changes = 1;
                            *(s16 *)&state->ball_zone = 2 - *(s16 *)&state->ball_zone;
                        }
                        result = -11;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_twenty = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_twenty = 0;
                    }
                    widget_id_9 = raw_id_for_twenty;
                    if ((s16)raw_id_for_twenty == 0) {
                        widget_id_9 = fallback_widget_id;
                    }
                    if (widget_id_9 == 20) {
                        state->show_movement_lines = state->show_movement_lines == 0;
                        result = -11;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        no_click = -1;
                        raw_id_for_twenty_one = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_twenty_one = 0;
                    }
                    widget_id_8 = raw_id_for_twenty_one;
                    if ((s16)raw_id_for_twenty_one == 0) {
                        widget_id_8 = fallback_widget_id;
                    }
                    if (widget_id_8 == 21) {
                        if ((s16)click != (s16)no_click) {
                            tactics_view = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9a6);
                            if ((s8)tactics_view == 1 || (s8)tactics_view == 2 || (s8)tactics_view == 3) {
                                state->saved_tactics_view = state->tactics_view;
                                state->tactics_view = tactics_view;
                                state->previous_ball_zone = state->ball_zone;
                                result = -11;
                                return result;
                            }
                        }
                        REPORT_ERROR(tactics_screens_source, 0x147a);
                        result = -11;
                        return result;
                    }
                    if ((s16)click != (s16)no_click) {
                        raw_id_for_twenty_two = *(s32 *)(page_displays[current_page].display + (s16)click * 396 + 0xba966);
                    } else {
                        raw_id_for_twenty_two = 0;
                    }
                    widget_id_7 = raw_id_for_twenty_two;
                    if ((s16)raw_id_for_twenty_two == 0) {
                        widget_id_7 = fallback_widget_id;
                    }
                    if (widget_id_7 == 22) {
                        clicked_shirt_value = row_second((u32)&screens, (s16)click);
                        shirt = (u8)clicked_shirt_value;
                        if (state->get_shirt_position(shirt, 0, 0) != 0) {
                            tactics_screen = (TacticsScreens *)new fn_008a7e00((s32)state);
                            if ((&screens)->open_page((u32)here::draw_player_instructions, (char *)(u32)on_player_instructions_click, 1, 0, 0) != 0) {
                                (&screens)->set_page_value(0, (s32)state, 0);
                                (&screens)->set_page_value(1, (s8)clicked_shirt_value, 0);
                                (&screens)->set_page_value(2, (s32)tactics_screen, 0);
                            }
                            result = -4;
                            return result;
                        }
                    }
                    row = row_first_or_usual((u32)&screens, (s16)click);
                    if (row == 23) {
                        if ((s16)click != -1) {
                            row_index_6 = *(s16 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9dc);
                        } else {
                            row_index_6 = -1;
                        }
                        if (row_index_6 != -1) {
                            row_offset = row_index_6 * 396;
                            page_display_6 = page_displays[current_page].display;
                            row_address_10 = page_display_6 + row_offset;
                            dragged_raw_id = *(s32 *)(page_display_6 + row_offset + 0xba966);
                            widget_id_6 = dragged_raw_id;
                            if ((s16)dragged_raw_id == 0) {
                                widget_id_6 = fallback_widget_id;
                            }
                            if (widget_id_6 == 22) {
                                shirt_2 = 0;
                                whole_frame[4] = *(s32 *)(row_address_10 + 0xba9a6);
                                while (shirt_2 < 20) {
                                    shirt_person_2 = state->get_shirt_person(shirt_2, 0);
                                    if (shirt_person_2 != 0 && shirt_person_2->id == state->captain_id) {
                                        goto go_on_2;
                                    }
                                    shirt_2++;
                                }
                                shirt_2 = -1;
                                go_on_2:;
                                if (*(s8 *)&whole_frame[4] != shirt_2) {
                                    *(s8 *)&whole_frame[4] = *(s8 *)(page_displays[current_page].display + row_offset + 0xba9a6);
                                    whole_frame_21 = whole_frame[4];
                                    if ((s32)state->get_shirt_person(whole_frame_21, 0) != 0) {
                                        shirt_person = state->get_shirt_person(whole_frame_21, 0);
                                        if (shirt_person == 0) {
                                            REPORT_ERROR(tactics_screens_source, 0x14b5);
                                            result = -11;
                                            return result;
                                        }
                                        if (state->is_view_only == 0 && shirt_person->id != state->captain_id) {
                                            memcpy((s32 *)((s32)state + 0x4a63), (s32 *)((s32)state + 3652), 0x3c1f);
                                            state->is_changed = 1;
                                            state->captain_id = shirt_person->id;
                                            state->has_unsaved_changes = 1;
                                        }
                                        result = -11;
                                        return result;
                                    }
                                    result = 0;
                                    return result;
                                }
                            }
                        }
                    }
                    row_13 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_13 == 24) {
                        if ((s16)click != -1) {
                            row_index = *(s16 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9dc);
                        } else {
                            row_index = -1;
                        }
                        if (row_index != -1) {
                            page_display_2 = page_displays[current_page].display;
                            row_address = row_index * 396 + page_display_2;
                            shirt_drop_raw_id = *(s32 *)(row_address + 0xba966);
                            widget_id_5 = shirt_drop_raw_id;
                            drop_row_address = row_address;
                            if ((s16)shirt_drop_raw_id == 0) {
                                widget_id_5 = fallback_widget_id;
                            }
                            if (widget_id_5 == 22) {
                                whole_frame_20 = row_second((u32)&screens, (s16)click);
                                value_25 = *(s8 *)(drop_row_address + 0xba9a6);
                                *(s8 *)&whole_frame[4] = whole_frame_20;
                                shirt = (u8)value_25;
                                if ((s8)whole_frame_20 < 0 || (s8)whole_frame_20 > 10) {
                                    REPORT_ERROR(tactics_screens_source, 0x16b9);
                                    shirt_at_target = -1;
                                } else {
                                    shirt_at_target = *(s8 *)((s8)whole_frame_20 + (s32)state + 0x4a54);
                                }
                                if (value_25 != shirt_at_target) {
                                    if (state->get_shirt_position(shirt, 0, 0) != 0) {
                                        state->assign_shirt_to_position(whole_frame[4], shirt);
                                        result = -11;
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                    row_12 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_12 == 24) {
                        if ((s16)click != -1) {
                            row_index_5 = *(s16 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9dc);
                        } else {
                            row_index_5 = -1;
                        }
                        if (row_index_5 != -1) {
                            page_display_5 = page_displays[current_page].display;
                            row_address_9 = row_index_5 * 396 + page_display_5;
                            position_drop_raw_id = *(s32 *)(row_address_9 + 0xba966);
                            widget_id_4 = position_drop_raw_id;
                            row_address_8 = row_address_9;
                            if ((s16)position_drop_raw_id == 0) {
                                widget_id_4 = fallback_widget_id;
                            }
                            if (widget_id_4 == 24) {
                                target_position = row_second((u32)&screens, (s16)click);
                                whole_frame_19 = *(s8 *)(row_address_8 + 0xba9a6);
                                *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) = target_position;
                                *(s8 *)&whole_frame[4] = whole_frame_19;
                                if ((s8)target_position != whole_frame_19) {
                                    state->swap_position_shirts(*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8), whole_frame[4]);
                                    result = -11;
                                    return result;
                                }
                            }
                        }
                    }
                    row_11 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_11 == 25) {
                        if ((s16)click != -1) {
                            row_index_4 = *(s16 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9dc);
                        } else {
                            row_index_4 = -1;
                        }
                        if (row_index_4 != -1) {
                            page_display_4 = page_displays[current_page].display;
                            row_address_7 = row_index_4 * 396 + page_display_4;
                            swap_drop_raw_id = *(s32 *)(row_address_7 + 0xba966);
                            widget_id_3 = swap_drop_raw_id;
                            row_address_6 = row_address_7;
                            if ((s16)swap_drop_raw_id == 0) {
                                widget_id_3 = fallback_widget_id;
                            }
                            if (widget_id_3 == 25) {
                                target_shirt = row_second((u32)&screens, (s16)click);
                                second = *(s32 *)(row_address_6 + 0xba9a6);
                                if ((s8)target_shirt != (s8)second) {
                                    state->swap_shirts(row_second((u32)&screens, (s16)click), second, 0);
                                    result = -11;
                                    return result;
                                }
                            }
                        }
                    }
                    row_10 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_10 == 26) {
                        packed_slot_click = row_second((u32)&screens, (s16)click);
                        *(s8 *)&whole_frame[4] = packed_slot_click >> 6 & 31;
                        packed_flag_click = row_second((u32)&screens, (s16)click);
                        mask_low = here::get_bit_of_index((s8)(packed_flag_click & 63));
                        value_75 = state->is_view_only;
                        *(s32 *)((u8 *)&o_local_100078_0 + 4) = (s32)(mask_low >> 32);
                        if (value_75 == 0) {
                            formation_4 = (Formation *)((s32)state + 3652);
                            saved_formation_address = (s32)state + 0x4a63;
                            memcpy((s32 *)saved_formation_address, (s32 *)formation_4, 0x3c1f);
                            state->is_changed = 1;
                            is_changed_2 = formation_4->set_slot_flags(whole_frame[4], (s32)mask_low, *(s32 *)((u8 *)&o_local_100078_0 + 4));
                            if (is_changed_2 == 0) {
                                memcpy((s32 *)formation_4, (s32 *)saved_formation_address, 0x3c1f);
                                state->is_changed = is_changed_2;
                            } else {
                                state->has_unsaved_changes = 1;
                            }
                        }
                        result = -11;
                        return result;
                    }
                    row_9 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_9 == 27) {
                        packed_status_shirt = row_second((u32)&screens, (s16)click);
                        whole_frame_18 = packed_status_shirt >> 6 & 31;
                        *(s8 *)&whole_frame[4] = whole_frame_18;
                        packed_status_value = row_second((u32)&screens, (s16)click);
                        man_status = here::get_bit_of_index((s8)(packed_status_value & 63));
                        *(s32 *)((u8 *)&o_local_100078_0 + 4) = (s32)(man_status >> 32);
                        if (whole_frame_18 < 0 || whole_frame_18 > 10) {
                            REPORT_ERROR(tactics_screens_source, 0x1a25);
                            result = -11;
                            return result;
                        }
                        if (state->is_view_only == 0) {
                            formation_3 = (Formation *)((s32)state + 3652);
                            memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation_3, 0x3c1f);
                            whole_frame_17 = whole_frame[4];
                            state->is_changed = 1;
                            formation_3->set_man_status(whole_frame_17, (s32)man_status);
                            state->has_unsaved_changes = 1;
                        }
                        result = -11;
                        return result;
                    }
                    row_8 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_8 == 29) {
                        if ((s16)click != -1) {
                            row_index_3 = *(s16 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9dc);
                        } else {
                            row_index_3 = -1;
                        }
                        if (row_index_3 != -1) {
                            page_display = page_displays[current_page].display;
                            row_address_5 = row_index_3 * 396 + page_display;
                            pitch_drop_raw_id = *(s32 *)(row_address_5 + 0xba966);
                            widget_id_2 = pitch_drop_raw_id;
                            row_address_4 = row_address_5;
                            if ((s16)pitch_drop_raw_id == 0) {
                                widget_id_2 = fallback_widget_id;
                            }
                            if (widget_id_2 == 28) {
                                pitch_dragged_shirt = row_second((u32)&screens, (s16)click);
                                shirt = (u8)pitch_dragged_shirt;
                                if ((s16)click != -1) {
                                    rect_address = (s32 *)(page_display + (s16)click * 396 + 0xba9be);
                                    *(s32 *)&o_local_100078_8_plain = *rect_address;
                                    *(s32 *)((u8 *)&o_local_100078_8_plain + 4) = rect_address[1];
                                    *(s32 *)((u8 *)&o_local_100078_8_plain + 8) = rect_address[2];
                                    *(s32 *)((u8 *)&o_local_100078_8_plain + 12) = rect_address[3];
                                }
                                whole_frame_14 = *(s32 *)(row_address_4 + 0xba96e);
                                dragged_pitch_top = *(s32 *)(row_address_4 + 0xba972);
                                whole_frame_15 = *(s32 *)(row_address_4 + 0xba976);
                                dragged_pitch_bottom = *(s32 *)(row_address_4 + 0xba97a);
                                whole_frame[21] = whole_frame_14;
                                *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) = dragged_pitch_top;
                                whole_frame[4] = whole_frame_15;
                                if (state->tactics_view == 1) {
                                    pitch_position_id_2 = *(s16 *)pitch_position_ids;
                                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] = 800;
                                    if (pitch_position_id_2 != -1) {
                                        delta_y_2 = *(s32 *)((u8 *)&o_local_100078_8_plain + 12) - *(s32 *)((u8 *)&o_local_100078_8_plain + 4);
                                        position_cursor = (u32)pitch_position_ids;
                                        delta_x_2 = *(s32 *)((u8 *)&o_local_100078_8_plain + 8) - *(s32 *)&o_local_100078_8_plain;
                                        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = (u32)pitch_position_ids;
                                        do {
                                            position_2 = *(s16 *)position_cursor;
                                            if (state->match_engine != 0) {
                                                club_2 = (s32)state + 0x2735;
                                            } else {
                                                club_2 = 0;
                                            }
                                            here::get_position_on_pitch(*(s16 *)position_cursor, whole_frame[21], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8), whole_frame[4], dragged_pitch_bottom, (u32)values_2, (u32)&whole_frame[18], ((Formation *)((s32)state + 3652))->has_player_in_formation(position_2, club_2));
                                            *(s32 *)&o_local_100078_0 = (*(s32 *)&o_local_100078_8_plain + delta_x_2 / 2 - values_2[0]) * (*(s32 *)&o_local_100078_8_plain + delta_x_2 / 2 - values_2[0]) + (*(s32 *)((u8 *)&o_local_100078_8_plain + 4) + delta_y_2 / 2 - whole_frame[18]) * (*(s32 *)((u8 *)&o_local_100078_8_plain + 4) + delta_y_2 / 2 - whole_frame[18]);
                                            whole_frame_16 = (s32)sqrt((double)*(s32 *)&o_local_100078_0);
                                            current_position_cursor = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4);
                                            if (whole_frame_16 < *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9]) {
                                                player_id = *(s16 *)current_position_cursor;
                                                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] = whole_frame_16;
                                                player = (u16)player_id;
                                            }
                                            position_cursor = current_position_cursor + 2;
                                            *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = position_cursor;
                                        } while (*(s16 *)position_cursor != -1);
                                        if (*(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] < 800) {
                                            formation_2 = (Formation *)((s32)state + 3652);
                                            slot = formation_2->find_slot_of_player(player);
                                            if (slot > -1 && slot != (s8)pitch_dragged_shirt) {
                                                if ((s8)pitch_dragged_shirt < 0 || (s8)pitch_dragged_shirt > 10 || slot < 0 || slot > 10) {
                                                    REPORT_ERROR(tactics_screens_source, 0x1977);
                                                    result = -11;
                                                    return result;
                                                }
                                                if (state->is_view_only == 0) {
                                                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation_2, 0x3c1f);
                                                    state->is_changed = 1;
                                                    formation_2->swap_formation_slots(shirt, slot);
                                                    state->has_unsaved_changes = 1;
                                                }
                                                result = -11;
                                                return result;
                                            }
                                            if (slot == -1) {
                                                if ((s8)pitch_dragged_shirt < 0 || (s8)pitch_dragged_shirt > 10) {
                                                    REPORT_ERROR(tactics_screens_source, 0x199c);
                                                    result = -11;
                                                    return result;
                                                }
                                                if (state->is_view_only == 0) {
                                                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation_2, 0x3c1f);
                                                    state->is_changed = 1;
                                                    formation_2->set_slot_position(shirt, player, 0);
                                                    state->has_unsaved_changes = 1;
                                                }
                                                result = -11;
                                                return result;
                                            }
                                        }
                                    }
                                } else {
                                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) = whole_frame_15 - whole_frame_14;
                                    whole_frame_13 = dragged_pitch_bottom - dragged_pitch_top;
                                    best_overlap = 0;
                                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = 0;
                                    whole_frame[18] = whole_frame_13;
                                    column_width_sum = 0;
                                    do {
                                        column_right_sum = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) + column_width_sum;
                                        whole_frame_12 = whole_frame[21];
                                        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] = 0;
                                        o_local_100078_0_2 = column_right_sum / 27;
                                        *(s32 *)&o_local_100078_0 = o_local_100078_0_2;
                                        cell_right = whole_frame_12 + o_local_100078_0_2;
                                        cell_left = column_width_sum / 27 + whole_frame_12;
                                        row_height_sum = 0;
                                        do {
                                            value_58 = (whole_frame[18] + row_height_sum) / 36;
                                            cell_overlap = here::get_overlap_area(*(s32 *)&o_local_100078_8_plain, *(s32 *)((u8 *)&o_local_100078_8_plain + 4), *(s32 *)((u8 *)&o_local_100078_8_plain + 8), *(s32 *)((u8 *)&o_local_100078_8_plain + 12), cell_left, dragged_pitch_bottom - value_58, cell_right, dragged_pitch_bottom - row_height_sum / 36);
                                            if (cell_overlap > best_overlap) {
                                                *(s16 *)&whole_frame[4] = *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4);
                                                *(s16 *)((u8 *)&whole_frame[4] + 2) = *(s16 *)*(u8 (*)[12])(s32)&whole_frame[9];
                                                best_overlap = cell_overlap;
                                            }
                                            whole_frame_11 = *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] + 1;
                                            row_height_sum += whole_frame[18];
                                            *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9] = whole_frame_11;
                                        } while (whole_frame_11 < 36);
                                        next_column = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) + 1;
                                        column_width_sum += *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8);
                                        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = next_column;
                                    } while (next_column < 27);
                                    if (best_overlap != 0) {
                                        whole_frame_10 = whole_frame[4];
                                        man = ((Formation *)((s32)state + 3652))->find_man_at_place((s8)(state->tactics_view == 2), state->ball_zone, whole_frame_10);
                                        no_man = -1;
                                        if (man > -1) {
                                            if (man != (s8)pitch_dragged_shirt) {
                                                state->swap_positions(shirt, man);
                                                result = -11;
                                                return result;
                                            }
                                            no_man = -1;
                                        }
                                        if (man == no_man) {
                                            state->move_position(shirt, whole_frame_10);
                                            result = -11;
                                            return result;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    row_7 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_7 == 30) {
                        if ((s16)click != -1) {
                            row_index_2 = *(s16 *)(page_displays[current_page].display + (s16)click * 396 + 0xba9dc);
                        } else {
                            row_index_2 = -1;
                        }
                        if (row_index_2 != -1) {
                            page_display_3 = page_displays[current_page].display;
                            row_address_3 = row_index_2 * 396 + page_display_3;
                            point_drop_raw_id = *(s32 *)(row_address_3 + 0xba966);
                            widget_id = point_drop_raw_id;
                            row_address_2 = row_address_3;
                            if ((s16)point_drop_raw_id == 0) {
                                widget_id = fallback_widget_id;
                            }
                            if (widget_id == 28) {
                                whole_frame_9 = row_second((u32)&screens, (s16)click);
                                *(s8 *)&whole_frame[4] = whole_frame_9;
                                if ((s16)click != -1) {
                                    pointer = (s32 *)(page_display_3 + (s16)click * 396 + 0xba9be);
                                    *(s32 *)&o_local_100078_8_plain = *pointer;
                                    *(s32 *)((u8 *)&o_local_100078_8_plain + 4) = pointer[1];
                                    right_edge = pointer[2];
                                    bottom_edge = pointer[3];
                                } else {
                                    right_edge = *(s32 *)((u8 *)&o_local_100078_8_plain + 8);
                                    bottom_edge = *(s32 *)((u8 *)&o_local_100078_8_plain + 12);
                                }
                                pitch_position_id = *(s16 *)pitch_position_ids;
                                whole_frame[18] = *(s32 *)(row_address_2 + 0xba96e);
                                *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8) = *(s32 *)(row_address_2 + 0xba972);
                                clicked_pitch_bottom = *(s32 *)(row_address_2 + 0xba97a);
                                clicked_pitch_right = *(s32 *)(row_address_2 + 0xba976);
                                values[0] = clicked_pitch_bottom;
                                best_distance = 800;
                                if (pitch_position_id != -1) {
                                    delta_y = bottom_edge - *(s32 *)((u8 *)&o_local_100078_8_plain + 4);
                                    count = (s16 *)pitch_position_ids;
                                    delta_x = right_edge - *(s32 *)&o_local_100078_8_plain;
                                    do {
                                        position = *count;
                                        if (state->match_engine != 0) {
                                            club = (s32)state + 0x2735;
                                        } else {
                                            club = 0;
                                        }
                                        here::get_position_on_pitch(*count, whole_frame[18], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 8), clicked_pitch_right, values[0], (u32)*(u8 (*)[12])(s32)&whole_frame[9], (u32)&whole_frame[21], ((Formation *)((s32)state + 3652))->has_player_in_formation(position, club));
                                        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4) = (*(s32 *)((u8 *)&o_local_100078_8_plain + 4) + delta_y / 2 - whole_frame[21]) * (*(s32 *)((u8 *)&o_local_100078_8_plain + 4) + delta_y / 2 - whole_frame[21]) + (delta_x / 2 + *(s32 *)&o_local_100078_8_plain - *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9]) * (delta_x / 2 + *(s32 *)&o_local_100078_8_plain - *(s32 *)*(u8 (*)[12])(s32)&whole_frame[9]);
                                        distance = (s32)sqrt((double)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[9] + 4));
                                        if (distance < best_distance) {
                                            shirt = *count;
                                            best_distance = distance;
                                        }
                                        count++;
                                    } while (*count != -1);
                                    if (best_distance < 800) {
                                        whole_frame_8 = *(s8 *)&whole_frame[4];
                                        if (whole_frame_8 < 0 || whole_frame_8 > 10) {
                                            REPORT_ERROR(tactics_screens_source, 0x199c);
                                            result = -11;
                                            return result;
                                        }
                                        if (state->is_view_only == 0) {
                                            whole_frame_7 = whole_frame[4];
                                            formation = (Formation *)((s32)state + 3652);
                                            memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation, 0x3c1f);
                                            state->is_changed = 1;
                                            formation->set_slot_position(whole_frame_7, shirt, 1);
                                            state->has_unsaved_changes = 1;
                                        }
                                        result = -11;
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                    row_6 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_6 == 31) {
                        clicked_cell_code = row_second((u32)&screens, (s16)click);
                        whole_frame_6 = clicked_cell_code / 100;
                        *(s16 *)&whole_frame[4] = whole_frame_6;
                        clicked_cell_code_again = row_second((u32)&screens, (s16)click);
                        clicked_row = clicked_cell_code_again % 100;
                        *(s16 *)((u8 *)&whole_frame[4] + 2) = clicked_row;
                        if (whole_frame_6 < 0 || whole_frame_6 > 2 || clicked_row < 0 || clicked_row > 3) {
                            REPORT_ERROR(tactics_screens_source, 0x15fa);
                            result = -11;
                            return result;
                        }
                        previous_cell_value = state->ball_zone;
                        state->ball_zone = whole_frame[4];
                        state->previous_ball_zone = previous_cell_value;
                        state->saved_tactics_view = state->tactics_view;
                        result = -11;
                        return result;
                    }
                    row_5 = row_first_or_usual((u32)&screens, (s16)click);
                    if (row_5 == 32) {
                        if (state->has_unsaved_changes != 0) {
                            whole_frame_4 = whole_frame[1];
                            whole_frame_5 = *whole_frame;
                            text_2 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_18);
                            text_3 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&changes_made_title);
                            here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&tactics_label), (s32)text_3, (s32)text_2, 1, whole_frame_5, whole_frame_4, 49);
                            result = -4;
                            return result;
                        }
                        state_2 = state;
                        if (state != 0) {
                            revert_other_formations = (s32)state + 0x8682;
                            revert_other_formations_base = revert_other_formations;
                            destroy_object_array(revert_other_formations + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
                            revert_saved_formations = (s32)state + 0x4a63;
                            revert_saved_formations_base = revert_saved_formations;
                            destroy_object_array(revert_saved_formations + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
                            formation_7 = (s32)state + 3652;
                        } else {
                            result = -9;
                            return result;
                        }
                    } else {
                        row_2 = row_first_or_usual((u32)&screens, (s16)click);
                        if (row_2 == 33) {
                            if (state->build_tactics_warnings((u32)&text_59) != 0) {
                                whole_frame_2 = whole_frame[1];
                                whole_frame_3 = *whole_frame;
                                text = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&please_confirm_title);
                                here::open_message_box_copy(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&tactics_label), (s32)text, (u32)&text_59, 1, whole_frame_3, whole_frame_2, 50);
                                result = -4;
                                return result;
                            }
                            state->commit_tactics();
                            committed_state = state;
                            if (state != 0) {
                                commit_other_formations = (s32)state + 0x8682;
                                commit_other_formations_base = commit_other_formations;
                                destroy_object_array(commit_other_formations + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
                                commit_saved_formations = (s32)state + 0x4a63;
                                commit_saved_formations_base = commit_saved_formations;
                                destroy_object_array(commit_saved_formations + 0x18f1, 446, 20, (u32)here::clear_match_engine_pointer);
                                formation_6 = (s32)state + 3652;
                            } else {
                                result = -9;
                                return result;
                            }
                        } else {
                            result = here::run_menubar_action(click);
                            if (result != 0) {
                                return result;
                            }
                            result = here::follow_screen_link(click);
                            if (result != 0) {
                                return result;
                            }
                            result = 0;
                            return result;
                        }
                    }
                    destroy_object_array((s32)state + 0x2735, 446, 20, (u32)here::clear_match_engine_pointer);
                    destroy_object_array((s32)state + 311, 1573, 2, (u32)here::destroy_rows);
                    delete_object((s32)state);
                    result = -9;
                    return result;
                }
                result = -11;
                return result;
            }
        }
    }
    result = -11;
    return result;
    otherwise_9:;
    whole_frame_56 = whole_frame[1];
    whole_frame_57 = *whole_frame;
    text_26 = (char *)here::format_text((u32)&text_buffer, (u32)&on_tactics_click_text_1, (u32)*(u8 (*)[260])(s32)&whole_frame[313]);
    text_27 = (char *)here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[35], (u32)&unable_to_load_title);
    here::open_message_box(here::format_text((u32)*(u8 (*)[200])(s32)&whole_frame[85], (u32)&load_formation_title), (s32)text_27, (s32)text_26, 0, whole_frame_57, whole_frame_56, 0);
    result = -4;
    return result;
}

// fn_008a2c60 exact
void free_tactics_screen()
{
    TacticsScreens *state;
    state = (TacticsScreens *)screens.get_page_value(0);
    if (state != 0) {
        state->destroy_contents();
        delete_object((s32)state);
        screens.set_page_value(0, 0, 0);
    }
}

// fn_008a2ca0 plays
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
void destroy_rows();  // fn_00453c10
namespace here {
    void clear_match_engine_pointer();  // fn_006ebd60
}

void TacticsScreens::destroy_contents()
{
    u8 frame[4];
    destroy_object_array((s32)this + 0x9f73, 446, 20, (u32)here::clear_match_engine_pointer);
    destroy_object_array((s32)this + 0x6354, 446, 20, (u32)here::clear_match_engine_pointer);
    destroy_object_array((s32)this + 0x2735, 446, 20, (u32)here::clear_match_engine_pointer);
    destroy_object_array((s32)this + 311, 1573, 2, (u32)destroy_rows);
}

// fn_008a2d70 exact
void close_tactics_screen_applying()
{
    TacticsScreens *state;
    state = (TacticsScreens *)screens.get_page_value(0);
    if (state != 0) {
        state->commit_tactics();
        state->destroy_contents();
        delete_object((s32)state);
        screens.set_page_value(0, 0, 0);
    }
}

// fn_008a2db0 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)

s8 draw_team_instructions()
{
    struct Frame {
        u8 unused[2];
        s16 button_bar_layout;
        u8 table_layout[5];
        u8 unused_2[3];
        char lower_table_layout[12];
        u8 unused_3[8];
        s32 value_2;
        s32 value_3;
        s32 value_4;
        s32 value_5;
        char out[200];
        char out_2[200];
        u8 unused_4[2048];
    } frame;
    s8 taker_index;
    s32 view_only_flag;
    TacticsScreens *tactics_screen;
    Person *chosen_taker;
    s32 penalty_taker_listed;
    s32 row;
    s32 column;
    s16 lower_table;
    s32 taker_list;
    s8 shirt_slot;
    Person *shirt_person;
    s16 page_number;
    s32 taker_list_button;
    s32 list_column;
    Person *other_taker;
    s8 taker_number;
    Person *this_taker;
    s32 entry_offset;
    s8 entry_index;
    Person *duty_taker;
    s8 duty_kind;
    s8 duty_choice;
    s32 duty_taker_listed;
    s32 candidate_list;
    s8 duty_shirt_slot;
    Person *duty_candidate;
    s32 candidate_list_button;
    Person *other_choice_taker;
    s8 other_duty_kind;
    s8 other_side;
    Person *current_choice_taker;
    s8 list_duty_kind;
    s8 list_duty_choice;
    s8 checked_duty_kind;
    s32 table_bottom;
    s32 panel_bottom;
    s32 panel_height;
    s32 panel_top;
    s32 table_top;
    s16 instructions_table;
    s32 instructions;
    s32 button_bar;
    s32 button_bar_top;
    s16 panel_colour;
    s8 init_flags;
    init_flags = team_instructions_static_guard;
    if ((s8)(init_flags & 1) == 0) {
        team_instructions_static_guard = init_flags | 1;
        instruction_highlight_colour = make_pixel_colour(0, -64, 0, 0);
    }
    panel_height = 490;
    *(s8 *)&frame.button_bar_layout = 3;
    *(s8 *)((u8 *)&frame.button_bar_layout + 1) = 1;
    *(s8 *)frame.table_layout = 2;
    *(s8 *)&frame.table_layout[1] = 1;
    *(s8 *)&frame.table_layout[2] = 1;
    *(s8 *)&frame.table_layout[3] = 1;
    *(s8 *)&frame.table_layout[4] = 1;
    frame.lower_table_layout[0] = 8;
    frame.lower_table_layout[1] = 7;
    frame.lower_table_layout[2] = 1;
    frame.lower_table_layout[3] = 7;
    frame.lower_table_layout[4] = 1;
    tactics_screen = (TacticsScreens *)screens.get_page_value(0);
    set_background(0);
    ((Display *)page_displays[current_page].display)->create_area(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    if (tactics_screen->is_view_only != 0) {
        panel_height = 325;
    }
    panel_top = (-panel_height + 600) / 2;
    panel_bottom = panel_top + panel_height - 1;
    panel_colour = make_pixel_colour(0, 56, 0, 0);
    ((Display *)page_displays[current_page].display)->create_area(170, panel_top, 719, panel_bottom, 1, 0, 1, 0, 48, panel_colour, -1);
    panel_top += 10;
    panel_bottom -= 10;
    format_text(text_buffer, team_instructions_title);
    screens.draw_label(180, panel_top, 709, panel_top + 45, 48, black_colour, 12, 4, light_grey_colour, text_buffer, 1);
    button_bar_top = panel_bottom - 30;
    panel_top += 55;
    button_bar = ((T *)page_displays[current_page].display)->create_area(180, button_bar_top, 709, panel_bottom, 2, (u32)&frame.button_bar_layout, 1, 0, 1, 0, -1);
    if (tactics_screen->is_view_only == 0) {
        format_text(text_buffer, cancel_label);
        ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        format_text(text_buffer, ok_label);
        ((SearchEditSession *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    } else {
        format_text(text_buffer, ok_label);
        screens.draw_button(180, button_bar_top, 709, panel_bottom, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    }
    panel_bottom -= 50;
    panel_top += 10;
    draw_pitch(190, panel_top, 699, panel_bottom, (u32)&frame.value_3, (u32)&frame.value_2, (u32)&frame.value_5, (u32)&frame.value_4, 1, button_bar, 0x40000000);
    table_top = panel_top + 5;
    table_bottom = panel_bottom - 5;
    if (tactics_screen->is_view_only == 0) {
        instructions_table = ((Display *)page_displays[current_page].display)->create_area(195, table_top, 694, table_bottom, 5, (char *)frame.table_layout, 12, 0, 1, 0, -1);
    } else {
        instructions_table = ((Display *)page_displays[current_page].display)->create_area(195, table_top, 694, table_bottom, 5, (char *)frame.table_layout, 7, 0, 1, 0, -1);
    }
    instructions = tactics_screen->field_13c8;
    format_text(text_buffer, team_instructions_text_1);
    ((SearchEditSession *)&screens)->add_label(instructions_table, 0, 0, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, team_instructions_text_2, empty_text);
    if ((instructions & 0x20000) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 1, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x20000);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, team_instructions_text_3, empty_text);
    if ((instructions & 0x8000) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 2, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x8000);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, team_instructions_text_4, empty_text);
    if ((instructions & 0x10000) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 3, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 3, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x10000);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 3, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, passing_heading_text);
    ((SearchEditSession *)&screens)->add_label(instructions_table, 0, 1, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, passing_mixed_label, empty_text);
    if ((s8)(instructions & 1) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 1, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 1);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, passing_short_label, empty_text);
    if ((s8)(instructions & 2) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 2, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 2);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, passing_direct_label, empty_text);
    if ((s8)(instructions & 4) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 3, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 3, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 4);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 3, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, passing_long_label, empty_text);
    if ((s8)(instructions & 8) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 4, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 4, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 8);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 4, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, tackling_heading_text);
    ((SearchEditSession *)&screens)->add_label(instructions_table, 0, 2, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, tackling_normal_label, empty_text);
    if ((s8)(instructions & 16) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 1, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 16);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, tackling_easy_label, empty_text);
    if ((s8)(instructions & 32) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 2, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 32);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, tackling_hard_label, empty_text);
    if ((s8)(instructions & 64) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 3, 2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 3, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 64);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 3, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, pressing_heading_text);
    ((SearchEditSession *)&screens)->add_label(instructions_table, 0, 3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((s8)(instructions & 128) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 1, 3, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 128);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 3, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 256) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 2, 3, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 256);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 3, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, team_instructions_text_5);
    ((SearchEditSession *)&screens)->add_label(instructions_table, 0, 4, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 512) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 4, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 1, 4, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 512);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 4, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 1024) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 4, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 2, 4, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 1024);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 4, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, team_instructions_text_6);
    ((SearchEditSession *)&screens)->add_label(instructions_table, 0, 5, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 2048) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 5, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 1, 5, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 2048);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 5, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 0x1000) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 5, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 2, 5, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x1000);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 5, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, team_instructions_text_7);
    ((SearchEditSession *)&screens)->add_label(instructions_table, 0, 6, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 0x2000) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 6, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 1, 6, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x2000);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 1, 6, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 0x4000) != 0) {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 6, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (tactics_screen->is_view_only == 0) {
        ((SearchEditSession *)&screens)->add_button(instructions_table, 2, 6, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x4000);
    } else {
        ((SearchEditSession *)&screens)->add_label(instructions_table, 2, 6, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    view_only_flag = tactics_screen->is_view_only;
    if (view_only_flag == 0) {
        lower_table = ((Display *)page_displays[current_page].display)->create_area(195, table_top, 694, table_bottom, 5, (char *)frame.lower_table_layout, 12, 0, 1, 0, -1);
        format_text(text_buffer, team_instructions_text_8);
        ((SearchEditSession *)&screens)->add_label(lower_table, 0, 7, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, team_instructions_text_9);
        ((SearchEditSession *)&screens)->add_label(lower_table, 0, 8, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, team_instructions_text_10);
        ((SearchEditSession *)&screens)->add_label(lower_table, 0, 9, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, team_instructions_text_11);
        ((SearchEditSession *)&screens)->add_label(lower_table, 0, 10, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, team_instructions_text_12);
        ((SearchEditSession *)&screens)->add_label(lower_table, 0, 11, 1, 0, 1, 3, silver_colour, text_buffer);
        column = 1;
        row = 7;
        entry_index = 0;
        column = 1;
        row = 7;
        if (team_duty_button_kinds != -1) {
            entry_offset = 0;
            do {
                duty_taker_listed = 0;
                candidate_list = -1;
                if (*(s8 *)((u32)team_duty_button_choices + entry_offset) != 0) {
                    checked_duty_kind = *(s8 *)((u32)&team_duty_button_kinds + entry_offset);
                    if (checked_duty_kind < 0 || checked_duty_kind > 4) {
                        REPORT_ERROR(tactics_screens_source, 0x1618);
                        goto go_on;
                    }
                    if (*(s32 *)((s32)tactics_screen + checked_duty_kind * 8 + 0x4a2c) == 0) {
                        goto go_on;
                    }
                }
                for (duty_shirt_slot = 0; duty_shirt_slot < 20; duty_shirt_slot++) {
                    if (tactics_screen->get_shirt_position(duty_shirt_slot, 0, 0) != 0) {
                        duty_candidate = tactics_screen->get_shirt_person(duty_shirt_slot, 0);
                        if (duty_candidate != 0) {
                            {
                                tactics_screen->format_shirt_number(duty_shirt_slot, (char *)frame.out_2, 200, 0, 0);
                                list_duty_kind = *(s8 *)((u32)&team_duty_button_kinds + entry_offset);
                                list_duty_choice = *(s8 *)((u32)team_duty_button_choices + entry_offset);
                                if (list_duty_kind < 0 || list_duty_kind > 4 || list_duty_choice < 0 || list_duty_choice > 1) {
                                    REPORT_ERROR(tactics_screens_source, 0x1618);
                                    current_choice_taker = 0;
                                } else {
                                    current_choice_taker = (Person *)*(s32 *)((s32)tactics_screen + list_duty_choice * 4 + list_duty_kind * 8 + 0x4a2c);
                                }
                                if (duty_candidate == current_choice_taker) {
                                    duty_taker_listed = 1;
                                }
                                other_side = 1 - *(s8 *)((u32)team_duty_button_choices + entry_offset);
                                other_duty_kind = *(s8 *)((u32)&team_duty_button_kinds + entry_offset);
                                if (other_duty_kind < 0 || other_duty_kind > 4 || other_side < 0 || other_side > 1) {
                                    {
                                        char file_name_3[256];
                                        char file_type_4[256];
                                        split_path(tactics_screens_source, 0, 0, file_name_3, file_type_4);
                                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x1618);
                                        show_message(error_title, message_text, 0);
                                        other_choice_taker = 0;
                                        left_button_down = 0;
                                    }
                                } else {
                                    other_choice_taker = (Person *)*(s32 *)((s32)tactics_screen + other_side * 4 + other_duty_kind * 8 + 0x4a2c);
                                }
                                if (duty_candidate != other_choice_taker) {
                                    if ((s16)candidate_list == -1) {
                                        candidate_list_button = ((SearchEditSession *)&screens)->add_button(lower_table, column + 1, row, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
                                        *(s16 *)&frame.lower_table_layout[8] = dark_green_colour;
                                        candidate_list = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, *(s32 *)&frame.lower_table_layout[8], candidate_list_button);
                                    }
                                    format_person_name(duty_candidate, frame.out, 200, 2);
                                    print_to_text(text_buffer, two_text_format_2, frame.out_2, frame.out);
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, *(s32 *)((u32)team_duty_button_commands + entry_offset), (s32)duty_candidate, candidate_list);
                                }
                            }
                        }
                    }
                }
                if ((s16)candidate_list != -1) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, *(s32 *)((u32)team_duty_button_commands + entry_offset), 0, candidate_list);
                }
            go_on:;
                duty_kind = *(s8 *)((u32)&team_duty_button_kinds + entry_offset);
                duty_choice = *(s8 *)((u32)team_duty_button_choices + entry_offset);
                if (duty_kind < 0 || duty_kind > 4 || duty_choice < 0 || duty_choice > 1) {
                    REPORT_ERROR(tactics_screens_source, 0x1618);
                } else {
                    duty_taker = (Person *)*(s32 *)((s32)tactics_screen + duty_choice * 4 + duty_kind * 8 + 0x4a2c);
                    if (duty_taker != 0) {
                        if (duty_choice > 0) {
                            format_person_name(duty_taker, frame.out, 200, 2);
                            format_text(text_buffer, team_instructions_text_13, frame.out);
                        } else {
                            format_person_name(duty_taker, frame.out, 200, 2);
                            print_to_text(text_buffer, text_format, frame.out);
                        }
                        if (is_national_team(tactics_screen->club) != 0) {
                            ((SearchEditSession *)&screens)->add_button(lower_table, column, row, 1, 0, duty_taker_listed != 0 ? 1 : 33, 2, yellow_colour, text_buffer, 2012, (s32)duty_taker);
                        } else {
                            ((SearchEditSession *)&screens)->add_button(lower_table, column, row, 1, 0, duty_taker_listed != 0 ? 1 : 33, 2, yellow_colour, text_buffer, 2007, (s32)duty_taker);
                        }
                    }
                }
                column += 2;
                if (column > 3) {
                    column = 1;
                    row++;
                }
                entry_index++;
                entry_offset = entry_index * 6;
            } while (*(s8 *)((u32)&team_duty_button_kinds + entry_offset) != -1);
        }
        taker_index = 0;
        list_column = column + 1;
        do {
            penalty_taker_listed = 0;
            taker_list = -1;
            if (taker_index == 0 || tactics_screen->first_penalty_taker != 0) {
                shirt_slot = 0;
                do {
                    if (tactics_screen->get_shirt_position(shirt_slot, 0, 0) != 0) {
                        shirt_person = tactics_screen->get_shirt_person(shirt_slot, 0);
                        if (shirt_person != 0) {
                            {
                                char out_3[200];
                                tactics_screen->format_shirt_number(shirt_slot, (char *)out_3, 200, 0, 0);
                                if (taker_index < 0 || taker_index > 1) {
                                    REPORT_ERROR(tactics_screens_source, 0x165f);
                                    this_taker = 0;
                                    taker_number = taker_index;
                                } else {
                                    this_taker = (Person *)*(s32 *)((s32)tactics_screen + taker_index * 4 + 0x4a24);
                                    taker_number = taker_index;
                                }
                                if (shirt_person == this_taker) {
                                    penalty_taker_listed = 1;
                                }
                                if ((s8)(taker_number == 0) < 0 || (s8)(taker_number == 0) > 1) {
                                    REPORT_ERROR(tactics_screens_source, 0x165f);
                                    other_taker = 0;
                                } else {
                                    other_taker = (Person *)*(s32 *)((s32)tactics_screen + (taker_number == 0) * 4 + 0x4a24);
                                }
                                if (shirt_person != other_taker) {
                                    if ((s16)taker_list == -1) {
                                        taker_list_button = ((SearchEditSession *)&screens)->add_button(lower_table, list_column, row, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
                                        page_number = current_page;
                                        *(s16 *)&frame.lower_table_layout[8] = dark_green_colour;
                                        taker_list = ((T *)page_displays[page_number].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, *(s32 *)&frame.lower_table_layout[8], taker_list_button);
                                    }
                                    format_person_name(shirt_person, frame.out, 200, 2);
                                    print_to_text(text_buffer, two_text_format_2, out_3, frame.out);
                                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, taker_index != 0 ? 15 : 14, (s32)shirt_person, taker_list);
                                }
                            }
                        }
                    }
                    shirt_slot++;
                } while (shirt_slot < 20);
                if ((s16)taker_list != -1) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, taker_index != 0 ? 15 : 14, 0, taker_list);
                }
            }
            if (taker_index < 0 || taker_index > 1) {
                REPORT_ERROR(tactics_screens_source, 0x165f);
            } else {
                chosen_taker = (Person *)*(s32 *)((s32)tactics_screen + taker_index * 4 + 0x4a24);
                if (chosen_taker != 0) {
                    format_person_name(chosen_taker, frame.out, 200, 2);
                    if (taker_index != 0) {
                        format_text(text_buffer, team_instructions_text_13, frame.out);
                    } else {
                        print_to_text(text_buffer, text_format, frame.out);
                    }
                    if (is_national_team(tactics_screen->club) != 0) {
                        ((SearchEditSession *)&screens)->add_button(lower_table, column, row, 1, 0, penalty_taker_listed != 0 ? 1 : 33, 2, yellow_colour, text_buffer, 2012, (s32)chosen_taker);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(lower_table, column, row, 1, 0, penalty_taker_listed != 0 ? 1 : 33, 2, yellow_colour, text_buffer, 2007, (s32)chosen_taker);
                    }
                }
            }
            column += 2;
            list_column += 2;
            taker_index++;
        } while (taker_index < 2);
        return taker_index;
    }
    return view_only_flag;
}

// fn_008a4830 exact
void redraw_team_instructions()
{
    draw_team_instructions();
}

// fn_008a4840 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 on_team_instructions_click(s32 click)
{
    TacticsScreens *page_value;
    TacticsScreens *page_value_2;
    TacticsScreens *page_value_3;
    TacticsScreens *page_value_4;
    TacticsScreens *page_value_5;
    TacticsScreens *page_value_6;
    TacticsScreens *state;
    Formation *formation;
    TacticsScreens *saved_state;
    s32 *count;
    s32 *count_2;
    s32 *shirt_people;
    MatchReportSheet *tactics_screens2;
    state = (TacticsScreens *)screens.get_page_value(0);
    saved_state = (TacticsScreens *)screens.get_page_value(1);
    s32 ok_code = row_first_or_usual((u32)&screens, (s16)click);
    if (ok_code != 1) {
        s32 cancel_code = row_first_or_usual((u32)&screens, (s16)click);
        if (cancel_code == 2) {
            if (state->is_view_only == 0) {
                state->is_changed = 0;
                saved_state->club = state->club;
                saved_state->match_engine = state->match_engine;
                saved_state->is_reserve_team = state->is_reserve_team;
                saved_state->is_read_only = state->is_read_only;
                saved_state->opposing_club = state->opposing_club;
                tactics_screens2 = (MatchReportSheet *)((s32)state + 24);
                saved_state->is_half_time = state->is_half_time;
                ((MatchReportSheet *)((s32)saved_state + 24))->copy_from(tactics_screens2);
                memcpy((s32 *)((s32)saved_state + 3474), (s32 *)((s32)state + 3474), 79);
                saved_state->has_match_fixture = state->has_match_fixture;
                saved_state->opponent_club = state->opponent_club;
                saved_state->team_side = state->team_side;
                saved_state->match_team_index = state->match_team_index;
                saved_state->kit_index = state->kit_index;
                saved_state->saved_tactics = state->saved_tactics;
                shirt_people = saved_state->shirt_people;
                s32 state_offset = (s32)state - (s32)saved_state;
                for (s32 left = 20; left != 0; left--) {
                    *shirt_people = *(s32 *)(state_offset + (s32)shirt_people);
                    shirt_people++;
                }
                s32 state_block = (s32)state + 3652;
                saved_state->is_view_only = state->is_view_only;
                memcpy((s32 *)((s32)saved_state + 3652), (s32 *)state_block, 0xb45d);
                count_2 = (s32 *)((s32)saved_state + 0xc2a1);
                for (s32 count_3 = 11; count_3 != 0; count_3--) {
                    *count_2 = *(s32 *)((s32)count_2 + state_offset);
                    count_2++;
                }
                count = (s32 *)((s32)saved_state + 0xc2cd);
                for (s32 count_4 = 132; count_4 != 0; count_4--) {
                    *count = *(s32 *)((s32)count + state_offset);
                    count++;
                }
                saved_state->revert_snapshot_kind = state->revert_snapshot_kind;
                saved_state->is_changed = state->is_changed;
            }
        } else {
            s16 row_value = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
            if (row_value == 0) {
                row_value = fallback_widget_id;
            }
            if (row_value == 3) {
                s32 flag = row_second((u32)&screens, (s16)click);
                if (state->is_view_only == 0) {
                    formation = (Formation *)((s32)state + 3652);
                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation, 0x3c1f);
                    state->is_changed = 1;
                    s32 changed = formation->set_tactic_flag(flag);
                    if (changed == 0) {
                        memcpy((s32 *)formation, (s32 *)((s32)state + 0x4a63), 0x3c1f);
                        state->is_changed = changed;
                        return -11;
                    }
                    state->has_unsaved_changes = 1;
                    return -11;
                }
            } else {
                s16 row_value_2 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                if (row_value_2 == 0) {
                    row_value_2 = fallback_widget_id;
                }
                if (row_value_2 != 4) {
                    s16 row_value_3 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                    if (row_value_3 == 0) {
                        row_value_3 = fallback_widget_id;
                    }
                    if (row_value_3 != 5) {
                        s16 row_value_4 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                        if (row_value_4 == 0) {
                            row_value_4 = fallback_widget_id;
                        }
                        if (row_value_4 != 6) {
                            s16 row_value_5 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                            if (row_value_5 == 0) {
                                row_value_5 = fallback_widget_id;
                            }
                            if (row_value_5 != 7) {
                                s16 row_value_6 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                                if (row_value_6 == 0) {
                                    row_value_6 = fallback_widget_id;
                                }
                                if (row_value_6 != 8) {
                                    s16 row_value_7 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                                    if (row_value_7 == 0) {
                                        row_value_7 = fallback_widget_id;
                                    }
                                    if (row_value_7 != 9) {
                                        s16 row_value_8 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                                        if (row_value_8 == 0) {
                                            row_value_8 = fallback_widget_id;
                                        }
                                        if (row_value_8 != 10) {
                                            s16 row_value_9 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                                            if (row_value_9 == 0) {
                                                row_value_9 = fallback_widget_id;
                                            }
                                            if (row_value_9 != 11) {
                                                s16 row_value_10 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                                                if (row_value_10 == 0) {
                                                    row_value_10 = fallback_widget_id;
                                                }
                                                if (row_value_10 != 12) {
                                                    s16 row_value_11 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                                                    if (row_value_11 == 0) {
                                                        row_value_11 = fallback_widget_id;
                                                    }
                                                    if (row_value_11 != 13) {
                                                        if (((ClubScreens *)&screens)->get_row_action(click) != 14 && ((ClubScreens *)&screens)->get_row_action(click) != 15) {
                                                            return follow_screen_link(click);
                                                        }
                                                        page_value_6 = (TacticsScreens *)screens.get_page_value(0);
                                                        if (((ClubScreens *)&screens)->get_row_action(click) == 14) {
                                                            page_value_6->set_penalty_choice(0, (Person *)((ClubScreens *)&screens)->get_row_data(click));
                                                            return -11;
                                                        }
                                                        page_value_6->set_penalty_choice(1, (Person *)((ClubScreens *)&screens)->get_row_data(click));
                                                        return -11;
                                                    }
                                                }
                                                page_value_5 = (TacticsScreens *)screens.get_page_value(0);
                                                if (((ClubScreens *)&screens)->get_row_action(click) == 12) {
                                                    page_value_5->set_set_piece_choice(4, 0, (Person *)((ClubScreens *)&screens)->get_row_data(click));
                                                    return -11;
                                                }
                                                page_value_5->set_set_piece_choice(4, 1, (Person *)((ClubScreens *)&screens)->get_row_data(click));
                                                return -11;
                                            }
                                        }
                                        page_value_4 = (TacticsScreens *)screens.get_page_value(0);
                                        s16 row_value_12 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                                        if (row_value_12 == 0) {
                                            row_value_12 = fallback_widget_id;
                                        }
                                        if (row_value_12 == 10) {
                                            page_value_4->set_set_piece_choice(3, 0, ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click));
                                            return -11;
                                        }
                                        page_value_4->set_set_piece_choice(3, 1, ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click));
                                        return -11;
                                    }
                                }
                                page_value_3 = (TacticsScreens *)screens.get_page_value(0);
                                s16 row_value_13 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                                if (row_value_13 == 0) {
                                    row_value_13 = fallback_widget_id;
                                }
                                if (row_value_13 == 8) {
                                    page_value_3->set_set_piece_choice(2, 0, ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click));
                                    return -11;
                                }
                                page_value_3->set_set_piece_choice(2, 1, ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click));
                                return -11;
                            }
                        }
                        page_value_2 = (TacticsScreens *)screens.get_page_value(0);
                        s16 row_value_14 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                        if (row_value_14 == 0) {
                            row_value_14 = fallback_widget_id;
                        }
                        if (row_value_14 == 6) {
                            page_value_2->set_set_piece_choice(1, 0, ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click));
                            return -11;
                        }
                        page_value_2->set_set_piece_choice(1, 1, ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click));
                        return -11;
                    }
                }
                page_value = (TacticsScreens *)screens.get_page_value(0);
                s16 row_value_15 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
                if (row_value_15 == 0) {
                    row_value_15 = fallback_widget_id;
                }
                if (row_value_15 == 4) {
                    page_value->set_set_piece_choice(0, 0, ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click));
                    return -11;
                }
                page_value->set_set_piece_choice(0, 1, ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click));
            }
            return -11;
        }
    }
    if (state != 0) {
        state->destroy_contents();
        delete_object((s32)state);
    }
    return -9;
}

// fn_008a5010 plays
MatchReportSheet *MatchReportSheet::copy_from(MatchReportSheet *other)
{
    MatchReportSheet *self = this;
    PlayerMatchStats *match_screens;
    s16 *count;
    s16 *count_2;
    s8 *count_3;
    s8 *count_4;
    s8 *count_5;
    s8 *count_6;
    s32 *count_7;
    s32 *count_8;
    s16 *count_9;
    s16 *count_10;
    s16 *count_11;
    s16 *count_12;
    s32 offset = (s32)other - (s32)self;
    self->home_club_id = other->home_club_id;
    self->club_id = other->club_id;
    self->match_day = other->match_day;
    self->match_year = other->match_year;
    count_12 = self->zone_totals;
    for (s32 left = 5; left != 0; left--) {
        *count_12 = *(s16 *)((s32)count_12 + offset);
        count_12++;
    }
    count_11 = (s16 *)((s32)self + 22);
    for (s32 count_16 = 5; count_16 != 0; count_16--) {
        *count_11 = *(s16 *)((s32)count_11 + offset);
        count_11++;
    }
    count_10 = (s16 *)((s32)self + 32);
    for (s32 count_17 = 5; count_17 != 0; count_17--) {
        *count_10 = *(s16 *)((s32)count_10 + offset);
        count_10++;
    }
    count_9 = (s16 *)((s32)self + 42);
    for (s32 count_18 = 5; count_18 != 0; count_18--) {
        *count_9 = *(s16 *)((s32)count_9 + offset);
        count_9++;
    }
    self->attendance = other->attendance;
    self->gate_takings = other->gate_takings;
    self->man_of_match_id = other->man_of_match_id;
    count_8 = &self->referee_index;
    for (s32 count_19 = 3; count_19 != 0; count_19--) {
        *count_8 = *(s32 *)((s32)count_8 + offset);
        count_8++;
    }
    self->match_mode = other->match_mode;
    self->current_minute = other->current_minute;
    self->period_end_clock = other->period_end_clock;
    self->field_51 = other->field_51;
    self->has_shootout = other->has_shootout;
    count_7 = (s32 *)((s32)self + 87);
    for (s32 count_20 = 50; count_20 != 0; count_20--) {
        *count_7 = *(s32 *)((s32)count_7 + offset);
        count_7++;
    }
    s32 source_block = (s32)other + 290;
    Row1573 *dest_row = (Row1573 *)&self->home_shootout_goals;
    for (s32 count_21 = 2; count_21 != 0; count_21--) {
        s32 source_record = source_block - 3;
        s32 dest_record = (s32)dest_row - 1;
        s32 copy_offset = source_record - dest_record;
        *(s8 *)dest_record = *(s8 *)(source_block - 3);
        dest_row->field_0 = *(s8 *)((s32)dest_row + offset);
        dest_row->field_1 = *(s8 *)(source_block - 1);
        dest_row->field_2 = ((Block143 *)source_block)->field_0;
        dest_row->field_3 = ((Block143 *)source_block)->field_1;
        dest_row->field_4 = ((Block143 *)source_block)->field_2;
        dest_row->field_5 = ((Block143 *)source_block)->field_3;
        dest_row->field_6 = ((Block143 *)source_block)->field_4;
        dest_row->field_7 = ((Block143 *)source_block)->field_5;
        dest_row->field_8 = ((Block143 *)source_block)->field_6;
        dest_row->field_9 = ((Block143 *)source_block)->field_7;
        dest_row->field_a = ((Block143 *)source_block)->field_8;
        dest_row->field_b = ((Block143 *)source_block)->field_9;
        dest_row->field_c = ((Block143 *)source_block)->field_a;
        dest_row->field_d = ((Block143 *)source_block)->field_b;
        dest_row->field_e = ((Block143 *)source_block)->field_c;
        dest_row->field_f = ((Block143 *)source_block)->field_d;
        dest_row->field_10 = ((Block143 *)source_block)->field_e;
        dest_row->field_12 = ((Block143 *)source_block)->field_10;
        dest_row->field_14 = ((Block143 *)source_block)->field_12;
        dest_row->field_16 = ((Block143 *)source_block)->field_14;
        dest_row->field_18 = ((Block143 *)source_block)->field_16;
        dest_row->field_1a = ((Block143 *)source_block)->field_18;
        dest_row->field_1c = ((Block143 *)source_block)->field_1a;
        count_6 = (s8 *)((s32)dest_row + 30);
        do {
            *count_6 = *(s8 *)(copy_offset + (s32)count_6);
            count_6++;
        } while ((u32)((s32)count_6 - (s32)dest_row - 30) < 5);
        count_5 = (s8 *)(dest_record + 36);
        do {
            *count_5 = *(s8 *)(copy_offset + (s32)count_5);
            count_5++;
        } while ((u32)((s32)count_5 - dest_record - 36) < 5);
        count_4 = (s8 *)(dest_record + 41);
        do {
            *count_4 = *(s8 *)(copy_offset + (s32)count_4);
            count_4++;
        } while ((u32)((s32)count_4 - dest_record - 41) < 5);
        count_3 = (s8 *)(dest_record + 46);
        do {
            *count_3 = *(s8 *)(copy_offset + (s32)count_3);
            count_3++;
        } while ((u32)((s32)count_3 - dest_record - 46) < 5);
        s32 count_13 = 11;
        *(s8 *)(dest_record + 51) = *(s8 *)(source_record + 51);
        *(s8 *)(dest_record + 52) = *(s8 *)(source_record + 52);
        count_2 = (s16 *)(dest_record + 53);
        do {
            *count_2 = *(s16 *)((s32)count_2 + copy_offset);
            count_2++;
            count_13--;
        } while (count_13 != 0);
        count = (s16 *)(dest_record + 75);
        s32 count_14 = 11;
        do {
            *count = *(s16 *)((s32)count + copy_offset);
            count++;
            count_14--;
        } while (count_14 != 0);
        match_screens = (PlayerMatchStats *)(dest_record + 113);
        *(s32 *)(dest_record + 97) = *(s32 *)(source_record + 97);
        *(s32 *)(dest_record + 101) = *(s32 *)(source_record + 101);
        *(s16 *)(dest_record + 105) = *(s16 *)(source_record + 105);
        *(s16 *)(dest_record + 107) = *(s16 *)(source_record + 107);
        *(s16 *)(dest_record + 109) = *(s16 *)(source_record + 109);
        *(s16 *)(dest_record + 111) = *(s16 *)(source_record + 111);
        s32 count_15 = 20;
        do {
            match_screens->copy_match_header((PlayerMatchStats *)(copy_offset + (s32)match_screens));
            match_screens = (PlayerMatchStats *)((s32)match_screens + 73);
            count_15--;
        } while (count_15 != 0);
        source_block += 1573;
        dest_row++;
    }
    s32 source_tail = (s32)other + 3433;
    s32 dest_tail = (s32)self + 3433;
    *(s32 *)dest_tail = *(s32 *)source_tail;
    *(s32 *)(dest_tail + 4) = *(s32 *)(source_tail + 4);
    *(s32 *)(dest_tail + 8) = *(s32 *)(source_tail + 8);
    *(s8 *)(dest_tail + 12) = *(s8 *)(source_tail + 12);
    self->weather = other->weather;
    return self;
}

// fn_008a5330 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);  // fn_0055fba0
    s64 get_slot_instructions(s32);  // fn_005b5270
};
struct Bits0_4 {
    u8 field : 4;
};
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    s32 version_text();  // fn_0090d130
    void print_to_text(s32, s32, ...) throw();  // fn_00944c9f
    void split_path(s32, s32, s32, s32, s32) throw();  // fn_00944cff
}
// number 0x00500030 0x00800000
// number 0x00800000
inline s8 allowed(s32 v3, s8 i)
{
    if (i < 0 || i > 19) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    here::split_path((u32)((((((u8 *)&tactics_screens_source))))), 0, 0, (s32)file_name, (s32)file_type);
                    here::print_to_text((u32)((((((u8 *)&message_text))))), (u32)((((((u8 *)&error_format))))), here::version_text(), file_name, file_type, 0x1b8e);
                    here::show_message((u32)((((((u8 *)&error_title))))), (u32)((((((u8 *)&message_text))))), 0);
                    *(s32 *)&left_button_down = 0;
                }
        return 0;
    }
    if (*(s32 *)(v3 + 3553) == 0 || i < (s8)((((((((Bits0_4 *)(v3 + 3551))->field + 11))))))) return 1;
    return 0;
}

void draw_player_instructions()
{
    u8 row_data[2];
    u8 row_data_2[6];
    u8 row_data_3[6];
    s32 value;
    s32 selector;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char unused[256];
    char unused_2[256];
    s32 colour;
    TacticsScreens *state;
    Person *shirt_person;
    Formation *formation;
    s8 init_flags = player_instructions_static_guard;
    if ((s8)(init_flags & 1) == 0) {
        player_instructions_static_guard = init_flags | 1;
        instruction_button_colour = make_pixel_colour(0, 192, 0, 0);
    }
    *(s8 *)row_data = 3;
    *(s8 *)&row_data[1] = 1;
    *(s8 *)row_data_2 = 5;
    *(s8 *)&row_data_2[1] = 2;
    *(s8 *)&row_data_2[2] = 2;
    *(s8 *)&row_data_2[3] = 2;
    *(s8 *)&row_data_2[4] = 2;
    *(s8 *)&row_data_2[5] = 2;
    *(s8 *)row_data_3 = 40;
    *(s8 *)&row_data_3[1] = 16;
    *(s8 *)&row_data_3[2] = 16;
    *(s8 *)&row_data_3[3] = 16;
    *(s8 *)&row_data_3[4] = 27;
    *(s8 *)&row_data_3[5] = 5;
    state = (TacticsScreens *)screens.get_page_value(0);
    s8 position = screens.get_page_value(1);
    set_background(0);
    ((Display *)page_displays[current_page].display)->create_area(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    s16 pixel_colour = make_pixel_colour(0, 56, 0, 0);
    ((Display *)page_displays[current_page].display)->create_area(145, 55, 744, 544, 1, 0, 1, 0, 48, pixel_colour, -1);
    state->format_shirt_label(position, text_buffer, 2000, 1, 0);
    screens.draw_label(155, 65, 734, 110, 48, black_colour, 12, 4, light_grey_colour, text_buffer, 1);
    s8 shirt = 0;
    s32 result = -1;
    s32 param_c = 0;
    do {
        if (shirt != position && state->get_shirt_position(shirt, 0, 0) != 0) {
            state->format_shirt_label(shirt, text_buffer, 2000, 1, 0);
            if ((s16)result == -1) {
                result = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(160, 70, 172, 86, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
            }
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, param_c, result);
        }
        shirt++;
        param_c++;
    } while (shirt < 20);
    s32 button_bar = ((T *)page_displays[current_page].display)->create_area(155, 504, 734, 534, 2, (u32)row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    format_text(text_buffer, ok_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
    draw_pitch(165, 130, 724, 484, (u32)&value_4, (u32)&value_2, (u32)&value_3, (u32)&value, 1, button_bar, 0x40800000);
    s32 table = ((T *)page_displays[current_page].display)->create_area(170, 135, 719, 479, 6, (u32)row_data_2, 14, 0, 1, 0, -1);
    state->get_shirt_position(position, (u32)&selector, 0);
    formation = (Formation *)((s32)state + 3652);
    s64 instructions = ((T *)formation)->get_slot_instructions(selector);
    format_text(text_buffer, passing_heading_text);
    ((SearchEditSession *)&screens)->add_label(table, 0, 0, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, tactics_screen_text_32, empty_text);
    if ((instructions & 1) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 0, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 1);
    }
    format_text(text_buffer, passing_mixed_label, empty_text);
    if ((instructions & 2) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 0, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 2);
    }
    format_text(text_buffer, passing_short_label, empty_text);
    if ((instructions & 4) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 3, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 3, 0, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 4);
    }
    format_text(text_buffer, passing_direct_label, empty_text);
    if ((instructions & 8) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 4, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 4, 0, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 8);
    }
    format_text(text_buffer, passing_long_label, empty_text);
    if ((instructions & 16) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 5, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 5, 0, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 16);
    }
    format_text(text_buffer, tackling_heading_text);
    ((SearchEditSession *)&screens)->add_label(table, 0, 1, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, tactics_screen_text_33, empty_text);
    if ((instructions & 512) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 1, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 512);
    }
    format_text(text_buffer, tackling_normal_label, empty_text);
    if ((instructions & 1024) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 1, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 1024);
    }
    format_text(text_buffer, tackling_easy_label, empty_text);
    if ((instructions & 2048) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 3, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 3, 1, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 2048);
    }
    format_text(text_buffer, tackling_hard_label, empty_text);
    if ((instructions & 0x1000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 4, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 4, 1, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x1000);
    }
    format_text(text_buffer, pressing_heading_text);
    ((SearchEditSession *)&screens)->add_label(table, 0, 2, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, tactics_screen_text_34, empty_text);
    if ((instructions & 0x2000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 2, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x2000);
    }
    format_text(text_buffer, tactics_screen_text_35, empty_text);
    if ((instructions & 0x4000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 2, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x4000);
    }
    format_text(text_buffer, tactics_screen_text_36, empty_text);
    if ((instructions & 0x8000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 3, 2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 3, 2, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x8000);
    }
    format_text(text_buffer, tactics_screen_text_6);
    ((SearchEditSession *)&screens)->add_label(table, 0, 3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, tactics_screen_text_37, empty_text);
    if ((instructions & 32) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 3, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 32);
    }
    format_text(text_buffer, tactics_screen_text_38, empty_text);
    if ((instructions & 64) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 3, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 64);
    }
    format_text(text_buffer, tactics_screen_text_39, empty_text);
    if ((instructions & 128) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 3, 3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 3, 3, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 128);
    }
    format_text(text_buffer, tactics_screen_text_40, empty_text);
    if ((instructions & 256) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 4, 3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 4, 3, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 256);
    }
    format_text(text_buffer, tactics_screen_text_7);
    ((SearchEditSession *)&screens)->add_label(table, 0, 4, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, tactics_screen_text_41, empty_text);
    if ((instructions & 0x10000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 4, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 4, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x10000);
    }
    format_text(text_buffer, tactics_screen_text_42, empty_text);
    if ((instructions & 0x40000000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 4, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 4, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x40000000);
    }
    format_text(text_buffer, tactics_screen_text_43, empty_text);
    if ((instructions & 0x20000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 3, 4, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 3, 4, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x20000);
    }
    format_text(text_buffer, tactics_screen_text_8);
    ((SearchEditSession *)&screens)->add_label(table, 0, 5, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, tactics_screen_text_44, empty_text);
    if ((instructions & 0x40000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 5, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 5, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x40000);
    }
    format_text(text_buffer, tactics_screen_text_45, empty_text);
    if ((instructions & 0x80000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 5, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 5, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x80000);
    }
    format_text(text_buffer, tactics_screen_text_46, empty_text);
    if ((instructions & 0x80000000i64) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 3, 5, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 3, 5, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x80000000u);
    }
    format_text(text_buffer, tactics_screen_text_9);
    ((SearchEditSession *)&screens)->add_label(table, 0, 6, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 0x100000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 6, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 6, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x100000);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 0x200000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 6, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 6, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x200000);
    }
    format_text(text_buffer, tactics_screen_text_10);
    ((SearchEditSession *)&screens)->add_label(table, 0, 7, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 0x400000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 7, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 7, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x400000);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 0x800000i64) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 7, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 7, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x800000);
    }
    format_text(text_buffer, tactics_screen_text_11);
    ((SearchEditSession *)&screens)->add_label(table, 0, 8, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 0x1000000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 8, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 8, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x1000000);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 0x2000000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 8, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 8, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x2000000);
    }
    format_text(text_buffer, tactics_screen_text_12);
    ((SearchEditSession *)&screens)->add_label(table, 0, 9, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 0x4000000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 9, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 9, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x4000000);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 0x8000000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 9, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 9, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x8000000);
    }
    format_text(text_buffer, tactics_screen_text_13);
    ((SearchEditSession *)&screens)->add_label(table, 0, 10, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 0x10000000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 10, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 10, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x10000000);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 0x20000000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 10, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 10, 1, 0, 12, 2, instruction_button_colour, text_buffer, 4, 0x20000000);
    }
    format_text(text_buffer, tactics_screen_text_14);
    ((SearchEditSession *)&screens)->add_label(table, 0, 11, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 0x200000000i64) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 11, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 11, 1, 0, 12, 2, instruction_button_colour, text_buffer, 7, 2);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 0x100000000i64) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 11, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 11, 1, 0, 12, 2, instruction_button_colour, text_buffer, 7, 1);
    }
    format_text(text_buffer, tactics_screen_text_15);
    ((SearchEditSession *)&screens)->add_label(table, 0, 12, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, no_label);
    if ((instructions & 0x800000000i64) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 1, 12, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, 12, 1, 0, 12, 2, instruction_button_colour, text_buffer, 7, 8);
    }
    format_text(text_buffer, yes_label);
    if ((instructions & 0x400000000i64) != 0) {
        ((SearchEditSession *)&screens)->add_label(table, 2, 12, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, 12, 1, 0, 12, 2, instruction_button_colour, text_buffer, 7, 4);
    }
    s32 table_2 = ((T *)page_displays[current_page].display)->create_area(170, 135, 719, 479, 6, (u32)row_data_3, 14, 0, 1, 0, -1);
    s8 man_status = formation->get_man_status(selector);
    format_text(text_buffer, tactics_screen_text_16, empty_text);
    ((SearchEditSession *)&screens)->add_label(table_2, 0, 13, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, tactics_screen_text_48, empty_text);
    if ((s8)(man_status & 2) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 13, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 13, 1, 0, 12, 2, instruction_button_colour, text_buffer, 5, 2);
    }
    format_text(text_buffer, tactics_screen_text_47, empty_text);
    if ((s8)(man_status & 1) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 13, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_2, 2, 13, 1, 0, 12, 2, instruction_button_colour, text_buffer, 5, 1);
    }
    format_text(text_buffer, tactics_screen_text_50, empty_text);
    if ((s8)(man_status & 4) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 3, 13, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_2, 3, 13, 1, 0, 12, 2, instruction_button_colour, text_buffer, 5, 4);
    }
    if ((s8)(man_status & 4) != 0) {
        char out[200];
        s32 font = ((SearchEditSession *)&screens)->add_button(table_2, 5, 13, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
        *(s16 *)&colour = dark_green_colour;
        s32 hh = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, colour, font);
        for (s8 j = 0; j < 20; j++) {
            if (allowed((s32)state, j)) {
                if (state->get_shirt_position(j, 0, 1) != 0 || state->match_engine == 0) {
                    shirt_person = state->get_shirt_person(j, 1);
                    if (shirt_person != 0) {
                        if ((s8)(man_status & 8) != 0 && shirt_person == ((Formation *)((s32)state + 3652))->get_slot_person(selector)) {
                            {
                                format_person_name(shirt_person, out, 200, 2);
                                here::print_to_text((u32)text_buffer, (u32)text_format, (u32)out);
                            }
                            if (is_national_team(state->club) != 0) {
                                ((SearchEditSession *)&screens)->add_button(table_2, 4, 13, 1, 0, 1, 2, yellow_colour, text_buffer, 2012, (s32)shirt_person);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table_2, 4, 13, 1, 0, 1, 2, yellow_colour, text_buffer, 2007, (s32)shirt_person);
                            }
                        }
                        state->format_shirt_label(j, text_buffer, 2000, 1, 1);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, (s32)shirt_person, hh);
                    }
                }
            }
        }
        format_text(text_buffer, player_instructions_text_1);
        s8 opposite_shirt = state->get_opposite_shirt(position, 0);
        if (opposite_shirt > -1 && state->get_shirt_person(opposite_shirt, 1) != 0) {
            {
                state->format_shirt_label(opposite_shirt, out, 200, 6, 1);
                format_text(text_buffer, player_instructions_text_2, out);
            }
        }
        if ((s8)(man_status & 16) != 0) {
            ((SearchEditSession *)&screens)->add_label(table_2, 4, 13, 1, 0, 1, 2, yellow_colour, text_buffer);
        }
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, long_text_buffer, 0, 6, 0, hh);
    }
}

// fn_008a6f80 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 on_player_instructions_click(s32 click)
{
    u8 out_position[8];
    TacticsScreens *state;
    Formation *formation;
    Person *row_value_2;
    TacticsScreens *saved_state;
    s32 *count;
    s32 *count_2;
    s32 *shirt_people;
    MatchReportSheet *tactics_screens2;
    state = (TacticsScreens *)screens.get_page_value(0);
    *(s8 *)&out_position[4] = screens.get_page_value(1);
    saved_state = (TacticsScreens *)screens.get_page_value(2);
    s32 select_code = row_first_or_usual((u32)&screens, (s16)click);
    if (select_code == 1) {
        s32 position = row_second((u32)&screens, (s16)click);
        screens.set_page_value(1, position, 0);
        return -11;
    }
    s32 cancel_code = row_first_or_usual((u32)&screens, (s16)click);
    if (cancel_code == 2) {
        state->club = saved_state->club;
        state->match_engine = saved_state->match_engine;
        state->is_reserve_team = saved_state->is_reserve_team;
        state->is_read_only = saved_state->is_read_only;
        state->opposing_club = saved_state->opposing_club;
        tactics_screens2 = (MatchReportSheet *)((s32)saved_state + 24);
        state->is_half_time = saved_state->is_half_time;
        ((MatchReportSheet *)((s32)state + 24))->copy_from(tactics_screens2);
        memcpy((s32 *)((s32)state + 3474), (s32 *)((s32)saved_state + 3474), 79);
        state->has_match_fixture = saved_state->has_match_fixture;
        state->opponent_club = saved_state->opponent_club;
        state->team_side = saved_state->team_side;
        state->match_team_index = saved_state->match_team_index;
        state->kit_index = saved_state->kit_index;
        state->saved_tactics = saved_state->saved_tactics;
        shirt_people = state->shirt_people;
        s32 state_delta = (s32)saved_state - (s32)state;
        for (s32 left = 20; left != 0; left--) {
            *shirt_people = *(s32 *)(state_delta + (s32)shirt_people);
            shirt_people++;
        }
        s32 saved_block = (s32)saved_state + 3652;
        state->is_view_only = saved_state->is_view_only;
        s32 count_3 = 11;
        memcpy((s32 *)((s32)state + 3652), (s32 *)saved_block, 0x3c1f);
        memcpy((s32 *)((s32)state + 0x4a63), (s32 *)((s32)saved_state + 0x4a63), 0x3c1f);
        memcpy((s32 *)((s32)state + 0x8682), (s32 *)((s32)saved_state + 0x8682), 0x3c1f);
        count_2 = (s32 *)((s32)state + 0xc2a1);
        do {
            *count_2 = *(s32 *)((s32)count_2 + state_delta);
            count_2++;
            count_3--;
        } while (count_3 != 0);
        count = (s32 *)((s32)state + 0xc2cd);
        for (s32 count_4 = 132; count_4 != 0; count_4--) {
            *count = *(s32 *)((s32)count + state_delta);
            count++;
        }
        state->revert_snapshot_kind = saved_state->revert_snapshot_kind;
        state->is_changed = saved_state->is_changed;
    } else {
        s16 row_code = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
        if (row_code == 0) {
            row_code = fallback_widget_id;
        }
        if (row_code == 3) {
            state->is_changed = 0;
        } else {
            s16 row_value = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
            if (row_value == 0) {
                row_value = fallback_widget_id;
            }
            if (row_value == 4) {
                state->get_shirt_position(*(s32 *)&out_position[4], (u32)out_position, 0);
                row_value_2 = ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click);
                s8 slot = *(s8 *)out_position;
                if (state->is_view_only == 0) {
                    formation = (Formation *)((s32)state + 3652);
                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation, 0x3c1f);
                    state->is_changed = 1;
                    s32 changed = formation->set_slot_flags(slot, (s32)row_value_2, 0);
                    if (changed == 0) {
                        memcpy((s32 *)formation, (s32 *)((s32)state + 0x4a63), 0x3c1f);
                        state->is_changed = changed;
                        return -11;
                    }
                    state->has_unsaved_changes = 1;
                }
                return -11;
            }
            s16 row_value_3 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(click);
            if (row_value_3 == 0) {
                row_value_3 = fallback_widget_id;
            }
            if (row_value_3 == 7) {
                state->get_shirt_position(*(s32 *)&out_position[4], (u32)out_position, 0);
                state->set_position_slot(*(s32 *)out_position, 0, ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(click));
                return -11;
            }
            if (((ClubScreens *)&screens)->get_row_action(click) == 5) {
                state->get_shirt_position(*(s32 *)&out_position[4], (u32)out_position, 0);
                state->set_position_instruction_flag(*(s32 *)out_position, ((ClubScreens *)&screens)->get_row_data(click));
                return -11;
            }
            if (((ClubScreens *)&screens)->get_row_action(click) == 6) {
                state->get_shirt_position(*(s32 *)&out_position[4], (u32)out_position, 0);
                Person *row_data = (Person *)((ClubScreens *)&screens)->get_row_data(click);
                if (row_data != 0) {
                    state->set_position_instruction_flag(*(s32 *)out_position, 8);
                    state->set_position_target_player(*(s32 *)out_position, row_data);
                    return -11;
                }
                state->set_position_instruction_flag(*(s32 *)out_position, 16);
                state->set_position_target_player(*(s32 *)out_position, 0);
                return -11;
            }
            return follow_screen_link(click);
        }
    }
    if (saved_state != 0) {
        saved_state->destroy_contents();
        delete_object((s32)saved_state);
    }
    return -9;
}

// fn_008a7440 plays alone
#include "game.h"
struct T {
    Date add_weeks_to_date(s32);  // fn_0054c770
};
extern "C" void __stdcall construct_object_array(s32, s32, s32, s32, s32);  // fn_009463af
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void destroy_rows();  // fn_00453c10
    void construct_rows();  // fn_00453c30
    void reset_match_player();  // fn_006eada0
    void clear_match_engine_pointer();  // fn_006ebd60
}
void before() {}
// unplaced: object without a beginning
// unplaced: object built inside an expression

TacticsScreens *TacticsScreens::construct_tactics_screen(Club *club, MatchEng *match, s32 reserve, s32 read_only, Club *opponent, s32 flag_6)
{
    TacticsScreens *self = this;
    s8 row;
    s8 column;
    u32 copies_left[2];
    char text[8];
    char text_2[6372];
    Formation *spare_formation;
    Formation *formation_2;
    s32 values[7];
    s8 next_shirt;
    s8 *shirt_entry;
    s8 next_kind_row;
    s8 next_column;
    Person **person;
    s32 piece_row;
    s32 tactics_pointer_address;
    s8 next_position;
    s8 *shirt_slot;
    s8 next_kind;
    s8 next_taker_column;
    Person **person_2;
    s32 set_piece_row;
    s32 side_record_offset;
    s32 side_offset_step;
    s32 side_offset_factor;
    s32 viewed_side;
    char *current_tactics;
    Club *other_club;
    s32 fixture_item;
    s16 end_year;
    s32 end_date_address;
    s32 remaining_copies;
    s32 formation_index;
    s32 side_row_offset;
    s8 side;
    s32 side_address;
    MatchEng *match_eng;
    s8 kit_choice;
    s32 match_home_club;
    MatchFixture *fixture;
    Club *own_club;
    s32 side_home_club;
    MatchFixture *fixture_2;
    Club *club_4;
    s32 fixture_address;
    s32 favourite_staff_3;
    MatchFixture *fixture_3;
    s8 side_kit;
    GlyphHinter *home_club_id;
    MatchReportSheet *match_record;
    Club *record_own_club;
    Formation *initial_formation;
    Formation *backup_formation;
    Formation *formation;
    match_record = (MatchReportSheet *)((s32)self + 24);
    values[6] = (s32)self;
    construct_object_array((s32)&match_record->home_goals, 1573, 2, (u32)here::construct_rows, (u32)here::destroy_rows);
    formation = (Formation *)((s32)self + 3652);
    formation_2 = formation;
    formation->reset_formation();
    construct_object_array((s32)formation + 0x18f1, 446, 20, (u32)here::reset_match_player, (u32)here::clear_match_engine_pointer);
    backup_formation = (Formation *)((s32)self + 0x4a63);
    spare_formation = backup_formation;
    backup_formation->reset_formation();
    construct_object_array((s32)backup_formation + 0x18f1, 446, 20, (u32)here::reset_match_player, (u32)here::clear_match_engine_pointer);
    initial_formation = (Formation *)((s32)self + 0x8682);
    *(s32 *)&text = (s32)initial_formation;
    initial_formation->reset_formation();
    construct_object_array((s32)initial_formation + 0x18f1, 446, 20, (u32)here::reset_match_player, (u32)here::clear_match_engine_pointer);
    List list;
    if (club == 0) {
        REPORT_ERROR(tactics_screens_source, 0x12b6);
        return self;
    }
    human_managers->choose_current_tactics(reserve, club, 0);
    self->club = club;
    self->match_engine = match;
    self->is_reserve_team = reserve;
    self->is_read_only = read_only;
    self->opposing_club = opponent;
    self->is_half_time = flag_6;
    if ((s32)opponent > -1) {
        if (match_stats->read_match_stats_record(opponent, match_record) == 0) {
            REPORT_ERROR(tactics_screens_source, 0x12d6);
            return self;
        }
        if (match_stats->find_stored_fixture(self->opposing_club, (MatchFixture *)((s32)self + 3474)) == 0) {
            REPORT_ERROR(tactics_screens_source, 0x12de);
            return self;
        }
        record_own_club = self->club;
        home_club_id = match_record->home_club_id;
        self->has_match_fixture = 1;
        if (record_own_club->id == (s32)home_club_id) {
            self->opponent_club = &clubs[self->field_1c];
        } else {
            self->opponent_club = &clubs[(s32)home_club_id];
        }
        if (record_own_club->id == (s32)home_club_id) {
            self->team_side = 0;
        } else {
            self->team_side = 1;
        }
        if (record_own_club->id == (s32)home_club_id) {
            self->match_team_index = 1;
        } else {
            self->match_team_index = 0;
        }
        side_kit = *(s8 *)(self->team_side * 1573 + (s32)self + 362);
        self->saved_tactics = 0;
        self->kit_index = side_kit;
    } else {
        match_eng = self->match_engine;
        if (match_eng != 0) {
            memcpy((s32 *)((s32)self + 3474), (s32 *)match_eng->fixture, 79);
            self->has_match_fixture = 1;
            fixture_3 = match_eng->fixture;
            if (fixture_3 != 0) {
                favourite_staff_3 = (s32)fixture_3->home_club;
            } else {
                favourite_staff_3 = 0;
            }
            own_club = self->club;
            fixture_address = (s32)&match_eng->fixture;
            if ((s32)own_club == favourite_staff_3) {
                club_4 = *(s32 *)fixture_address != 0 ? (Club *)*(s32 *)(*(s32 *)fixture_address + 32) : 0;
            } else {
                club_4 = *(s32 *)fixture_address != 0 ? (Club *)*(s32 *)(*(s32 *)fixture_address + 28) : 0;
            }
            self->opponent_club = club_4;
            fixture_2 = match_eng->fixture;
            if (fixture_2 != 0) {
                side_home_club = (s32)fixture_2->home_club;
            } else {
                side_home_club = 0;
            }
            if ((s32)own_club == side_home_club) {
                self->team_side = 0;
            } else {
                self->team_side = 1;
            }
            fixture = match_eng->fixture;
            if (fixture != 0) {
                match_home_club = (s32)fixture->home_club;
            } else {
                match_home_club = 0;
            }
            if ((s32)own_club == match_home_club) {
                self->match_team_index = 1;
            } else {
                self->match_team_index = 0;
            }
            side = self->team_side;
            if (side == 0) {
                kit_choice = match_eng->home_kit_choice;
            } else {
                kit_choice = match_eng->away_kit_choice;
            }
            self->kit_index = kit_choice;
            *(s32 *)&copies_left = 20;
            side_address = (s32)match_eng + side;
            side_row_offset = side * 637;
            *(s32 *)&text = (s32)self + 0x2735;
            self->saved_tactics = (char *)(side_address + side_row_offset * 10 + 0x91e2);
            formation_index = 0;
            do {
                memcpy((s32 *)*(s32 *)&text, (s32 *)((s32)self->match_engine + formation_index++ * 446 + self->team_side * 0x22d8 + 0x4796), 446);
                remaining_copies = *(s32 *)&copies_left - 1;
                *(s32 *)&text += 446;
                *(s32 *)&copies_left = remaining_copies;
            } while (remaining_copies != 0);
        } else {
            self->has_match_fixture = 0;
            if (is_national_team(self->club) != 0) {
                end_year = (&((T *)&game_date)->add_weeks_to_date(24))->year;
                Date date = ((T *)&game_date)->add_weeks_to_date(24);
                end_date_address = (u32)&date;
            } else {
                end_year = (&((T *)&game_date)->add_weeks_to_date(8))->year;
                Date o_frame_0_2 = ((T *)&game_date)->add_weeks_to_date(8);
                end_date_address = (u32)&o_frame_0_2;
            }
            fixture_manager->collect_club_fixtures(game_date.day, game_year, *(s16 *)end_date_address, end_year, self->club->id, (LinkedList *)&list, -1, -2, (s8)(self->is_reserve_team == 0));
            if (*(s16 *)&list != 0) {
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                fixture_item = ((LinkedList *)&list)->next_item();
                if (fixture_item != 0) {
                    do {
                        if (*(s8 *)(fixture_item + 67) == -1) {
                            memcpy((s32 *)((s32)self + 3474), (s32 *)fixture_item, 79);
                            self->has_match_fixture = 1;
                            break;
                        }
                        fixture_item = ((LinkedList *)&list)->next_item();
                    } while (fixture_item != 0);
                }
            }
            if (self->has_match_fixture != 0) {
                other_club = self->field_dae;
                if (self->club == other_club) {
                    other_club = self->field_db2;
                }
                self->opponent_club = other_club;
            } else {
                self->opponent_club = 0;
            }
            self->kit_index = 1;
            if (is_managed_by_human(self->club, 0, 1, 0, 1) != 0) {
                current_tactics = (char *)human_managers->get_current_tactics(get_acting_manager(self->club));
            } else {
                current_tactics = (char *)tactics_manager->get_club_formation(self->club, 0);
            }
            self->saved_tactics = current_tactics;
            self->pick_opponent_lineup();
        }
    }
    if ((s32)self->opposing_club > -1) {
        memcpy((s32 *)((s32)self + 3652), (s32 *)((Formation *)text_2)->load_formation_for_side((Fixture *)((s32)self + 24), self->team_side), 0x18e3);
        viewed_side = self->team_side;
        self->tactics_view = 1;
        side_offset_factor = viewed_side * 65;
        self->saved_tactics_view = 1;
        *(s16 *)((s32)self + 0x272b) = 0;
        *(s16 *)&self->ball_zone = 0;
        side_offset_step = viewed_side + side_offset_factor * 2;
        *(s16 *)((s32)self + 0x272f) = 0;
        *(s16 *)&self->previous_ball_zone = 0;
        self->show_movement_lines = 0;
        side_record_offset = side_offset_step * 12 + viewed_side;
        self->substitution_count = 0;
        self->captain_id = *(s32 *)(side_record_offset + *(s8 *)(side_record_offset + (s32)self + 363) * 73 + (s32)self + 424);
        memset((s32 *)((s32)self + 0x4a2c), 0, 40);
        self->position_shirts = -1;
        self->field_4a58 = -1;
        self->field_4a5c = -1;
        self->field_4a5e = -1;
        self->second_penalty_taker = 0;
        self->first_penalty_taker = 0;
    } else {
        tactics_pointer_address = (s32)&self->saved_tactics;
        if (is_managed_by_current_human(self->club, 0, 1) != 0) {
            if (*(s32 *)tactics_pointer_address != 0) {
                memcpy((s32 *)((s32)self + 3652), (s32 *)*(s32 *)tactics_pointer_address, 0x18e3);
            }
            self->tactics_view = *(s8 *)human_managers->get_tactics_view_pointer(0);
            self->saved_tactics_view = *(s8 *)human_managers->get_saved_tactics_view_pointer(0);
            self->ball_zone = *(s32 *)human_managers->get_current_team_selection(0);
            self->previous_ball_zone = *(s32 *)human_managers->get_previous_team_selection(0);
            self->show_movement_lines = *(s32 *)human_managers->get_current_team_selection_5(0);
            self->substitution_count = 0;
            self->captain_id = tactics_manager->get_club_captain_id(self->club, self->is_reserve_team);
            row = 0;
            person_2 = (Person **)((s32)self + 0x4a2c);
            do {
                set_piece_row = row;
                column = 0;
                do {
                    *person_2 = tactics_manager->get_set_piece_taker(self->club, set_piece_row, column, self->is_reserve_team);
                    next_taker_column = column + 1;
                    person_2++;
                    column = next_taker_column;
                } while (next_taker_column < 2);
                next_kind = row += 1;
            } while (next_kind < 5);
            self->pick_penalty_takers();
            row = 0;
            shirt_slot = (s8 *)&self->position_shirts;
            do {
                *shirt_slot = tactics_manager->get_position_shirt(self->club, row, self->is_reserve_team);
                next_position = row + 1;
                shirt_slot++;
                row = next_position;
            } while (next_position < 11);
            self->first_penalty_taker = tactics_manager->get_penalty_order_taker(self->club, 0, self->is_reserve_team);
            self->second_penalty_taker = tactics_manager->get_penalty_order_taker(self->club, 1, self->is_reserve_team);
            self->has_unsaved_changes = 0;
            self->revert_snapshot_kind = 0;
            self->is_changed = 0;
            self->is_view_only = 0;
            memcpy((s32 *)((s32)self + 0x8682), (s32 *)((s32)self + 3652), 0x3c1f);
            return self;
        }
        if (*(s32 *)tactics_pointer_address != 0) {
            memcpy((s32 *)((s32)self + 3652), (s32 *)*(s32 *)tactics_pointer_address, 0x18e3);
        }
        self->tactics_view = 1;
        self->saved_tactics_view = 1;
        *(s16 *)((s32)self + 0x272b) = 0;
        *(s16 *)&self->ball_zone = 0;
        *(s16 *)((s32)self + 0x272f) = 0;
        *(s16 *)&self->previous_ball_zone = 0;
        self->show_movement_lines = 0;
        self->substitution_count = 0;
        self->captain_id = tactics_manager->get_club_captain_id(self->club, self->is_reserve_team);
        row = 0;
        person = (Person **)((s32)self + 0x4a2c);
        do {
            piece_row = row;
            column = 0;
            do {
                *person = tactics_manager->get_set_piece_taker(self->club, piece_row, column, self->is_reserve_team);
                next_column = column + 1;
                person++;
                column = next_column;
            } while (next_column < 2);
            next_kind_row = row += 1;
        } while (next_kind_row < 5);
        row = 0;
        shirt_entry = (s8 *)&self->position_shirts;
        do {
            *shirt_entry = tactics_manager->get_position_shirt(self->club, row, self->is_reserve_team);
            next_shirt = row + 1;
            shirt_entry++;
            row = next_shirt;
        } while (next_shirt < 11);
        self->first_penalty_taker = tactics_manager->get_penalty_order_taker(self->club, 0, self->is_reserve_team);
        self->second_penalty_taker = tactics_manager->get_penalty_order_taker(self->club, 1, self->is_reserve_team);
    }
    self->has_unsaved_changes = 0;
    self->revert_snapshot_kind = 0;
    self->is_changed = 0;
    self->is_view_only = 1;
    memcpy((s32 *)((s32)self + 0x8682), (s32 *)((s32)self + 3652), 0x3c1f);
    return self;
}

// fn_008a7e00 plays
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" void __stdcall construct_object_array(s32, s32, s32, s32, s32);  // fn_009463af
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void destroy_rows();  // fn_00453c10
    void construct_rows();  // fn_00453c30
    void reset_match_player();  // fn_006eada0
    void clear_match_engine_pointer();  // fn_006ebd60
}

TacticsScreens *TacticsScreens::copy_construct(TacticsScreens *other)
{
    TacticsScreens *self = this;
    char text[264];
    u8 frame[4];
    s32 *count;
    s32 *count_2;
    s32 *count_3;
    MatchReportSheet *settings;
    Formation *initial_formation;
    Formation *backup_formation;
    Formation *formation;
    settings = (MatchReportSheet *)((s32)self + 24);
    *(s32 *)((u8 *)&text + 4) = (s32)self;
    construct_object_array((s32)&settings->home_goals, 1573, 2, (u32)here::construct_rows, (u32)here::destroy_rows);
    formation = (Formation *)((s32)self + 3652);
    *(s32 *)&text = (s32)formation;
    formation->reset_formation();
    construct_object_array((s32)formation + 0x18f1, 446, 20, (u32)here::reset_match_player, (u32)here::clear_match_engine_pointer);
    backup_formation = (Formation *)((s32)self + 0x4a63);
    *(s32 *)&text = (s32)backup_formation;
    backup_formation->reset_formation();
    construct_object_array((s32)backup_formation + 0x18f1, 446, 20, (u32)here::reset_match_player, (u32)here::clear_match_engine_pointer);
    initial_formation = (Formation *)((s32)self + 0x8682);
    *(s32 *)&text = (s32)initial_formation;
    initial_formation->reset_formation();
    construct_object_array((s32)initial_formation + 0x18f1, 446, 20, (u32)here::reset_match_player, (u32)here::clear_match_engine_pointer);
    if (other == 0) {
        REPORT_ERROR(tactics_screens_source, 0x13b9);
    } else {
        self->club = other->club;
        self->match_engine = other->match_engine;
        self->is_reserve_team = other->is_reserve_team;
        self->is_read_only = other->is_read_only;
        self->opposing_club = other->opposing_club;
        self->is_half_time = other->is_half_time;
        settings->copy_from((MatchReportSheet *)((s32)other + 24));
        memcpy((s32 *)((s32)self + 3474), (s32 *)((s32)other + 3474), 79);
        self->has_match_fixture = other->has_match_fixture;
        self->opponent_club = other->opponent_club;
        self->team_side = other->team_side;
        self->match_team_index = other->match_team_index;
        self->kit_index = other->kit_index;
        self->saved_tactics = other->saved_tactics;
        count_3 = self->shirt_people;
        s32 offset_delta = (s32)other - (s32)self;
        for (s32 left = 20; left != 0; left--) {
            *count_3 = *(s32 *)(offset_delta + (s32)count_3);
            count_3++;
        }
        self->is_view_only = other->is_view_only;
        s32 count_4 = 11;
        memcpy((s32 *)((s32)self + 3652), (s32 *)((s32)other + 3652), 0x3c1f);
        memcpy((s32 *)((s32)self + 0x4a63), (s32 *)((s32)other + 0x4a63), 0x3c1f);
        memcpy((s32 *)((s32)self + 0x8682), (s32 *)((s32)other + 0x8682), 0x3c1f);
        count_2 = (s32 *)((s32)self + 0xc2a1);
        do {
            *count_2 = *(s32 *)((s32)count_2 + offset_delta);
            count_2++;
            count_4--;
        } while (count_4 != 0);
        count = (s32 *)((s32)self + 0xc2cd);
        for (s32 count_5 = 132; count_5 != 0; count_5--) {
            *count = *(s32 *)((s32)count + offset_delta);
            count++;
        }
        self->revert_snapshot_kind = other->revert_snapshot_kind;
        self->is_changed = other->is_changed;
    }
    return self;
}

// fn_008a80d0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::commit_tactics()
{
    TacticsScreens *self = this;
    Person **penalty_taker;
    s8 *shirt;
    s32 *taker;
    Formation *formation;
    char *target;
    if (self->is_view_only != 0) {
        return 0;
    }
    formation = (Formation *)((s32)self + 3652);
    formation->rebuild_position_grid();
    target = self->saved_tactics;
    if (target != 0) {
        memcpy((s32 *)target, (s32 *)formation, 0x18e3);
    }
    *(s8 *)human_managers->get_tactics_view_pointer(0) = self->tactics_view;
    *(s8 *)human_managers->get_saved_tactics_view_pointer(0) = self->saved_tactics_view;
    s32 current_team_selection = self->ball_zone;
    *(s32 *)human_managers->get_current_team_selection(0) = current_team_selection;
    s32 current_team_selection_2 = self->previous_ball_zone;
    *(s32 *)human_managers->get_previous_team_selection(0) = current_team_selection_2;
    *(s32 *)human_managers->get_current_team_selection_5(0) = self->show_movement_lines;
    s32 captain_index = self->captain_id;
    if (captain_index != -1) {
        tactics_manager->set_captain(self->club, &persons[captain_index], self->is_reserve_team);
    }
    s8 i = 0;
    taker = (s32 *)((s32)self + 0x4a2c);
    do {
        s8 choice = 0;
        do {
            tactics_manager->set_set_piece_taker(self->club, i, choice, (Person *)*taker, self->is_reserve_team);
            choice = choice + 1;
            taker = taker + 1;
        } while (choice < 2);
        i = i + 1;
    } while (i < 5);
    i = 0;
    shirt = (s8 *)&self->position_shirts;
    do {
        tactics_manager->set_position_shirt(self->club, i, *shirt, self->is_reserve_team);
        i = i + 1;
        shirt = shirt + 1;
    } while (i < 11);
    i = 0;
    penalty_taker = &self->first_penalty_taker;
    do {
        tactics_manager->set_penalty_order_taker(self->club, i, *penalty_taker, self->is_reserve_team);
        i = i + 1;
        penalty_taker = penalty_taker + 1;
    } while (i < 2);
    MatchEng *match = self->match_engine;
    if (match != 0) {
        s8 subs_made = self->substitution_count;
        if (subs_made != 0) {
            if (subs_made > 2) {
                s8 team = self->team_side;
                match->commentary->add_match_event(0x1f59, match, -1, team, -1, -1, 0);
            } else {
                if (subs_made == 2) {
                    s8 team_2 = self->team_side;
                    match->commentary->add_match_event(0x1f5c, match, -1, team_2, -1, -1, 0);
                } else {
                    s8 team_3 = self->team_side;
                    match->commentary->add_match_event(0x1f5a, match, -1, team_3, -1, -1, 0);
                }
            }
            s8 j = 0;
            if (self->substitution_count > 0) {
                do {
                    self->apply_substitution(*(s8 *)(j + (s32)self + 0x4a0d), *(s8 *)(j + (s32)self + 0x4a16));
                    j = j + 1;
                } while (j < self->substitution_count);
            }
        }
        self->match_engine->clear_set_piece_keeper(self->team_side);
        self->match_engine->get_goalkeeper(self->team_side);
        self->match_engine->update_team_morale(self->team_side);
        self->match_engine->assign_formation_markers();
    }
    return 1;
}

// fn_008a8330 exact
u32 TacticsScreens::format_tactics_title(char *out, s32 out_size, s32 fore_colour, s32 back_colour)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || out_size < 100 || fore_colour == 0 || back_colour == 0) {
        REPORT_ERROR(tactics_screens_source, 0x1452);
        return 0;
    } else {
        get_club_colours(this->club, this->kit_index, fore_colour, back_colour);
        if (this->is_half_time != 0) {
            format_text(out, tactics_title_text_1, this->club->name_gender, this->club->name_gender, (s32)this->club->name);
            return 1;
        }
        if (this->is_reserve_team != 0 && is_national_team(this->club) == 0) {
            format_text(out, tactics_title_text_2, this->club->name_gender, this->club->name_gender, (s32)this->club->name);
            return 1;
        }
        format_text(out, tactics_title_text_3, this->club->name_gender, this->club->name_gender, (s32)this->club->name);
        return 1;
    }
}

// fn_008a84a0 plays alone
#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::pick_match_captain()
{
    char unused[512];
    s32 captain_id;
    s32 candidate_slot;
    s32 best_shirt;
    s8 i;
    s8 found;
    Person *shirt_person;
    s16 best_score;
    s16 score;
    MatchPlayer *player;
    if (this->is_view_only == 0) {
        best_shirt = 255;
        if (this->match_engine != 0) {
            best_score = 0;
            i = 0;
            player = (MatchPlayer *)((s32)this + 0x2735);
            do {
                if (player->position_slot >= 0) {
                    score = rate_captain_suitability(0, player, this->club);
                    if ((s8)best_shirt == -1 || score > best_score) {
                        best_shirt = (u8)i;
                        best_score = score;
                    }
                }
                i++;
                player = (MatchPlayer *)&player->markers[4];
            } while (i < 20);
            if ((s8)best_shirt > -1) {
                candidate_slot = (s32)this + (s8)best_shirt * 446 + 0x279e;
                if (*(s32 *)candidate_slot == 0) {
                    REPORT_ERROR(tactics_screens_source, 0x14e7);
                } else {
                    found = 0;
                    while (found < 20) {
                        shirt_person = this->get_shirt_person(found, 0);
                        if (shirt_person != 0 && shirt_person->id == this->captain_id) {
                            break;
                        }
                        found++;
                    }
                    if (found >= 20) {
                        found = -1;
                    }
                    if (found != (s8)best_shirt) {
                        memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
                        this->is_changed = 1;
                        captain_id = *(s32 *)*(s32 *)candidate_slot;
                        this->has_unsaved_changes = 1;
                        this->captain_id = captain_id;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_008a8630 plays alone
#include "game.h"
struct T {
    s8 get_club_squad_number(s32, s32);  // fn_0085a760
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 abs(s32);
#pragma pack(1)

u32 TacticsScreens::build_tactics_warnings(s32 comp_text)
{
    struct Frame {
        char out_text[200];
        s32 values[10];
        char out[200];
        u8 unused[512];
        char arguments[2000];
        char out_2[2000];
        char text[10000];
    } frame;
    TacticsScreens *self = this;
    s8 count;
    s8 player_index;
    Person *person;
    s32 last_index;
    s8 shirt;
    s32 remaining;
    s32 count_2;
    Person *shirt_person;
    s8 search_index;
    Person **person_2;
    s32 is_shirt_off_pitch_2;
    s32 shirt_position;
    s32 player_record;
    s32 shirt_record;
    s8 best_shirt;
    s8 shirt_index;
    s16 best_score;
    s16 result;
    MatchPlayer *match_pl;
    s8 shirt_2;
    Person *shirt_person_2;
    s8 i;
    s8 off_number;
    s8 *pointer;
    s8 on_number;
    s32 outgoing_player_address;
    s32 incoming;
    s8 subs_made;
    ((CompUtil *)comp_text)->clear_comp_text();
    if (self->match_engine != 0) {
        subs_made = self->substitution_count;
        frame.text[0] = 0;
        if (subs_made > 3) {
            {
                write_number_word(subs_made, frame.out_text, 200, 1);
                format_text(text_buffer, tactics_warnings_text_1, frame.out_text);
            }
            if (frame.text[0] != 0) {
                strcat(frame.text, paragraph_break);
            }
            strcat(frame.text, text_buffer);
        } else {
            i = 0;
            if (subs_made > 0) {
                do {
                    pointer = (s8 *)(i + (s32)self);
                    incoming = (s32)self + *(s8 *)(i + (s32)self + 0x4a0d) * 446 + 0x2735;
                    if (self->is_reserve_team == 0 && squad_numbers->has_numbered_squad(self->club, 0) != 0) {
                        on_number = abs(((T *)squad_numbers)->get_club_squad_number(*(s32 *)(incoming + 105), (s32)self->club));
                    } else {
                        on_number = pointer[18957] + 1;
                    }
                    {
                        char out_3[200];
                        format_person_name((Person *)*(s32 *)(incoming + 105), out_3, 200, 1);
                        if (is_national_team(self->club) != 0) {
                            ((CompText *)comp_text)->add_replacement(out_3, 2012, *(s32 *)(incoming + 105));
                        } else {
                            ((CompText *)comp_text)->add_replacement(out_3, 2007, *(s32 *)(incoming + 105));
                        }
                        outgoing_player_address = (s32)self + pointer[18966] * 446 + 0x2735;
                        if (self->is_reserve_team == 0 && squad_numbers->has_numbered_squad(self->club, 0) != 0) {
                            off_number = abs(((T *)squad_numbers)->get_club_squad_number(*(s32 *)(outgoing_player_address + 105), (s32)self->club));
                        } else {
                            off_number = pointer[18966] + 1;
                        }
                        format_person_name((Person *)*(s32 *)(outgoing_player_address + 105), frame.out, 200, 1);
                        if (is_national_team(self->club) != 0) {
                            ((CompText *)comp_text)->add_replacement(frame.out, 2012, *(s32 *)(outgoing_player_address + 105));
                        } else {
                            ((CompText *)comp_text)->add_replacement(frame.out, 2007, *(s32 *)(outgoing_player_address + 105));
                        }
                        format_text(text_buffer, tactics_warnings_text_2, on_number, out_3, off_number, frame.out);
                    }
                    if (frame.text[0] != 0) {
                        strcat(frame.text, paragraph_break);
                    }
                    strcat(frame.text, text_buffer);
                    i++;
                } while (i < self->substitution_count);
            }
        }
        shirt_2 = 0;
        while (shirt_2 < 20) {
            shirt_person_2 = self->get_shirt_person(shirt_2, 0);
            if (shirt_person_2 != 0 && shirt_person_2->id == self->captain_id) {
                break;
            }
            shirt_2++;
        }
        if (shirt_2 >= 20) {
            shirt_2 = -1;
        }
        if (self->get_shirt_position(shirt_2, 0, 0) == 0) {
            best_shirt = -1;
            if (self->match_engine != 0) {
                best_score = 0;
                shirt_index = 0;
                match_pl = (MatchPlayer *)((s32)self + 0x2735);
                do {
                    if (match_pl->position_slot >= 0) {
                        result = rate_captain_suitability(0, match_pl, self->club);
                        if (best_shirt == -1 || result > best_score) {
                            best_shirt = shirt_index;
                            best_score = result;
                        }
                    }
                    match_pl = (MatchPlayer *)&match_pl->markers[4];
                    shirt_index++;
                } while (shirt_index < 20);
                if (best_shirt > -1) {
                    shirt_record = best_shirt * 446 + (s32)self;
                    player_record = shirt_record + 0x2735;
                    {
                        char out_4[200];
                        format_person_name((Person *)*(s32 *)(shirt_record + 0x279e), out_4, 200, 1);
                        if (is_national_team(self->club) != 0) {
                            ((CompText *)comp_text)->add_replacement(out_4, 2012, *(s32 *)(player_record + 105));
                        } else {
                            ((CompText *)comp_text)->add_replacement(out_4, 2007, *(s32 *)(player_record + 105));
                        }
                        format_text(text_buffer, team_confirm_screen_text_38, out_4);
                    }
                    if (frame.text[0] != 0) {
                        strcat(frame.text, paragraph_break);
                    }
                    strcat(frame.text, text_buffer);
                }
            }
        }
        count = 0;
        shirt = 0;
        while (shirt < 20) {
            if (shirt < 0 || shirt > 19) {
                REPORT_ERROR(tactics_screens_source, 0x1b8e);
            } else if (self->has_match_fixture == 0 || shirt < (s8)(((Bits0_4 *)((s32)self + 3551))->field + 11)) {
                shirt_position = self->get_shirt_position(shirt, 0, 0);
                if (shirt_position == 0) {
                    is_shirt_off_pitch_2 = self->is_shirt_off_pitch(shirt, shirt_position);
                    if (is_shirt_off_pitch_2 == 0) {
                        shirt_person = self->get_shirt_person(shirt, is_shirt_off_pitch_2);
                        if (shirt_person != 0) {
                            person_2 = (Person **)((s32)self + 0x4a2c);
                            remaining = 5;
                            do {
                                count_2 = 2;
                                do {
                                    if (*person_2 == shirt_person) {
                                        if (count > 0) {
                                            search_index = 0;
                                            do {
                                                if (frame.values[search_index] == (s32)shirt_person) {
                                                    break;
                                                }
                                                search_index++;
                                            } while (search_index < count);
                                        } else {
                                            search_index = 0;
                                        }
                                        if (search_index == count) {
                                            frame.values[count++] = (s32)shirt_person;
                                        }
                                    }
                                    person_2++;
                                    count_2--;
                                } while (count_2 != 0);
                                remaining--;
                            } while (remaining != 0);
                        }
                    }
                }
            }
            shirt++;
        }
        if (count > 0) {
            player_index = 0;
            do {
                person = (Person *)frame.values[player_index];
                {
                    char out_5[200];
                    format_person_name(person, out_5, 200, 1);
                    if (player_index == 0) {
                        strcpy(frame.out_2, out_5);
                    } else {
                        last_index = count - 1;
                        if (player_index == last_index && count == 2) {
                            format_text(frame.out_2, tactics_warning_format_3, frame.arguments, out_5);
                        } else {
                            if (player_index == last_index) {
                                format_text(frame.out_2, tactics_warning_format_2, frame.arguments, out_5);
                            } else {
                                format_text(frame.out_2, tactics_warning_format, frame.arguments, out_5);
                            }
                        }
                    }
                    strcpy(frame.arguments, frame.out_2);
                    if (is_national_team(self->club) != 0) {
                        ((CompText *)comp_text)->add_replacement(out_5, 2012, (s32)person);
                    } else {
                        ((CompText *)comp_text)->add_replacement(out_5, 2007, (s32)person);
                    }
                }
                player_index++;
            } while (player_index < count);
            if (count > 1) {
                format_text(text_buffer, tactics_warnings_text_3, frame.arguments);
            } else {
                format_text(text_buffer, tactics_warnings_text_4, frame.arguments);
            }
            if (frame.text[0] != 0) {
                strcat(frame.text, paragraph_break);
            }
            strcat(frame.text, text_buffer);
        }
        if (frame.text[0] != 0 && self->is_read_only != 0) {
            format_text(text_buffer, tactics_warnings_text_5);
            if (frame.text[0] != 0) {
                strcat(frame.text, paragraph_break);
            }
            strcat(frame.text, text_buffer);
            ((CompText *)comp_text)->set_text(frame.text);
            return 1;
        }
    }
    return 0;
}

// fn_008a8ed0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 TacticsScreens::set_set_piece_choice(s8 set_piece, s8 choice, Person *person)
{
    char unused[256];
    char unused_2[256];
    s8 i;
    if (set_piece < 0 || set_piece > 4 || choice < 0 || choice > 1) {
        REPORT_ERROR(tactics_screens_source, 0x1630);
    } else {
        if (this->is_view_only == 0) {
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
            this->is_changed = 1;
            *(s32 *)((s32)this + choice * 4 + set_piece * 8 + 0x4a2c) = (s32)person;
            if (person == 0 && choice < 1) {
                for (i = choice + 1; i < 2; i++) {
                    if (*(s32 *)((s32)this + i * 4 + set_piece * 8 + 0x4a2c) != 0) {
                        *(s32 *)((s32)this + choice * 4 + set_piece * 8 + 0x4a2c) = *(s32 *)((s32)this + i * 4 + set_piece * 8 + 0x4a2c);
                        *(s32 *)((s32)this + i * 4 + set_piece * 8 + 0x4a2c) = 0;
                        break;
                    }
                }
            }
        L12_l:;
            ;
            this->has_unsaved_changes = 1;
            return 1;
        }
    }
    return 0;
}

// fn_008a9020 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::set_penalty_choice(s8 choice, Person *person)
{
    char file_type[256];
    char file_name[256];
    Person *second;
    if (choice >= 0 && choice <= 1) {
        if (this->is_view_only == 0) {
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
            this->is_changed = 1;
            ((s32 *)this)[choice + 4745] = (s32)person;
            if (person == 0 && choice == 0) {
                second = this->second_penalty_taker;
                if (second != 0) {
                    this->first_penalty_taker = second;
                    this->second_penalty_taker = person;
                }
            }
            this->has_unsaved_changes = 1;
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1674);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008a9120 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::assign_shirt_to_position(s8 position, s8 shirt)
{
    s8 *slot;
    if (position >= 0 && position <= 10) {
        if (shirt >= 0 && shirt <= 19) {
            if (this->is_view_only == 0) {
                s32 entry = position + (s32)this + 0x4a54;
                if (shirt != *(s8 *)(position + (s32)this + 0x4a54)) {
                    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
                    this->is_changed = 1;
                    slot = (s8 *)&this->position_shirts;
                    for (s32 i = 11; i != 0; i--) {
                        if (*slot == shirt) {
                            *slot = *(s8 *)entry;
                        }
                        slot++;
                    }
                    *(s8 *)entry = shirt;
                    this->has_unsaved_changes = 1;
                }
                return 1;
            }
        } else {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(tactics_screens_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x16d7);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tactics_screens_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x16d0);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008a9270 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::swap_position_shirts(s8 first, s8 second)
{
    char file_type[256];
    char file_name[256];
    if (first >= 0 && first <= 10 && second >= 0 && second <= 10) {
        if (this->is_view_only == 0) {
            if (first != second) {
                memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
                this->is_changed = 1;
                s8 shirt = *(s8 *)(first + (s32)this + 0x4a54);
                *(s8 *)(first + (s32)this + 0x4a54) = *(s8 *)(second + (s32)this + 0x4a54);
                *(s8 *)(second + (s32)this + 0x4a54) = shirt;
                this->has_unsaved_changes = 1;
            }
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1704);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008a9370 exact
extern "C" s32 *memset(s32 *, s32, u32);

u32 TacticsScreens::pick_penalty_takers()
{
    HumanManager *early_1;
    s32 values[20];
    s8 choice;
    s8 best_shirt;
    s8 shirt;
    Person *best;
    Person *player;
    s8 current_rank;
    s8 best_rank;
    s8 i;
    for (i = 0; i < 20; i++) {
        get_shirt_position(i, 0, 0);
    }
    memset(values, 0, 80);
    for (choice = 0; choice < 11; choice++) {
        best_shirt = -1;
        best = 0;
        shirt = 0;
        while (shirt < 20) {
            player = get_shirt_person(shirt, 0);
            if (player != 0 && player->player != 0 && get_shirt_position(shirt, 0, 0) != 0 && values[shirt] == 0) {
                early_1 = human_managers;
                best_rank = early_1->find_squad_order_slot(player, 0);
                if (best_rank == -1) {
                    best_rank = 51;
                }
                if (best == 0 || (current_rank = human_managers->find_squad_order_slot(best, 0)) == -1) {
                    current_rank = 51;
                }
                if (best_shirt == -1 || best_rank < current_rank) {
                    best_shirt = shirt;
                    best = player;
                } else if (best_rank == current_rank && player->player->penalties > best->player->penalties) {
                    best_shirt = shirt;
                    best = player;
                }
            }
            shirt++;
        }
        tactics_manager->set_position_shirt(this->club, choice, best_shirt, this->is_reserve_team);
        if (best_shirt > -1) {
            values[best_shirt] = 1;
        }
    }
    return 1;
}

// fn_008a94d0 exact
struct T {
    void get_man_zone_position(s8, s8, s32, s32);  // fn_005b3c70
};

u32 TacticsScreens::reset_position(s8 position, s32 extra)
{
    char unused[256];
    char unused_2[256];
    if (position < 0 || position > 10) {
        REPORT_ERROR(tactics_screens_source, 0x1784);
        return 0;
    }
    s8 view = this->saved_tactics_view;
    if (view != 1) {
        ((T *)((s32)this + 3652))->get_man_zone_position(position, (s8)(view == 2), this->previous_ball_zone, extra);
    } else {
        ((T *)((s32)this + 3652))->get_man_zone_position(position, (s8)(this->tactics_view == 2), this->previous_ball_zone, extra);
    }
    return 1;
}

// fn_008a95d0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void remember_recent_file(s32, s32, u8);  // fn_005fcb60
};

u32 TacticsScreens::load_formation_file(char *path, s32 preset)
{
    char file_type[256];
    char file_name[256];
    Formation *formation;
    if (path == 0) {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x17b9);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (this->is_view_only != 0) {
        return 0;
    }
    formation = (Formation *)((s32)this + 3652);
    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
    this->is_changed = 1;
    s32 loaded = formation->load_formation(path, 1, preset);
    if (loaded == 0) {
        memcpy((s32 *)formation, (s32 *)((s32)this + 0x4a63), 0x3c1f);
        this->is_changed = loaded;
        return loaded;
    }
    this->has_unsaved_changes = 1;
    if (preset == 0) {
        ((T *)human_managers)->remember_recent_file((s32)path, preset, 1);
    }
    return 1;
}

// fn_008a9700 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void remember_recent_file(s32, s32, u8);  // fn_005fcb60
};

u32 TacticsScreens::save_formation_file(char *path, Person *manager)
{
    char text[52];
    char unused[256];
    char unused_2[256];
    s32 saved;
    char *club_formation;
    char *author;
    char *manager_name;
    if (path == 0) {
        REPORT_ERROR(tactics_screens_source, 0x17f1);
        return 0;
    }
    format_person_name((Person *)page_managers[current_page].manager, (char *)((s32)this + 3753), 200, 1);
    if (manager != 0) {
        author = (char *)&this->author_name;
        strcpy(text, author);
        manager_name = human_managers->get_manager_text_buffer(manager);
        strcpy(author, manager_name);
        saved = ((Formation *)((s32)this + 3652))->save_formation(path, 1, 0);
        strcpy(author, text);
    } else {
        Formation *formation = (Formation *)((s32)this + 3652);
        saved = formation->save_formation(path, 1, 0);
        if (saved != 0 && this->match_engine != 0 && is_managed_by_current_human(this->club, 0, 1) != 0) {
            human_managers->choose_current_tactics(this->is_reserve_team, this->club, 0);
            club_formation = (char *)human_managers->get_current_tactics(this->club->manager);
            s32 compare_result = strcmp((char *)formation, club_formation);
            if (compare_result == 0) {
                memcpy((s32 *)club_formation, (s32 *)formation, 0x18e3);
            }
        }
    }
    if (saved == 0) {
        return 0;
    }
    this->is_changed = 0;
    ((T *)human_managers)->remember_recent_file((s32)path, 0, 1);
    return 1;
}

// fn_008a9950 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::load_default_formation(s16 idx)
{
    char file_type[256];
    char file_name[256];
    char *name;
    char *formation;
    if (idx >= 0 && idx < tactics_manager->user_formation_count) {
        if (this->is_view_only == 0) {
            formation = (char *)((s32)this + 3652);
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
            this->is_changed = 1;
            memcpy((s32 *)formation, (s32 *)tactics_manager->get_formation(idx, 1), 0x18e3);
            if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), formation_442_defensive_name) == 0) {
                format_text(formation, formation_442_defensive_name);
            } else {
                if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), formation_442_attacking_name) == 0) {
                    format_text(formation, formation_442_attacking_name);
                } else {
                    if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), formation_442_diamond_name) == 0) {
                        format_text(formation, formation_442_diamond_name);
                    } else {
                        if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), formation_352_defensive_name) == 0) {
                            format_text(formation, formation_352_defensive_name);
                        } else {
                            if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), attacking_352_formation_name) == 0) {
                                format_text(formation, attacking_352_formation_name);
                            } else {
                                if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), formation_532_defensive_name) == 0) {
                                    format_text(formation, formation_532_defensive_name);
                                } else {
                                    if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), formation_532_attacking_name) == 0) {
                                        format_text(formation, formation_532_attacking_name);
                                    } else {
                                        if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), sweeper_label) == 0) {
                                            format_text(formation, sweeper_label);
                                        } else {
                                            name = (char *)tactics_manager->get_formation(idx, 1);
                                            strcpy(formation, name);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            this->has_unsaved_changes = 1;
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1845);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008a9c20 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::set_position_slot(s8 position, s32 view, Person *person)
{
    Formation *formation;
    if (this->is_view_only != 0) {
        return 0;
    }
    formation = (Formation *)((s32)this + 3652);
    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
    this->is_changed = 1;
    s32 changed = formation->set_slot_flags(position, view, (s32)person);
    if (changed == 0) {
        memcpy((s32 *)formation, (s32 *)((s32)this + 0x4a63), 0x3c1f);
        this->is_changed = changed;
        return changed;
    }
    this->has_unsaved_changes = 1;
    return 1;
}

// fn_008a9cb0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::revert_position_layout()
{
    Formation *formation;
    if (this->is_view_only != 0) {
        return 0;
    }
    if (this->tactics_view == 1) {
        return 0;
    }
    if (this->revert_snapshot_kind == 0) {
        return 0;
    }
    formation = (Formation *)((s32)this + 3652);
    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
    this->is_changed = 1;
    if (this->revert_snapshot_kind == 2) {
        formation->set_all_places(this->tactics_view == 2, (s32)this + 0xc2cd);
        this->has_unsaved_changes = 1;
        return 1;
    }
    formation->set_places_from_array(this->tactics_view == 2, this->ball_zone, (s32)this + 0xc2a1);
    this->has_unsaved_changes = 1;
    return 1;
}

// fn_008a9d70 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::swap_positions(s32 first, s32 second)
{
    char file_type[256];
    char file_name[256];
    Formation *formation;
    if ((s8)first >= 0 && (s8)first <= 10 && (s8)second >= 0 && (s8)second <= 10) {
        if (this->is_view_only == 0 && this->tactics_view != 1) {
            formation = (Formation *)((s32)this + 3652);
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
            s32 style = this->ball_zone;
            this->is_changed = 1;
            formation->swap_places(first, second, (s8)(this->tactics_view == 2), style);
            this->has_unsaved_changes = 1;
            return 0;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x19c0);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008a9e90 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void set_man_zone_position(s32, s8, s32, s32);  // fn_005b3560
};

u32 TacticsScreens::move_position(s32 position, s32 target)
{
    char file_type[256];
    char file_name[256];
    Formation *formation;
    if ((s8)position >= 0 && (s8)position <= 10) {
        if (this->is_view_only == 0 && this->tactics_view != 1) {
            formation = (Formation *)((s32)this + 3652);
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
            s32 style = this->ball_zone;
            s8 view = this->tactics_view;
            this->is_changed = 1;
            ((T *)formation)->set_man_zone_position(position, (s8)(view == 2), style, target);
            this->has_unsaved_changes = 1;
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x19e7);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008a9fa0 exact
u32 TacticsScreens::is_position_highlighted(s32 position)
{
    char file_type[256];
    char file_name[256];
    if ((s8)position >= 0 && (s8)position <= 10) {
        s8 view = this->tactics_view;
        if (view == 1) {
            return ((Formation *)((s32)this + 3652))->find_place_for_man(position);
        }
        return ((Formation *)((s32)this + 3652))->check_place_for_man(position, (s8)(view == 2), this->ball_zone);
    }
    split_path(tactics_screens_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1a0d);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_008aa070 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::set_position_instruction_flag(s32 position, s32 flag)
{
    char file_type[256];
    char file_name[256];
    Formation *formation;
    if ((s8)position >= 0 && (s8)position <= 10) {
        if (this->is_view_only == 0) {
            formation = (Formation *)((s32)this + 3652);
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
            this->is_changed = 1;
            formation->set_man_status(position, flag);
            this->has_unsaved_changes = 1;
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1a25);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008aa150 exact
u32 TacticsScreens::set_position_target_player(s32 position, Person *person)
{
    char file_type[256];
    char file_name[256];
    if ((s8)position >= 0 && (s8)position <= 10) {
        if (this->is_view_only == 0) {
            ((Formation *)((s32)this + 3652))->set_slot_person(position, person);
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1a49);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008aa200 plays
struct T {
    s8 get_club_squad_number(s32, s32);  // fn_0085a760
};
extern "C" s32 abs(s32);

u32 TacticsScreens::format_shirt_number(s8 shirt, char *out, s32 out_size, s32 numbers_only, s32 opponent)
{
    char unused[512];
    s32 team_side;
    Club *opponent_club;
    Person *selected;
    Club *opponent_club_2;
    Club *opponent_club_3;
    Club *player;
    MatchEng *match;
    Club *opponent_club_4;
    Club *club;
    if (shirt < 0 || shirt > 19 || out == 0 || out_size < 10) {
        REPORT_ERROR(tactics_screens_source, 0x1a74);
    } else {
        *out = 0;
        if (opponent == 0 || this->opponent_club != 0) {
            if ((s32)this->opposing_club > -1) {
                if (opponent != 0) {
                    team_side = this->match_team_index;
                } else {
                    team_side = this->team_side;
                }
                s32 side_base = (s32)this + team_side * 1573;
                s32 shirt_offset = shirt * 73;
                if (*(s8 *)(shirt_offset + side_base + 453) != -5) {
                    s8 squad_number = *(s8 *)(shirt_offset + side_base + 452);
                    if (squad_number > 0) {
                        print_to_text(out, number_format, squad_number);
                        return 1;
                    }
                }
                print_to_text(out, number_format, shirt + 1);
                return 1;
            }
            if (this->is_reserve_team == 0) {
                if (opponent != 0) {
                    club = this->opponent_club;
                } else {
                    club = this->club;
                }
                if (squad_numbers->has_numbered_squad(club, 0) != 0) {
                    match = this->match_engine;
                    if (match != 0) {
                        if (opponent != 0) {
                            player = (Club *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                        } else {
                            player = (Club *)((s32)this + shirt * 446 + 0x2735);
                        }
                        if (player->name[21] != -5) {
                            Stadium *person = player->stadium;
                            if (person != 0) {
                                if (opponent != 0) {
                                    opponent_club_4 = this->opponent_club;
                                } else {
                                    opponent_club_4 = this->club;
                                }
                                if (((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)opponent_club_4) != 0) {
                                    if (opponent != 0) {
                                        opponent_club_3 = this->opponent_club;
                                    } else {
                                        opponent_club_3 = this->club;
                                    }
                                    print_to_text(out, number_format, abs(((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)opponent_club_3)));
                                    return 1;
                                }
                            }
                        }
                    } else {
                        if (opponent != 0) {
                            selected = (Person *)this->shirt_people[shirt];
                        } else {
                            selected = tactics_manager->get_selected_player(this->club, shirt, this->is_reserve_team);
                        }
                        if (selected != 0) {
                            if (opponent != 0) {
                                opponent_club_2 = this->opponent_club;
                            } else {
                                opponent_club_2 = this->club;
                            }
                            if (((T *)squad_numbers)->get_club_squad_number((s32)selected, (s32)opponent_club_2) != 0) {
                                if (opponent != 0) {
                                    opponent_club = this->opponent_club;
                                } else {
                                    opponent_club = this->club;
                                }
                                print_to_text(out, number_format, abs(((T *)squad_numbers)->get_club_squad_number((s32)selected, (s32)opponent_club)));
                            }
                        }
                        if (*out == 0 && numbers_only == 0) {
                            if (shirt < 11) {
                                format_short_position(((Formation *)((s32)this + 3652))->get_slot_position(shirt, 0), out, out_size, 1);
                                return 1;
                            }
                            format_text(out, shirt_number_format, shirt - 10);
                            return 1;
                        }
                    }
                    return 1;
                }
            }
            print_to_text(out, number_format, shirt + 1);
            return 1;
        }
    }
    return 0;
}

// fn_008aa550 plays alone
#include "game.h"
struct T {
    u32 format_shirt_player_name(s8, s32, s32, s32, s32, s32);  // fn_008aa550
    s32 get_shirt_position(s8, s32, s32);  // fn_008aa9d0
    s32 get_shirt_person(s8, s32);  // fn_008ab480
};
#pragma pack(1)

u32 T::format_shirt_player_name(s8 shirt, s32 out, s32 out_size, s32 names_only, s32 style, s32 opponent)
{
    struct Frame {
        u8 unused[4];
        s32 slot;
        u8 unused_2[8];
        char out_2[200];
        u8 unused_3[512];
    } frame;
    TacticsScreens *self = (TacticsScreens *)this;
    s32 tried_linked;
    Club *club;
    s8 i;
    Person *team_mate;
    Person *person;
    s32 position_found;
    s32 player_offset;
    s32 team_side_2;
    s32 team_block;
    s32 shirt_offset;
    if (shirt < 0 || shirt > 19 || out == 0 || out_size < 100) {
        REPORT_ERROR(tactics_screens_source, 0x1af7);
    } else {
        *(s8 *)out = 0;
        if (opponent == 0 || self->opponent_club != 0) {
            person = self->get_shirt_person(shirt, opponent);
            if ((s32)self->opposing_club > -1) {
                if (opponent != 0) {
                    team_side_2 = self->match_team_index;
                    team_block = (s32)self + team_side_2 * 1572;
                } else {
                    team_side_2 = self->team_side;
                    team_block = (s32)self + team_side_2 * 1572;
                }
                player_offset = team_block + team_side_2;
                shirt_offset = shirt * 73;
                if (*(s8 *)(shirt_offset + player_offset + 453) != -5) {
                    format_name_by_indexes((Club *)*(s32 *)(shirt_offset + player_offset + 432), (Club *)*(s32 *)(shirt_offset + player_offset + 436), (char *)*(s32 *)(shirt_offset + player_offset + 440), (char *)out, out_size, style, *(s32 *)(shirt_offset + player_offset + 424));
                } else {
                    if (names_only != 0) {
                        return 1;
                    }
                    position_found = self->get_shirt_position(shirt, (u32)&frame.slot, opponent);
                    if (position_found != 0) {
                        return describe_position_mask(((Formation *)((s32)self + 3652))->get_slot_position(frame.slot, 0), (char *)out, out_size, 1);
                    }
                    return 1;
                }
            } else if (person != 0) {
                format_person_name(person, (char *)out, out_size, style);
            } else {
                if (names_only != 0) {
                    return 1;
                }
                position_found = self->get_shirt_position(shirt, (u32)&frame.slot, opponent);
                if (position_found != 0) {
                    return describe_position_mask(((Formation *)((s32)self + 3652))->get_slot_position(frame.slot, 0), (char *)out, out_size, 1);
                }
                return 1;
            }
            if ((s8)style == 5) {
                if (opponent != 0) {
                    club = self->opponent_club;
                } else {
                    club = self->club;
                }
                tried_linked = 0;
                while (1) {
                    i = 0;
                    while (i < 50) {
                        team_mate = club->squad[i];
                        if (team_mate != 0 && team_mate != person) {
                            format_person_name(team_mate, frame.out_2, 200, 5);
                            if (compare_text_folded(frame.out_2, (char *)out, 1, 0) == 0) {
                                return ((T *)self)->format_shirt_player_name(shirt, out, out_size, names_only, 2, opponent);
                            }
                        }
                        i++;
                    }
                    club = get_linked_club(club, 0, 1);
                    if (club != 0 && tried_linked == 0) {
                        tried_linked = 1;
                    } else {
                        break;
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}

// fn_008aa830 exact
u32 TacticsScreens::format_shirt_label(s8 shirt, char *out, s32 out_size, s32 style, s32 opponent)
{
    char out_2[200];
    char out_3[200];
    char unused[256];
    char unused_2[256];
    if (shirt < 0 || shirt > 19 || out == 0 || out_size < 100) {
        REPORT_ERROR(tactics_screens_source, 0x1b6c);
        return 0;
    }
    format_shirt_number(shirt, out_3, 200, 1, opponent);
    format_shirt_player_name(shirt, out_2, 200, 0, style, opponent);
    if (out_3[0] != 0) {
        if (out_2[0] != 0) {
            print_to_text(out, two_text_format_2, out_3, out_2);
        } else {
            strcpy(out, out_3);
        }
    } else {
        strcpy(out, out_2);
    }
    return 1;
}

// fn_008aa9d0 exact
u32 TacticsScreens::get_shirt_position(s8 shirt, s32 out_position, s32 opponent)
{
    s8 *player;
    MatchEng *match;
    if (shirt >= 0) {
        if (shirt <= 19) {
            if (opponent != 0 && this->opponent_club == 0) {
                return 0;
            }
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s8 *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                } else {
                    player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                }
                s8 position = player[25];
                if (position < 0) {
                    if (match->match_period == 0) {
                        if (position != -2) {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                }
                if (out_position != 0) {
                    *(s8 *)out_position = position;
                    if (position == -2) {
                        *(s8 *)out_position = player[26];
                    }
                }
                return 1;
            }
            if (shirt < 11) {
                if (out_position != 0) {
                    *(s8 *)out_position = shirt;
                }
                return 1;
            }
        }
    }
    return 0;
}

// fn_008aaaa0 exact
u32 TacticsScreens::is_shirt_off_pitch(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    s32 player;
    MatchEng *match;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796;
                } else {
                    player = (s32)this + shirt * 446 + 0x2735;
                }
                if (*(s8 *)(player + 25) == -1) {
                    return 1;
                }
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1bfe);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008aabb0 exact
u8 TacticsScreens::get_shirt_yellow_cards(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    s8 *player;
    MatchEng *match;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s8 *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                } else {
                    player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                }
                if (player[25] != -5) {
                    return player[36];
                }
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1c31);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008aacb0 exact
u8 TacticsScreens::get_shirt_red_cards(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    s8 *player;
    MatchEng *match;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s8 *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                } else {
                    player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                }
                if (player[25] != -5) {
                    return player[35];
                }
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1c64);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008aadb0 exact
u32 TacticsScreens::format_shirt_status(s8 shirt, char *out, s32 out_size, s32 out_colour, s32 opponent)
{
    char unused[256];
    char unused_2[256];
    s8 *player;
    MatchEng *match;
    if (shirt < 0 || shirt > 19 || out == 0 || out_size < 20 || out_colour == 0) {
        REPORT_ERROR(tactics_screens_source, 0x1c9a);
    } else {
        *out = 0;
        *(s16 *)out_colour = black_colour;
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s8 *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                } else {
                    player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                }
                if (player[25] != -5) {
                    s8 injured_minute = player[34];
                    if (injured_minute > -1) {
                        format_text(text_buffer, shirt_injured_minute_format, injured_minute + 1);
                        *(s16 *)out_colour = silver_colour;
                        return 1;
                    }
                    s8 off_minute = player[33];
                    if (off_minute > -1) {
                        format_text(text_buffer, shirt_off_minute_format, off_minute + 1);
                        *(s16 *)out_colour = silver_colour;
                        return 1;
                    }
                    s8 subbed_minute = player[32];
                    if (subbed_minute > -1) {
                        format_text(text_buffer, shirt_sub_minute_format, subbed_minute + 1);
                        *(s16 *)out_colour = silver_colour;
                        return 1;
                    }
                    s8 on_minute = player[31];
                    if (on_minute > -1) {
                        format_text(text_buffer, shirt_on_minute_format, on_minute + 1);
                        *(s16 *)out_colour = orange_colour;
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}

// fn_008aafd0 exact
u8 TacticsScreens::get_shirt_condition(s32 shirt, s32 opponent)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    s32 player;
    MatchEng *match;
    if ((s8)shirt < 0 || (s8)shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1cf0);
    } else {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s32)match + (s8)shirt * 446 + this->match_team_index * 0x22d8 + 0x4796;
                } else {
                    player = (s32)this + (s8)shirt * 446 + 0x2735;
                }
                if (*(s8 *)(player + 25) != -5) {
                    return (s32)(*(float *)(player + 77) * 0.01);
                }
            } else {
                if ((s32)this->opposing_club == -1) {
                    if (opponent != 0) {
                        person = (Person *)this->shirt_people[(s8)shirt];
                    } else {
                        person = tactics_manager->get_selected_player(this->club, shirt, this->is_reserve_team);
                    }
                    if (person != 0) {
                        if (injury_manager->get_injury_state(person) == 2) {
                            return -1;
                        }
                        return injury_manager->get_match_fitness(person, 1);
                    }
                }
            }
        }
    }
    return 0;
}

// fn_008ab150 exact
u8 TacticsScreens::get_shirt_match_rating(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    s8 *player;
    MatchEng *match;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s8 *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                } else {
                    player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                }
                s8 position = player[25];
                if (position != -5 && position != -1) {
                    return player[27];
                }
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1d38);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008ab260 exact
u8 TacticsScreens::get_shirt_goals(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    s8 *player;
    MatchEng *match;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (s8 *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                } else {
                    player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                }
                if (player[25] != -5) {
                    return player[12];
                }
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1d6f);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008ab360 exact
u32 TacticsScreens::is_shirt_on_team(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    MatchEng *match;
    Stadium *person;
    Club *player;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (Club *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                } else {
                    player = (Club *)((s32)this + shirt * 446 + 0x2735);
                }
                if (player->name[21] != -5) {
                    person = player->stadium;
                    if (person != 0 && person->id == match->man_of_match) {
                        return 1;
                    }
                }
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1da3);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_008ab480 plays
Person *TacticsScreens::get_shirt_person(s8 shirt, s32 opponent)
{
    char unused[512];
    Club *player;
    MatchEng *match;
    s32 *record;
    s32 side;
    if (shirt < 0 || shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1dde);
    } else if (opponent == 0 || this->opponent_club != 0) {
        if ((s32)this->opposing_club > -1) {
            if (opponent != 0) {
                side = this->match_team_index;
            } else {
                side = this->team_side;
            }
            s32 side_block = (s32)this + side * 1573;
            s32 shirt_offset = shirt * 73;
            record = (s32 *)(shirt_offset + side_block + 424);
            if (*(s8 *)(shirt_offset + side_block + 453) != -5) {
                s32 person_id = *record;
                if (person_id >= 0 && person_id < person_count && matches_person_identity(&persons[person_id], (Club *)record[2], (Club *)record[3], (char *)record[4], (CompStats *)(record + 5)) != 0) {
                    return &persons[*record];
                }
            }
        } else {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    player = (Club *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                } else {
                    player = (Club *)((s32)this + shirt * 446 + 0x2735);
                }
                if (player->name[21] != -5) {
                    return (Person *)player->stadium;
                }
            } else {
                if (opponent != 0) {
                    return (Person *)this->shirt_people[shirt];
                }
                return tactics_manager->get_selected_player(this->club, shirt, this->is_reserve_team);
            }
        }
    }
    return 0;
}

// fn_008ab670 exact
u8 TacticsScreens::find_shirt_at_position(s8 position, s32 out_secondary, s32 opponent)
{
    char unused[256];
    char unused_2[256];
    s8 shirt;
    s8 *player;
    MatchEng *match;
    if (position < 0 || position > 10) {
        REPORT_ERROR(tactics_screens_source, 0x1e2b);
    } else {
        if (opponent == 0 || this->opponent_club != 0) {
            *(s32 *)out_secondary = 0;
            match = this->match_engine;
            if (match != 0) {
                shirt = 0;
                while (shirt < 20) {
                    if (opponent != 0) {
                        player = (s8 *)((s32)match + shirt * 446 + this->match_team_index * 0x22d8 + 0x4796);
                    } else {
                        player = (s8 *)((s32)this + shirt * 446 + 0x2735);
                    }
                    s8 player_position = player[25];
                    if (player_position == position) {
                        return shirt;
                    }
                    if (player_position == -2 && player[26] == position) {
                        *(s32 *)out_secondary = 1;
                        return shirt;
                    }
                    shirt++;
                }
                return -1;
            }
            return position;
        }
    }
    shirt = -1;
    return shirt;
}

// fn_008ab7e0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::swap_shirts(s8 first, s8 second, s32 opponent)
{
    char unused[512];
    Formation *formation;
    Formation *formation_2;
    s8 *second_player;
    MatchEng *match;
    s8 *first_player;
    if (first < 0 || first > 19 || second < 0 || second > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1e79);
    } else if (opponent == 0 || this->opponent_club != 0) {
        match = this->match_engine;
        if (match != 0) {
            if (opponent != 0) {
                s32 team_offset = this->match_team_index * 20;
                first_player = (s8 *)((s32)match + first * 446 + team_offset * 446 + 0x4796);
                second_player = (s8 *)((s32)match + second * 446 + team_offset * 446 + 0x4796);
            } else {
                first_player = (s8 *)((s32)this + first * 446 + 0x2735);
                second_player = (s8 *)((s32)this + second * 446 + 0x2735);
            }
            s8 first_position = first_player[25];
            if (first_position == -1) {
                s8 second_state = second_player[25];
                if (second_state >= 0 || second_state == -2) {
                    this->substitute_shirts(first, second);
                    return 1;
                }
            }
            if ((first_position >= 0 || first_position == -2) && second_player[25] == -1) {
                this->substitute_shirts(second, first);
                return 1;
            }
            if (first_position >= 0 || first_position == -2) {
                s8 value_3 = second_player[25];
                if (value_3 >= 0 || value_3 == -2) {
                    formation_2 = (Formation *)((s32)this + 3652);
                    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation_2, 0x3c1f);
                    this->is_changed = 1;
                    s8 second_slot = second_player[25];
                    if (second_slot == -2) {
                        second_slot = second_player[26];
                    }
                    s8 first_slot = first_player[25];
                    if (first_slot == -2) {
                        first_slot = first_player[26];
                    }
                    formation_2->swap_formation_slots(first_slot, second_slot);
                    this->has_unsaved_changes = 1;
                    return 1;
                }
            }
        } else if (first < 11 && second < 11) {
            formation = (Formation *)((s32)this + 3652);
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
            this->is_changed = 1;
            formation->swap_formation_slots(first, second);
            this->has_unsaved_changes = 1;
            return 1;
        }
    }
    return 0;
}

// fn_008aba70 exact

u8 TacticsScreens::get_opposite_shirt(s8 shirt, s32 opponent)
{
    char file_type[256];
    char file_name[256];
    MatchEng *match;
    if (shirt >= 0 && shirt <= 19) {
        if (opponent == 0 || this->opponent_club != 0) {
            match = this->match_engine;
            if (match != 0) {
                if (opponent != 0) {
                    return match->find_direct_opponent(this->match_team_index, shirt);
                }
                return match->find_direct_opponent(this->team_side, shirt);
            }
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1ee5);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return -1;
}

// fn_008abb50 exact
struct T {
    s32 get_shirt_person(s32, s32);  // fn_008ab480
};

Person *TacticsScreens::get_marking_target(s32 shirt, s32 opponent)
{
    u8 out_position[8];
    char unused[256];
    char unused_2[256];
    s8 instructions;
    if ((s8)shirt < 0 || (s8)shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1f11);
    } else {
        if (this->opponent_club != 0 && get_shirt_position(shirt, (u32)out_position, opponent) != 0 && (s32)this->get_shirt_person(shirt, opponent) != 0) {
            if (opponent == 0) {
                instructions = ((Formation *)((s32)this + 3652))->get_man_status(*(s32 *)out_position);
            } else {
                instructions = ((Formation *)(this->match_team_index * 0x18e3 + (s32)this->match_engine + 0x91e2))->get_man_status(*(s32 *)out_position);
            }
            if ((s8)(instructions & 4) != 0) {
                if ((s8)(instructions & 8) != 0) {
                    if (opponent == 0) {
                        return ((Formation *)((s32)this + 3652))->get_slot_person(*(s32 *)out_position);
                    }
                    return ((Formation *)(this->match_team_index * 0x18e3 + (s32)this->match_engine + 0x91e2))->get_slot_person(*(s32 *)out_position);
                }
                if ((s8)(instructions & 16) != 0) {
                    s8 opposite = get_opposite_shirt(shirt, opponent);
                    *(s8 *)&out_position[4] = opposite;
                    if (opposite > -1) {
                        return (Person *)((T *)this)->get_shirt_person(*(s32 *)&out_position[4], opponent == 0);
                    }
                }
            }
        }
    }
    return 0;
}

// fn_008abd00 exact
struct T {
    s32 get_marking_target(s8, s32);  // fn_008abb50
};

Person *TacticsScreens::get_marker_of_shirt(s32 shirt, s32 opponent)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    if ((s8)shirt < 0 || (s8)shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1f56);
    } else {
        if (this->opponent_club != 0 && get_shirt_position(shirt, 0, opponent) != 0) {
            person = get_shirt_person(shirt, opponent);
            if (person != 0) {
                s8 i = 0;
                while (i < 20) {
                    if (get_shirt_position(i, 0, opponent == 0) != 0 && ((T *)this)->get_marking_target(i, opponent == 0) == (s32)person) {
                        return get_shirt_person(i, opponent == 0);
                    }
                    i++;
                }
                return 0;
            }
        }
    }
    return 0;
}

// fn_008abe30 plays
struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
void before() {}

u32 TacticsScreens::pick_opponent_lineup()
{
    struct Frame {
        u8 unused[4];
        s16 values[28];
        u8 unused_2[8];
        s32 values_2[50];
        u8 unused_3[12];
    } frame;
    s32 result;
    s16 *role;
    Formation *formation;
    Person *person;
    Club *opponent_club;
    frame.values[0] = 1;
    frame.values[11] = 1;
    frame.values[13] = 16;
    frame.values[14] = 64;
    frame.values[15] = 64;
    frame.values[17] = 16;
    frame.values[18] = 64;
    frame.values[19] = 64;
    frame.values[21] = 16;
    frame.values[22] = 64;
    frame.values[23] = 64;
    frame.values[25] = 16;
    frame.values[26] = 64;
    frame.values[27] = 64;
    memset(this->shirt_people, 0, 80);
    opponent_club = this->opponent_club;
    frame.values[1] = 132;
    frame.values[2] = 260;
    frame.values[3] = 1028;
    frame.values[4] = 2052;
    frame.values[5] = 144;
    frame.values[6] = 272;
    frame.values[7] = 1040;
    frame.values[8] = 2064;
    frame.values[9] = 320;
    frame.values[10] = 1088;
    frame.values[12] = 4;
    frame.values[16] = 4;
    frame.values[20] = 4;
    frame.values[24] = 4;
    if (opponent_club == 0) {
        result = 0;
    } else if (this->has_match_fixture == 0) {
        result = 0;
    } else {
        s8 count = 0;
        s32 offset = 0;
        for (s32 i = 50; i != 0; i--) {
            person = (Person *)*(s32 *)((s32)this->opponent_club + offset + 215);
            if (person != 0 && person->player != 0 && injury_manager->get_injury_state(person) != 2 && discipline_manager->check_player_suspended(person, this->field_da6, 1, 0) == 0) {
                Date date(this->field_dbc, this->field_dba);
                if (competition_manager->get_international_duty_team(person, &date, this->opponent_club, 0, 0) == 0) {
                    frame.values_2[count++] = (s32)person;
                }
            }
            offset += 4;
        }
        if (count == 0) {
            result = 0;
        } else {
            formation = tactics_manager->get_club_formation(this->opponent_club, 0);
            if (formation != 0) {
                s8 position = 0;
                role = frame.values;
                do {
                    *role = formation->get_slot_position(position, 0);
                    position++;
                    role++;
                } while (position < 11);
            }
            if (is_national_team(this->opponent_club) != 0) {
                assign_players_to_positions((u32)frame.values_2, count, (u32)frame.values, 11, ((Bits0_4 *)((s32)this + 3551))->field, (s32)this->shirt_people, 0x2014, this->opponent_club, 0, 0, 0, 0, 0, 0, 0);
            } else {
                assign_players_to_positions((u32)frame.values_2, count, (u32)frame.values, 11, ((Bits0_4 *)((s32)this + 3551))->field, (s32)this->shirt_people, 0x2042, this->opponent_club, 0, 0, 0, 0, 0, 0, 0);
            }
            result = 1;
        }
    }
    return result;
}

// fn_008ac100 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::substitute_shirts(s8 on_shirt, s8 off_shirt)
{
    char unused[512];
    s8 *off_player;
    s8 *entry;
    s8 i;
    s8 *on_player;
    s32 capped_minute;
    if (on_shirt < 0 || on_shirt > 19 || off_shirt < 0 || off_shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1fde);
    } else if (this->match_engine != 0) {
        memcpy((s32 *)((s32)this + 0x4a63), (s32 *)((s32)this + 3652), 0x3c1f);
        s8 subs_made = this->substitution_count;
        this->is_changed = 1;
        for (i = 0; i < subs_made; i++) {
            if (off_shirt == *(s8 *)(i + (s32)this + 0x4a0d)) {
                entry = (s8 *)(i + (s32)this);
                memcpy((s32 *)((s32)this + *(s8 *)(i + (s32)this + 0x4a0d) * 446 + 0x2735), (s32 *)((s32)this->match_engine + *(s8 *)(i + (s32)this + 0x4a0d) * 446 + this->team_side * 0x22d8 + 0x4796), 446);
                memcpy((s32 *)((s32)this + entry[18966] * 446 + 0x2735), (s32 *)((s32)this->match_engine + entry[18966] * 446 + this->team_side * 0x22d8 + 0x4796), 446);
                entry[18957] = on_shirt;
                off_shirt = entry[18966];
                break;
            }
        }
        if (i >= subs_made) {
            *(s8 *)(subs_made + (s32)this + 0x4a0d) = on_shirt;
            *(s8 *)(this->substitution_count + (s32)this + 0x4a16) = off_shirt;
            this->substitution_count++;
        }
        on_player = (s8 *)((s32)this + on_shirt * 446 + 0x2735);
        off_player = (s8 *)((s32)this + off_shirt * 446 + 0x2735);
        s8 minute = this->match_engine->match_clock / 11;
        on_player[31] = minute;
        s32 period_length = this->match_engine->period_end_clock;
        switch (period_length) {
        case 495:
            capped_minute = minute;
            if (minute >= 45) {
                capped_minute = 45;
            }
            on_player[31] = capped_minute;
            break;
        case 990:
            capped_minute = minute;
            if (minute >= 90) {
                capped_minute = 90;
            }
            on_player[31] = capped_minute;
            break;
        case 1155:
            capped_minute = minute;
            if (minute >= 105) {
                capped_minute = 105;
            }
            on_player[31] = capped_minute;
            break;
        case 1320:
            capped_minute = minute;
            if (minute >= 120) {
                capped_minute = 120;
            }
            on_player[31] = capped_minute;
            break;
        }
        s8 position = off_player[25];
        if (position == -2) {
            on_player[25] = off_player[26];
        } else {
            on_player[25] = position;
        }
        s8 on_minute = on_player[31];
        off_player[25] = -4;
        off_player[32] = on_minute;
        off_player[30] = 1;
        this->has_unsaved_changes = 1;
        return 1;
    }
    return 0;
}

// fn_008ac3d0 exact
u32 TacticsScreens::apply_substitution(s8 on_shirt, s8 off_shirt)
{
    char unused[256];
    char unused_2[256];
    s8 *off_player;
    MatchEng *match;
    MatchPlayer *on_player;
    s32 capped_minute;
    if (on_shirt < 0 || on_shirt > 19 || off_shirt < 0 || off_shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x2055);
    } else {
        match = this->match_engine;
        if (match != 0) {
            s32 side_offset = this->team_side * 20;
            on_player = (MatchPlayer *)((s32)match + on_shirt * 446 + side_offset * 446 + 0x4796);
            off_player = (s8 *)((s32)match + off_shirt * 446 + side_offset * 446 + 0x4796);
            match->add_player_to_square(on_player);
            s16 minute = this->match_engine->match_clock / 11;
            on_player->minute_came_on = minute;
            s32 period_length = this->match_engine->period_end_clock;
            switch (period_length) {
            case 495:
                capped_minute = (s8)minute;
                if ((s8)minute >= 45) {
                    capped_minute = 45;
                }
                on_player->minute_came_on = capped_minute;
                break;
            case 990:
                capped_minute = (s8)minute;
                if ((s8)minute >= 90) {
                    capped_minute = 90;
                }
                on_player->minute_came_on = capped_minute;
                break;
            case 1155:
                capped_minute = (s8)minute;
                if ((s8)minute >= 105) {
                    capped_minute = 105;
                }
                on_player->minute_came_on = capped_minute;
                break;
            case 1320:
                capped_minute = (s8)minute;
                if ((s8)minute >= 120) {
                    capped_minute = 120;
                }
                on_player->minute_came_on = capped_minute;
                break;
            }
            s8 position = off_player[25];
            if (position == -2) {
                on_player->position_slot = off_player[26];
            } else {
                on_player->position_slot = position;
            }
            this->match_engine->take_player_off_square((MatchPlayer *)off_player, -1);
            s8 on_minute = on_player->minute_came_on;
            off_player[32] = on_minute;
            off_player[25] = -4;
            off_player[30] = 1;
            { s32 q = this->team_side * 208 + (s32)this->match_engine + 0x9032; *(s8 *)(q + 23) -= 1; }
            s32 side = (s32)&this->team_side;
            s32 match_ptr = (s32)&this->match_engine;
            if (off_player[34] > -1) {
                ((MatchEng *)*(s32 *)match_ptr)->commentary->add_match_event(0x20d7, (MatchEng *)*(s32 *)match_ptr, on_shirt, *(s8 *)side, off_shirt, *(s8 *)side, 0);
                return 1;
            }
            ((MatchEng *)*(s32 *)match_ptr)->commentary->add_match_event(0x1f5b, (MatchEng *)*(s32 *)match_ptr, on_shirt, *(s8 *)side, off_shirt, *(s8 *)side, 0);
            return 1;
        }
    }
    return 0;
}

// fn_008ac600 plays
#pragma optimize("p", on)

u32 draw_pitch(s32 left, s32 top, s32 right, s32 bottom, s32 out_left, s32 out_top, s32 out_right, s32 out_bottom, s32 draw_background, s16 surface, float scale)
{
    s16 line_colour;
    s8 init_flags = pitch_flags;
    if ((s8)(init_flags & 1) == 0) {
        pitch_flags = init_flags | 1;
        pitch_fill_colour = make_pixel_colour(0, 64, 0, 0);
    }
    s8 flags_before = pitch_flags;
    if ((s8)(flags_before & 2) == 0) {
        pitch_flags = flags_before | 2;
        pitch_stripe_colour = make_pixel_colour(0, 56, 0, 0);
    }
    if (surface == -1) {
        line_colour = make_pixel_colour(0, -128, 0, 0);
    } else {
        line_colour = make_pixel_colour(0, 80, 0, 0);
    }
    if (draw_background != 0) {
        if (surface == -1) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, right, bottom, 0, 0, 48, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, right, bottom, 0, 0, 112, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        }
        s32 height = bottom - top;
        s32 bottom_2 = right - 1;
        s32 top_2 = left + 1;
        s32 band_height = height * 2 / 7;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_2, height / 7 + top, bottom_2, band_height + top, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        s32 style = height * 4 / 7 + top;
        s32 right_2 = height * 3 / 7 + top;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_2, right_2, bottom_2, style, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_2, height * 5 / 7 + top, bottom_2, height * 6 / 7 + top, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        double margin = (double)scale + scale;
        *(s32 *)out_left = (s32)((double)left + margin);
        *(s32 *)out_top = (s32)((double)top + margin);
        *(s32 *)out_right = (s32)((double)right - margin);
        s32 style_2 = (s32)((double)bottom - margin);
        *(s32 *)out_bottom = style_2;
        s32 centre_x = (*(s32 *)out_right - *(s32 *)out_left + 1) / 2 + *(s32 *)out_left;
        s32 right_3 = *(s32 *)out_top;
        s32 centre_y = (style_2 - right_3 + 1) / 2 + right_3;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)out_left, right_3, *(s32 *)out_right, style_2, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, centre_x, *(s32 *)out_top, centre_x, *(s32 *)out_bottom, 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        double number = scale * 10.0;
        double centre_y_exact = (double)centre_y;
        s32 style_3 = (s32)(centre_y_exact + number);
        s32 right_4 = (s32)(centre_y_exact - number);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)centre_x - number), right_4, (s32)((double)centre_x + number), style_3, 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
        double wide_inset = scale * 22.0;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_left + margin), right_4, (s32)((double)*(s32 *)out_left + wide_inset), style_3, 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
        double mid_inset = scale * 18.0;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_left + margin), right_4, (s32)((mid_inset + (double)*(s32 *)out_left) - 1.0), style_3, 0, 0, 16, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_left + margin), right_2, (s32)((mid_inset + (double)*(s32 *)out_left) - 1.0), style, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        double narrow_inset = scale * 12.0;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_left + narrow_inset), centre_y, (s32)((double)*(s32 *)out_left + narrow_inset), centre_y, 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        double thin_inset = scale * 6.0;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)out_left, right_4, (s32)((double)*(s32 *)out_left + thin_inset), style_3, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        s32 style_4 = (s32)(wide_inset + centre_y_exact);
        s32 right_5 = (s32)(centre_y_exact - wide_inset);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)out_left, right_5, (s32)((double)*(s32 *)out_left + mid_inset), style_4, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_right - wide_inset), right_4, (s32)((double)*(s32 *)out_right - margin), style_3, 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)(((double)*(s32 *)out_right - mid_inset) + 1.0), right_4, (s32)((double)*(s32 *)out_right - margin), style_3, 0, 0, 16, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)(((double)*(s32 *)out_right - mid_inset) + 1.0), right_2, (s32)((double)*(s32 *)out_right - margin), style, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_right - narrow_inset), centre_y, (s32)((double)*(s32 *)out_right - narrow_inset), centre_y, 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_right - thin_inset), right_4, *(s32 *)out_right, style_3, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s32)((double)*(s32 *)out_right - mid_inset), right_5, *(s32 *)out_right, style_4, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
        return 1;
    }
    if (surface == -1) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, right, bottom, 0, 0, 48, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, left, top, right, bottom, 0, 0, 112, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    }
    s32 style_5 = bottom - 1;
    s32 pitch_width = right - left;
    s32 right_6 = top + 1;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, pitch_width / 7 + left, right_6, pitch_width * 2 / 7 + left, style_5, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    s32 bottom_3 = pitch_width * 4 / 7 + left;
    s32 top_3 = pitch_width * 3 / 7 + left;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_3, right_6, bottom_3, style_5, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, pitch_width * 5 / 7 + left, right_6, pitch_width * 6 / 7 + left, style_5, 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    double double_scale = (double)scale + scale;
    *(s32 *)out_left = (s32)((double)left + double_scale);
    *(s32 *)out_top = (s32)((double)top + double_scale);
    *(s32 *)out_right = (s32)((double)right - double_scale);
    s32 style_6 = (s32)((double)bottom - double_scale);
    *(s32 *)out_bottom = style_6;
    s32 top_4 = *(s32 *)out_left;
    s32 bottom_4 = *(s32 *)out_right;
    s32 top_5 = (bottom_4 - top_4 + 1) / 2 + top_4;
    s32 right_7 = *(s32 *)out_top;
    s32 right_8 = (style_6 - *(s32 *)out_top + 1) / 2 + right_7;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_4, right_7, bottom_4, style_6, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)out_left, right_8, *(s32 *)out_right, right_8, 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    double number_8 = scale * 10.0;
    double top_exact = (double)top_5;
    s32 bottom_5 = (s32)(top_exact + number_8);
    s32 top_6 = (s32)(top_exact - number_8);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)right_8 - number_8), bottom_5, (s32)((double)right_8 + number_8), 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
    double number_10 = scale * 22.0;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)*(s32 *)out_top + double_scale), bottom_5, (s32)((double)*(s32 *)out_top + number_10), 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
    double number_11 = scale * 18.0;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)*(s32 *)out_top + double_scale), bottom_5, (s32)(((double)*(s32 *)out_top + number_11) - 1.0), 0, 0, 16, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_3, (s32)((double)*(s32 *)out_top + double_scale), bottom_3, (s32)(((double)*(s32 *)out_top + number_11) - 1.0), 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    double number_12 = scale * 12.0;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, top_5, (s32)((double)*(s32 *)out_top + number_12), top_5, (s32)((double)*(s32 *)out_top + number_12), 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    double number_13 = scale * 6.0;
    ((Display *)page_displays[current_page].display)->draw_text_box(1, top_6, *(s32 *)out_top, bottom_5, (s32)((double)*(s32 *)out_top + number_13), 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    s32 bottom_6 = (s32)(number_10 + top_exact);
    s32 top_7 = (s32)(top_exact - number_10);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_7, *(s32 *)out_top, bottom_6, (s32)((double)*(s32 *)out_top + number_11), 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)*(s32 *)out_bottom - number_10), bottom_5, (s32)((double)*(s32 *)out_bottom - double_scale), 0, 0, 0x10020, line_colour, 0, 0, 0, line_colour, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)(((double)*(s32 *)out_bottom - number_11) + 1.0), bottom_5, (s32)((double)*(s32 *)out_bottom - double_scale), 0, 0, 16, pitch_fill_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_3, (s32)(((double)*(s32 *)out_bottom - number_11) + 1.0), bottom_3, (s32)((double)*(s32 *)out_bottom - double_scale), 0, 0, 16, pitch_stripe_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_5, (s32)((double)*(s32 *)out_bottom - number_12), top_5, (s32)((double)*(s32 *)out_bottom - number_12), 0, 0, 1024, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_6, (s32)((double)*(s32 *)out_bottom - number_13), bottom_5, *(s32 *)out_bottom, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top_7, (s32)((double)*(s32 *)out_bottom - number_11), bottom_6, *(s32 *)out_bottom, 0, 0, 544, line_colour, 0, 0, 0, 0, 0, 0, 0, 0, surface);
    return 1;
}

// fn_008ad780 plays
u32 get_position_on_pitch(s16 position_mask, s32 left, s32 top, s32 right, s32 bottom, s32 out_x, s32 out_y, s32 wide)
{
    char unused[512];
    s32 scaled;
    s32 width;
    if ((s8)(position_mask & 1) != 0) {
        *(s32 *)out_x = (right - left) / 2 + left;
        *(s32 *)out_y = bottom - 10;
        return 1;
    }
    if ((s8)(position_mask & 2) != 0) {
        *(s32 *)out_y = bottom - (bottom - top) / 12 - 15;
    } else if ((s8)(position_mask & 4) != 0) {
        *(s32 *)out_y = bottom - (bottom - top) / 6 - 20;
    } else if ((s8)(position_mask & 8) != 0) {
        *(s32 *)out_y = (top * 2 - bottom * 2) / 6 + bottom - 10;
    } else {
        if ((s8)(position_mask & 16) != 0) {
            *(s32 *)out_y = (top * 3 - bottom * 3) / 6 + bottom;
        } else {
            if ((s8)(position_mask & 32) != 0) {
                *(s32 *)out_y = (top * 4 - bottom * 4) / 6 + bottom;
            } else {
                if ((s8)(position_mask & 64) == 0) {
                    REPORT_ERROR(tactics_screens_source, 0x21a8);
                    return 0;
                }
                *(s32 *)out_y = (top * 5 - bottom * 5) / 6 + bottom;
            }
        }
    }
    if ((s8)(position_mask & 128) != 0) {
        if (wide != 0) {
            width = right - left;
        } else {
            *(s32 *)out_x = (right - left) / 8 + left;
            return 1;
        }
    } else {
        if ((s16)(position_mask & 256) != 0) {
            if (wide != 0) {
                *(s32 *)out_x = (right * 3 - left * 3) / 10 + left;
                return 1;
            }
            *(s32 *)out_x = (right * 3 - left * 3) / 8 + left;
            return 1;
        }
        if ((s16)(position_mask & 512) != 0) {
            scaled = right * 5 - left * 5;
        } else {
            if ((s16)(position_mask & 1024) != 0) {
                if (wide != 0) {
                    *(s32 *)out_x = (right * 7 - left * 7) / 10 + left;
                    return 1;
                }
                *(s32 *)out_x = (right * 5 - left * 5) / 8 + left;
                return 1;
            }
            if ((s16)(position_mask & 2048) == 0) {
                REPORT_ERROR(tactics_screens_source, 0x21dd);
                return 0;
            }
            if (wide != 0) {
                scaled = right * 9 - left * 9;
            } else {
                *(s32 *)out_x = (right * 7 - left * 7) / 8 + left;
                return 1;
            }
        }
        *(s32 *)out_x = scaled / 10 + left;
        return 1;
    }
    *(s32 *)out_x = width / 10 + left;
    return 1;
}

// fn_008adbb0 plays
// number 0x00800000

s32 get_bit_number(s32 low_mask, s32 high_mask, s32 value, s32 value_2)
{
    if (low_mask == 1 && high_mask == 0) {
        return 0;
    }
    if (low_mask == 2 && high_mask == 0) {
        return 1;
    }
    if (low_mask == 4 && high_mask == 0) {
        return 2;
    }
    if (low_mask == 8 && high_mask == 0) {
        return 3;
    }
    if (low_mask == 16 && high_mask == 0) {
        return 4;
    }
    if (low_mask == 32 && high_mask == 0) {
        return 5;
    }
    if (low_mask == 64 && high_mask == 0) {
        return 6;
    }
    if (low_mask == 128 && high_mask == 0) {
        return 7;
    }
    if (low_mask == 256 && high_mask == 0) {
        return 8;
    }
    if (low_mask == 512 && high_mask == 0) {
        return 9;
    }
    if (low_mask == 1024 && high_mask == 0) {
        return 10;
    }
    if (low_mask == 2048 && high_mask == 0) {
        return 11;
    }
    if (low_mask == 0x1000 && high_mask == 0) {
        return 12;
    }
    if (low_mask == 0x2000 && high_mask == 0) {
        return 13;
    }
    if (low_mask == 0x4000 && high_mask == 0) {
        return 14;
    }
    if (low_mask == 0x8000 && high_mask == 0) {
        return 15;
    }
    if (low_mask == 0x10000 && high_mask == 0) {
        return 16;
    }
    if (low_mask == 0x20000 && high_mask == 0) {
        return 17;
    }
    if (low_mask == 0x40000 && high_mask == 0) {
        return 18;
    }
    if (low_mask == 0x80000 && high_mask == 0) {
        return 19;
    }
    if (low_mask == 0x100000 && high_mask == 0) {
        return 20;
    }
    if (low_mask == 0x200000 && high_mask == 0) {
        return 21;
    }
    if (low_mask == 0x400000 && high_mask == 0) {
        return 22;
    }
    if (low_mask == 0x800000 && high_mask == 0) {
        return 23;
    }
    if (low_mask == 0x1000000 && high_mask == 0) {
        return 24;
    }
    if (low_mask == 0x2000000 && high_mask == 0) {
        return 25;
    }
    if (low_mask == 0x4000000 && high_mask == 0) {
        return 26;
    }
    if (low_mask == 0x8000000 && high_mask == 0) {
        return 27;
    }
    if (low_mask == 0x10000000 && high_mask == 0) {
        return 28;
    }
    if (low_mask == 0x20000000 && high_mask == 0) {
        return 29;
    }
    if (low_mask == 0x40000000 && high_mask == 0) {
        return 30;
    }
    if (low_mask == 0x80000000u && high_mask == 0) {
        return 31;
    }
    if (low_mask == 0 && high_mask == 1) {
        return 32;
    }
    if (low_mask == 0 && high_mask == 2) {
        return 33;
    }
    if (low_mask == 0 && high_mask == 4) {
        return 34;
    }
    if (low_mask == 0 && high_mask == 8) {
        return 35;
    }
    if (low_mask == 0 && high_mask == 16) {
        return 36;
    }
    if (low_mask == 0 && high_mask == 32) {
        return 37;
    }
    if (low_mask == 0 && high_mask == 64) {
        return 38;
    }
    if (low_mask == 0 && high_mask == 128) {
        return 39;
    }
    if (low_mask == 0 && high_mask == 256) {
        return 40;
    }
    if (low_mask == 0 && high_mask == 512) {
        return 41;
    }
    if (low_mask == 0 && high_mask == 1024) {
        return 42;
    }
    if (low_mask == 0 && high_mask == 2048) {
        return 43;
    }
    if (low_mask == 0 && high_mask == 0x1000) {
        return 44;
    }
    if (low_mask == 0 && high_mask == 0x2000) {
        return 45;
    }
    if (low_mask == 0 && high_mask == 0x4000) {
        return 46;
    }
    if (low_mask == 0 && high_mask == 0x8000) {
        return 47;
    }
    return 255;
}
