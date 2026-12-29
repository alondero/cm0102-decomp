#include "match.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 g_00988004[];
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098de84[];
extern "C" u8 g_0098de90[];
extern "C" u8 g_0098de9c[];
extern "C" u8 g_0098dea8[];
extern "C" u8 g_0098deb4[];
extern "C" u8 g_0098dec0[];
extern "C" u8 g_0098decc[];
extern "C" u8 g_0098e614[];
extern "C" u8 g_0098e8c8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 percent_format[];  // g_0098e8d4
extern "C" u8 g_0098e8dc[];
extern "C" u8 g_0098e8e0[];
extern "C" u8 g_0098e8e8[];
extern "C" u8 g_0098e8f0[];
extern "C" u8 g_0098e8f8[];
extern "C" u8 g_0098e900[];
extern "C" u8 g_0098e904[];
extern "C" u8 g_0098e908[];
extern "C" u8 g_0098e934[];
extern "C" u8 g_0098e938[];
extern "C" u8 g_0098e96c[];
extern "C" u8 g_0098e970[];
extern "C" u8 g_0098e974[];
extern "C" u8 g_0098e978[];
extern "C" u8 g_0098e97c[];
extern "C" u8 g_0098e984[];
extern "C" u8 g_0098e988[];
extern "C" u8 g_0098e98c[];
extern "C" u8 g_0098e990[];
extern "C" u8 g_0098e994[];
extern "C" u8 g_0098e998[];
extern "C" u8 g_0098e9c8[];
extern "C" u8 g_0098e9cc[];
extern "C" u8 g_0098e9d4[];
extern "C" u8 g_0098e9dc[];
extern "C" u8 g_0098e9e0[];
extern "C" u8 g_0098e9e8[];
extern "C" u8 g_0098e9f0[];
extern "C" u8 g_0098e9f8[];
extern "C" u8 g_0098ea00[];
extern "C" u8 g_0098ea0c[];
extern "C" u8 g_0098ea14[];
extern "C" u8 g_0098ea20[];
extern "C" u8 g_0098ea34[];
extern "C" u8 g_0098ea44[];
extern "C" u8 g_0098ea4c[];
extern "C" u8 g_0098ea5c[];
extern "C" u8 g_0098ea64[];
extern "C" u8 g_0098ea68[];
extern "C" u8 shirt_number_format[];  // g_0098ea6c
extern "C" u8 g_0098ea88[];
extern "C" u8 g_0098ead4[];
extern "C" u8 g_0098eb08[];
extern "C" u8 g_0098eb1c[];
extern "C" u8 g_0098eb30[];
extern "C" u8 g_0098eb40[];
extern "C" u8 g_0098eb6c[];
extern "C" u8 g_0098eb7c[];
extern "C" u8 g_0098eb8c[];
extern "C" u8 g_0098eb98[];
extern "C" u8 g_0098eba4[];
extern "C" u8 g_0098ebb0[];
extern "C" u8 g_0098ebbc[];
extern "C" u8 g_0098ebcc[];
extern "C" u8 g_0098ebd8[];
extern "C" u8 g_0098ebe8[];
extern "C" u8 g_0098ebf8[];
extern "C" u8 g_0098ec00[];
extern "C" u8 g_0098ec0c[];
extern "C" u8 g_0098ec40[];
extern "C" u8 g_0098ec58[];
extern "C" u8 g_0098ec64[];
extern "C" u8 g_0098ec7c[];
extern "C" u8 g_0098ec88[];
extern "C" u8 g_0098eca0[];
extern "C" u8 g_0098ecac[];
extern "C" u8 g_0098ecc0[];
extern "C" u8 g_0098ecc8[];
extern "C" u8 g_0098ecdc[];
extern "C" u8 g_0098ece8[];
extern "C" u8 g_0098ecf4[];
extern "C" u8 g_0098ed14[];
extern "C" u8 g_0098ed18[];
extern "C" u8 g_0098ed28[];
extern "C" u8 g_0098ed34[];
extern "C" u8 g_0098ed40[];
extern "C" u8 g_0098ed4c[];
extern "C" u8 g_0098ed54[];
extern "C" u8 g_0098ed5c[];
extern "C" u8 g_0098ed70[];
extern "C" u8 g_0098ed84[];
extern "C" u8 g_0098ed90[];
extern "C" u8 g_0098ed9c[];
extern "C" u8 g_0098eda8[];
extern "C" u8 g_0098edb0[];
extern "C" u8 g_0098edb8[];
extern "C" u8 g_0098edc8[];
extern "C" u8 g_0098edd4[];
extern "C" u8 g_0098eddc[];
extern "C" u8 g_0098ede4[];
extern "C" u8 g_0098edf4[];
extern "C" u8 g_0098ee04[];
extern "C" u8 g_0098ee0c[];
extern "C" u8 g_0098ee14[];
extern "C" u8 g_0098ee24[];
extern "C" u8 g_0098ee30[];
extern "C" u8 g_0098ee58[];
extern "C" u8 g_0098ee64[];
extern "C" u8 g_0098ee70[];
extern "C" u8 g_0098ee78[];
extern "C" u8 g_0098ee88[];
extern "C" u8 g_0098eeb4[];
extern "C" u8 g_0098eec4[];
extern "C" u8 g_0098eed0[];
extern "C" u8 g_0098eedc[];
extern "C" s32 EUROPE;  // g_009cfa10
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 club_screens[];  // g_00ad9db8
extern "C" u8 g_00ad9f0c[];
extern "C" u8 g_00ad9f48[];
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" s8 g_00ae233c;
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 very_dark_green_colour;  // g_00ae3150
extern "C" s16 cyan_colour;  // g_00ae3152
extern "C" s16 dark_grey_colour;  // g_00ae317c
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 g_00ae3190;
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 g_00ae31a2;
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 dark_red_colour;  // g_00aebdcc
extern "C" s16 orange_colour;  // g_00aebdd4
extern "C" s16 light_blue_colour;  // g_00aebdde
extern "C" s16 pale_cyan_colour;  // g_00aebde8
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 match_stats;  // g_00b6b7c0
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 player_stats;  // g_00b74350
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 squad_numbers;  // g_00dd7ef0
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 training_manager;  // g_00de1f44
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" u8 g_00de1f65[];
extern "C" s32 abs(s32);
s32 is_player_available(s32, s32, s32, s32);  // fn_0045cbe0
void build_player_list(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004841d0
s8 get_player_status(s32, s32, s32);  // fn_004849f0
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s8 count_club_squad(s32, s32, s32);  // fn_0053c590
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void format_player_position(s32, s32, s32, s32);  // fn_0053ee50
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
s32 has_internal_reserves(s32);  // fn_00542740
void get_attribute_name(s32, s32, s32, s32);  // fn_005428a0
s8 get_player_attribute(s32, s32);  // fn_005431e0
s8 is_attribute_known(s32, s32, s32);  // fn_00543280
void format_short_position(s32, s32, s32, s32);  // fn_005b7810
s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
s32 get_font_height(s32);  // fn_005e5cd0
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 is_managed_by_current_human(s32, s32, s32);  // fn_00600c90
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void compare_nation_names();  // fn_00487720
struct T {
    s32 set_amount(s32);  // fn_00450a90
    void format_amount(s32, s32, s32);  // fn_00450aa0
    void scroll_page_list(s32, s32);  // fn_004567a0
    void draw_page_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0045cb60
    void fn_004cc2e0(s32, s32, s32);
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 find_second_contract(s32);  // fn_004cf6d0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void do_nothing();  // fn_005a53c0
    s32 get_slot_player(s32, s32);  // fn_005b2ae0
    void assign_slots_by_position(s32, s32);  // fn_005b31b0
    s32 get_current_tactics(s32);  // fn_005fbd00
    void choose_active_profile(s32, s32, s32);  // fn_005fbe20
    s32 get_screen_settings(s32);  // fn_005fe950
    void prune_squad_order();  // fn_00600ee0
    s32 get_squad_order_entry(s32, s32);  // fn_00601070
    s8 find_squad_order_slot(s32, s32);  // fn_00601880
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s32 next_item();  // fn_0068d1b0
    s32 get_current_item();  // fn_0068d2e0
    s32 read_match_record_2(s32, s32);  // fn_00729600
    s8 get_max_squad_size(s32, s32);  // fn_007754c0
    s32 fn_00775790(s32);
    s32 get_international_duty_team(s32, s32, s32, s32, s32);  // fn_007757d0
    void get_stats_area_name(s32, s32, s32);  // fn_007c14b0
    void format_recent_ratings(s32, s32, s32);  // fn_007c1660
    void get_stat_column_name(s32, s32, s32);  // fn_007c1b20
    void format_player_stat(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_007c25b0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    s32 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
    s8 fn_0085a760(s32, s32);
    s32 has_numbered_squad(s32, s32);  // fn_0085add0
    void format_wage(s32, s32, s32);  // fn_0085e750
    void format_expiry(s32);  // fn_0085e8f0
    void fn_00867ef0(s32, s32);  // format_squad_status
    s8 format_release_clauses(s32, s32);  // fn_00868020
    s32 is_recently_joined(s32, s32, s32);  // fn_00868210
    s32 get_selected_player(s32, s32, s32);  // fn_008968f0
    s32 has_selection_backup(s32, s32);  // fn_00897250
    s8 find_shirt_of_player(s32, s32, s32);  // fn_008972c0
    void update_player_training(s32, s32);  // fn_008b1750
};

#pragma optimize("p", on)
void fn_00456900(s32 top, s32 bottom)
{
    u8 whole_frame[872];



    u8 frame__2c[4];







    s32 table;
    s32 row;
    s32 row_2;
    s32 colour_a;
    s32 param_c;
    s32 club;
    s32 value;
    s32 value_2;
    s8 injury_state;
    s32 nation;
    s32 page_value;
    s32 value_3;
    s8 count;
    s32 viewer;
    s16 value_4;
    s32 value_5;
    s8 count_2;
    s16 text_colour;
    s32 value_6;
    s8 page_value_2;
    s32 value_7;
    s8 count_3;
    s16 text_colour_2;
    s32 value_8;
    s8 result;
    s32 contract;
    s32 club_2;
    s32 contract_2;
    s32 value_9;
    s32 ignore_absence;
    s32 page_value_3;
    s32 club_3;
    s32 value_10;
    s32 value_11;
    s32 arguments;
    s32 value_12;
    s32 nation_2;
    s32 value_13;
    s16 text_colour_3;
    s32 align;
    s16 text_colour_4;
    s16 text_colour_5;
    s32 value_14;
    s32 club_4;
    s32 club_5;
    s32 value_15;
    s32 page_value_4;
    s32 page_value_5;
    s32 page_value_6;
    s8 player_status;
    s16 pixel_colour;
    s16 colour_e;
    s16 pixel_colour_2;
    s32 international_duty_team;
    s32 page_value_7;
    s8 value_16;
    s8 count_4;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s8 shirt;
    s8 squad_order_slot;
    s32 page_value_8;
    u8 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s16 table_2;
    s16 table_3;
    s8 attribute;
    s32 value_24;
    s8 count_5;
    s32 value_25;
    s16 table_4;
    s8 column;
    s32 value_26;
    s32 value_27;
    s8 count_6;
    s8 column_2;
    s32 value_28;
    s32 value_29;
    s8 count_7;
    s16 table_5;
    s16 table_6;
    s32 page_value_9;
    s8 count_8;
    s8 param_c_2;
    s32 colour_a_2;
    s32 value_30;
    s8 param_c_3;
    s16 colour_e_2;
    s32 selected_player;
    s8 shirt_2;
    s32 current_tactics;
    s32 page_value_10;
    s8 page_value_11;
    s8 page_value_12;
    s8 slot;
    s32 colour_a_3;
    s8 slot_2;
    s16 result_2;
    s32 colour_a_4;
    s8 max_squad_size;
    s8 club_squad_count;
    s16 area;
    s32 linked_club;
    s32 value_31;
    s32 value_32;
    s16 area_2;
    s16 table_7;
    s8 area_3;
    s16 result_3;
    s32 param_c_4;
    s32 value_33;
    s32 value_34;
    s16 area_4;
    s16 colour_e_3;
    s16 font;
    s16 colour_d;
    s32 value_35;
    s16 area_5;
    s16 value_36;
    s32 screen_settings;
    List list;
    *(s8 *)(*(u8 (*)[8])(whole_frame + 92)) = 6;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 1) = 5;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 2) = 30;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 3) = 16;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 4) = 6;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 5) = 5;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 6) = 30;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 7) = 16;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 0)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 4) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 5) = 15;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 6) = 11;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 7) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 8) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 24)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 3) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 10) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 11) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 44)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 3) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 10) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 11) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 76)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 3) = 8;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 7) = 10;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 8) = 12;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 60)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 4) = 10;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 5) = 12;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 11) = 0;
    value_4 = current_page;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 12) = 10;
    viewer = *(s32 *)((u32)page_managers + value_4 * 768);
    club_2 = ((T *)(u32)screens)->get_page_value(0);
    page_value_8 = ((T *)(u32)screens)->get_page_value(1);
    page_value_9 = ((T *)(u32)screens)->get_page_value(2);
    page_value_7 = ((T *)(u32)screens)->get_page_value(3);
    page_value = ((T *)(u32)screens)->get_page_value(7);
    page_value_3 = ((T *)(u32)screens)->get_page_value(8);
    page_value_2 = ((T *)(u32)screens)->get_page_value(9);
    page_value_10 = ((T *)(u32)screens)->get_page_value(24);
    page_value_12 = ((T *)(u32)screens)->get_page_value(25);
    page_value_11 = ((T *)(u32)screens)->get_page_value(26);
    page_value_6 = ((T *)(u32)screens)->get_page_value(32);
    page_value_5 = ((T *)(u32)screens)->get_page_value(33);
    page_value_4 = ((T *)(u32)screens)->get_page_value(34);
    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
        screen_settings = ((T *)g_00b63c98)->get_screen_settings(0);
        *(s32 *)screen_settings = page_value;
        *(s32 *)(screen_settings + 4) = page_value_3;
        *(s8 *)(screen_settings + 12) = page_value_2;
        *(s32 *)(screen_settings + 8) = page_value_10;
        *(s8 *)(screen_settings + 13) = page_value_12;
        *(s8 *)(screen_settings + 14) = page_value_11;
        ((T *)g_00b63c98)->choose_active_profile(page_value_8, club_2, 0);
    }
    value_36 = current_page;
    *(s8 *)&(*(u8 (*)[200])(whole_frame + 160)) = 0;
    table_7 = ((T *)*(s32 *)((u32)page_displays + value_36 * 768))->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text((u32)text_buffer, (u32)g_00988004);
    area_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text((u32)text_buffer, (u32)g_0098eedc);
    value_35 = page_value & 1;
    if (value_35 != 0) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098eed0);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 1, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 1, area_5);
    }
    format_text((u32)text_buffer, (u32)g_0098eec4);
    if ((s8)(page_value & 2) != 0) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098eeb4);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 2, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 2, area_5);
    }
    format_text((u32)text_buffer, (u32)g_0098ee88, (u32)empty_text);
    if ((page_value & 0x1000) != 0) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ee78);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 0x1000, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 0x1000, area_5);
    }
    format_text((u32)text_buffer, (u32)g_0098ee70);
    value_34 = page_value & 4;
    if (value_34 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 4, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 4, area_5);
    }
    format_text((u32)text_buffer, (u32)g_0098ee64);
    value_33 = page_value & 8;
    if (value_33 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 8, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 8, area_5);
    }
    format_text((u32)text_buffer, (u32)g_0098ee58);
    value_3 = page_value & 16;
    if (value_3 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 16, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 16, area_5);
    }
    format_text((u32)text_buffer, (u32)g_0098ee30, (u32)empty_text);
    if ((s8)(page_value & 32) != 0) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ee24);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 32, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 32, area_5);
    }
    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_5);
        format_text((u32)text_buffer, (u32)g_0098ee14);
        if ((page_value & 2048) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 2048, area_5);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 2048, area_5);
        }
    }
    if (value_35 != 0) {
        format_text((u32)text_buffer, (u32)g_0098ee0c);
        area_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table_7, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)g_0098ee04);
        colour_e_3 = black_colour;
        font = yellow_colour;
        colour_d = dark_green_colour;
        if ((s8)(page_value_3 & 4) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, colour_d, font, 1, 1, colour_e_3, (u32)text_buffer, 0, 12, 4, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, colour_d, font, 1, 1, colour_e_3, (u32)text_buffer, 0, 12, 4, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098edf4);
        if ((s8)(page_value_3 & 8) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 8, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 8, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098ede4);
        if ((s8)(page_value_3 & 32) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 32, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 32, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098eddc);
        if ((s8)(page_value_3 & 128) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 128, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 128, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098edd4);
        if ((page_value_3 & 256) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 256, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 256, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098edc8);
        if ((page_value_3 & 512) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 512, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 512, area_4);
        }
        if (((T *)competition_manager)->fn_00775790(club_2) == 0) {
            format_text((u32)text_buffer, (u32)g_0098edb8);
        } else {
            format_text((u32)text_buffer, (u32)g_0098edb0);
        }
        if ((page_value_3 & 0x2000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x2000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x2000, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098eda8);
        if ((page_value_3 & 0x4000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x4000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x4000, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098ed9c);
        if ((page_value_3 & 0x8000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x8000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x8000, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098ed90);
        if ((page_value_3 & 0x10000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x10000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x10000, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098ed84);
        if ((page_value_3 & 0x20000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x20000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x20000, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098ed70);
        if ((page_value_3 & 0x40000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x40000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x40000, area_4);
        }
        if (g_00ae233c == 1) {
            format_text((u32)text_buffer, (u32)g_0098ed5c);
            if ((page_value_3 & 0x20000000) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x20000000, area_4);
                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x20000000, area_4);
            }
        }
        format_text((u32)text_buffer, (u32)g_0098ed54);
        if ((page_value_3 & 0x80000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x80000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x80000, area_4);
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
        format_text((u32)text_buffer, (u32)g_0098ed4c);
        if ((page_value_3 & 0x100000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x100000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x100000, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098ed40);
        if ((page_value_3 & 0x200000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x200000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x200000, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098ed34);
        if ((page_value_3 & 0x400000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x400000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x400000, area_4);
        }
        format_text((u32)text_buffer, (u32)g_0098ed28);
        if ((page_value_3 & 0x800000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x800000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x800000, area_4);
        }
    }
    if (value_34 != 0 || value_33 != 0) {
        format_text((u32)text_buffer, (u32)g_0098ed18);
        result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table_7, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        area_3 = 1;
        param_c_4 = 1;
        do {
            ((T *)player_stats)->get_stats_area_name(area_3, (u32)(*(u8 (*)[200])(whole_frame + 360)), 200);
            print_to_text((u32)text_buffer, (u32)g_0098ed14, (u32)(*(u8 (*)[200])(whole_frame + 360)));
            if (area_3 == page_value_2) {
                format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ecf4, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 9, param_c_4, result_3);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 9, param_c_4, result_3);
            }
            area_3++;
            param_c_4++;
        } while (area_3 <= 6);
    }
    if (value_3 != 0) {
        format_text((u32)text_buffer, (u32)g_0098ece8);
        area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table_7, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)g_0098ecdc);
        if ((s8)(page_value & 64) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ecc8);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 64, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 64, area_2);
        }
        format_text((u32)text_buffer, (u32)g_0098ecc0);
        if ((s8)(page_value & 128) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ecac);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 128, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 128, area_2);
        }
        format_text((u32)text_buffer, (u32)g_0098eca0);
        if ((page_value & 256) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ec88);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 256, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 256, area_2);
        }
        format_text((u32)text_buffer, (u32)g_0098ec7c);
        if ((page_value & 512) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ec64);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 512, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 512, area_2);
        }
        format_text((u32)text_buffer, (u32)g_0098ec58);
        if ((page_value & 1024) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ec40);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 1024, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 1024, area_2);
        }
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, top, 780, top + 20, 2, 0, 1, 0, 1, 0, -1);
    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
        if ((page_value & 2048) == 0 && ((T *)tactics_manager)->has_selection_backup(club_2, page_value_8) != 0) {
            format_text((u32)text_buffer, (u32)g_0098ec0c, (u32)empty_text);
            ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 37, 1);
        } else {
            format_text((u32)text_buffer, (u32)g_0098ec00);
            ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 37, 0);
        }
    }
    format_text((u32)text_buffer, (u32)g_0098ebf8);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text((u32)text_buffer, (u32)g_0098ebe8);
    if ((s8)(page_value_10 & 1) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 1, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 1, area);
    }
    format_text((u32)text_buffer, (u32)g_0098ebd8);
    if ((s8)(page_value_10 & 2) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 2, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 2, area);
    }
    format_text((u32)text_buffer, (u32)g_0098ebcc);
    if ((s8)(page_value_10 & 4) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 4, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 4, area);
    }
    format_text((u32)text_buffer, (u32)g_0098ebbc);
    if ((s8)(page_value_10 & 8) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 8, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 8, area);
    }
    format_text((u32)text_buffer, (u32)g_0098ebb0);
    if ((s8)(page_value_10 & 16) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 16, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 16, area);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    format_text((u32)text_buffer, (u32)g_0098eba4);
    if ((s8)(page_value_10 & 32) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 32, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 32, area);
    }
    format_text((u32)text_buffer, (u32)g_0098eb98);
    if ((s8)(page_value_10 & 64) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 64, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 64, area);
    }
    format_text((u32)text_buffer, (u32)g_0098eb8c);
    if ((s8)(page_value_10 & 128) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 128, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 128, area);
    }
    format_text((u32)text_buffer, (u32)g_0098eb7c);
    if ((page_value_10 & 256) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 256, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 256, area);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    format_text((u32)text_buffer, (u32)g_0098eb6c);
    if ((page_value_10 & 0x1000) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 2048, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 0x1000, area);
    }
    format_text((u32)text_buffer, (u32)g_0098eb40, (u32)empty_text);
    if ((page_value_10 & 0x2000) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 2048, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 0x2000, area);
    }
    if (is_human_club(club_2) == 0) {
        value_32 = *(s32 *)(club_2 + 83);
        if (value_32 != 0) {
            value_31 = *(s32 *)(value_32 + 113);
            if (value_31 != 0 && *(s32 *)value_31 == EUROPE) {
                if (*(s32 *)(club_2 + 475) == -1) {
                    linked_club = get_linked_club(club_2, 0, 1);
                    if (linked_club == 0 || *(s32 *)(linked_club + 475) == -1) {
                        goto L230_l;
                    }
                }
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
                format_text((u32)text_buffer, (u32)g_0098eb30);
                if ((page_value_10 & 0x8000) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 0x4000, area);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 0x8000, area);
                }
            }
        }
    }
L230_l:;
    ;
    if (has_internal_reserves(club_2) != 0) {
        if (is_human_club(club_2) != 0) {
            if ((page_value_10 & 1024) != 0) {
            } else {
                goto L247_l;
            }
        } else {
            if (is_managed_by_current_human(club_2, 0, 1) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
                if (page_value_8 != 0) {
                    format_text((u32)text_buffer, (u32)g_0098eb1c);
                } else {
                    format_text((u32)text_buffer, (u32)g_0098eb08);
                }
                if ((page_value_10 & 1024) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 512, area);
                    goto L247_l;
                }
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 1024, area);
                goto L247_l;
            }
            if ((page_value_10 & 1024) == 0) {
                goto L247_l;
            }
        }
        page_value_10 -= 1024;
    }
L247_l:;
    ;
    top += 25;
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)(*(u8 (*)[200])(whole_frame + 160)), 1);
    top += 40;
    if (is_managed_by_current_human(club_2, 0, 1) != 0 && is_human_club(club_2) != 0) {
        if (page_value_8 == 0) {
            club_squad_count = count_club_squad(club_2, 4, 0);
        } else {
            club_squad_count = count_club_squad(club_2, 8, 0);
        }
        max_squad_size = ((T *)competition_manager)->get_max_squad_size(club_2, page_value_8);
        if (club_squad_count == 1) {
            format_text((u32)text_buffer, (u32)g_0098ead4, max_squad_size);
        } else {
            format_text((u32)text_buffer, (u32)g_0098ea88, club_squad_count, max_squad_size);
        }
        ((T *)(u32)screens)->draw_label(110, bottom - 20, 780, bottom, 2, 0, 12, 2, yellow_colour, (u32)text_buffer, 1);
        bottom -= 25;
    }
    value_19 = 0;
    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
        ((T *)g_00b63c98)->prune_squad_order();
        if ((page_value & 2048) != 0) {
            result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, top + 20, 25, 0, 1, 0, 1, 0, -1);
            slot_2 = 0;
            colour_a_4 = 0;
            do {
                print_to_text((u32)text_buffer, (u32)number_format, colour_a_4 + 1);
                if (((T *)g_00b63c98)->get_squad_order_entry(slot_2, 0) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_4, 0, 112, dark_purple_colour, dark_purple_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 35, colour_a_4, result_2);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_4, 0, 48, dark_purple_colour, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 35, colour_a_4, result_2);
                }
                slot_2++;
                colour_a_4++;
            } while (slot_2 < 25);
            top += 25;
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, bottom - 20, 780, bottom, 25, 0, 1, 0, 1, 0, -1);
            slot = 25;
            colour_a_3 = 0;
            do {
                print_to_text((u32)text_buffer, (u32)number_format, colour_a_3 + 26);
                if (((T *)g_00b63c98)->get_squad_order_entry(slot, 0) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_3, 0, 112, dark_purple_colour, dark_purple_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 35, colour_a_3 + 25, table);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_3, 0, 48, dark_purple_colour, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 35, colour_a_3 + 25, table);
                }
                slot++;
                colour_a_3++;
            } while (slot < 50);
            bottom -= 25;
        } else {
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, top + 20, 20, 0, 1, 0, 1, 0, -1);
            current_tactics = ((T *)g_00b63c98)->get_current_tactics(0);
            ((T *)current_tactics)->assign_slots_by_position((u32)(*(u8 (*)[12])(whole_frame + 148)), 11);
            if (page_value_7 != 0) {
                value_30 = (u8)(((Bits0_4 *)(page_value_7 + 77))->field + 11);
            } else {
                value_30 = 20;
            }
            count_8 = 0;
            colour_a_2 = 0;
            do {
                if (count_8 < 11) {
                    format_short_position(((T *)current_tactics)->get_slot_player(*(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + colour_a_2), 0), (u32)text_buffer, 2000, 0);
                } else {
                    format_text((u32)text_buffer, (u32)shirt_number_format, colour_a_2 - 10);
                }
                if (count_8 < 11) {
                    shirt_2 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + colour_a_2);
                } else {
                    shirt_2 = count_8;
                }
                selected_player = ((T *)tactics_manager)->get_selected_player(club_2, shirt_2, page_value_8);
                if (selected_player != 0) {
                    if (is_player_available(selected_player, page_value_7, club_2, (u32)game_date) != 0) {
                        colour_e_2 = yellow_colour;
                    } else {
                        colour_e_2 = red_colour;
                    }
                    if (count_8 < 11) {
                        param_c_3 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + colour_a_2);
                    } else {
                        param_c_3 = count_8;
                    }
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_2, 0, 112, very_dark_green_colour, very_dark_green_colour, count_8 < (s8)value_30 ? 12 : 44, 1, colour_e_2, (u32)text_buffer, 0, 10, param_c_3, table);
                } else {
                    if (count_8 < 11) {
                        param_c_2 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + colour_a_2);
                    } else {
                        param_c_2 = count_8;
                    }
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_2, 0, 48, very_dark_green_colour, very_dark_green_colour, count_8 < (s8)value_30 ? 12 : 44, 1, light_grey_colour, (u32)text_buffer, 0, 10, param_c_2, table);
                }
                count_8++;
                colour_a_2++;
            } while (count_8 < 20);
            top += 25;
        }
    } else {
        if ((page_value & 2048) != 0) {
            page_value -= 2048;
        }
        if (page_value_9 != 0 && ((T *)match_stats)->read_match_record_2(*(s32 *)(page_value_9 + 8), (u32)club_screens) != 0) {
            value_19 = 1;
            build_player_list(club_2, page_value_8, page_value_3, 3, page_value_2, page_value_12, page_value_11, page_value_10, (u32)(u8 *)&list, (u32)club_screens, page_value_7, 0, 0, page_value & 2048);
            goto L279_l;
        }
    }
    build_player_list(club_2, page_value_8, page_value_3, 3, page_value_2, page_value_12, page_value_11, page_value_10, (u32)(u8 *)&list, 0, page_value_7, 0, 0, page_value & 2048);
L279_l:;
    ;
    if ((s8)(page_value & 1) != 0) {
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 8, (u32)(*(u8 (*)[8])(whole_frame + 92)), (s8)((bottom - top - 16) / get_font_height(3)), 0, 2, 0, -1);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 1, 0, 1, 0, 2, 0, -1);
        value_21 = bottom - top - 16;
        value_20 = value_21 / get_font_height(2);
        value_23 = value_20;
        value_22 = (s32)((double)value_21 / (double)value_23 + 0.5);
        if ((s8)(page_value & 2) != 0) {
            if (is_human_club(club_2) != 0) {
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 3) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 4) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 5) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 6) = 0;
            }
            if (*(s16 *)&list > value_23 - 1) {
                table_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 0)), 1, 0, 1, 0, -1);
            } else {
                table_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 0)), 1, 0, 1, 0, -1);
            }
            format_text((u32)text_buffer, (u32)g_0098ea68);
            ((T *)(u32)screens)->add_button(table_6, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
            format_text((u32)text_buffer, (u32)g_0098ea64);
            ((T *)(u32)screens)->add_button(table_6, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
            format_text((u32)text_buffer, (u32)g_0098ea5c);
            ((T *)(u32)screens)->add_button(table_6, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
            if (((T *)competition_manager)->fn_00775790(club_2) == 0) {
                format_text((u32)text_buffer, (u32)g_0098ea4c);
            } else {
                format_text((u32)text_buffer, (u32)g_0098ea44);
            }
            ((T *)(u32)screens)->add_button(table_6, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 16);
            format_text((u32)text_buffer, (u32)g_0098ea34);
            ((T *)(u32)screens)->add_button(table_6, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 0x20000);
            format_text((u32)text_buffer, (u32)g_0098ea20);
            ((T *)(u32)screens)->add_button(table_6, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 0x40000);
            if (is_human_club(club_2) == 0) {
                format_text((u32)text_buffer, (u32)g_0098ea14);
                ((T *)(u32)screens)->add_button(table_6, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 0x2000000);
            }
            format_text((u32)text_buffer, (u32)g_0098ea0c);
            ((T *)(u32)screens)->add_button(table_6, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 0)), (s8)(value_20 - 1), 0, 1, 0, -1);
        } else if ((page_value & 0x1000) != 0) {
            if (*(s16 *)&list > value_23 - 1) {
                table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 60)), 1, 0, 1, 0, -1);
            } else {
                table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 60)), 1, 0, 1, 0, -1);
            }
            format_text((u32)text_buffer, (u32)g_0098ea68);
            ((T *)(u32)screens)->add_button(table_5, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
            format_text((u32)text_buffer, (u32)g_0098ea64);
            ((T *)(u32)screens)->add_button(table_5, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
            format_text((u32)text_buffer, (u32)g_0098ea5c);
            ((T *)(u32)screens)->add_button(table_5, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
            format_text((u32)text_buffer, (u32)g_0098ea00);
            ((T *)(u32)screens)->add_button(table_5, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 8);
            format_text((u32)text_buffer, (u32)g_0098e9f8);
            ((T *)(u32)screens)->add_button(table_5, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 128);
            format_text((u32)text_buffer, (u32)g_0098e9f0);
            ((T *)(u32)screens)->add_button(table_5, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 256);
            format_text((u32)text_buffer, (u32)g_0098e9e8);
            ((T *)(u32)screens)->add_button(table_5, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 512);
            ((T *)player_stats)->get_stat_column_name(1, (u32)text_buffer, 2000);
            ((T *)(u32)screens)->add_button(table_5, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x10000000);
            ((T *)player_stats)->get_stat_column_name(17, (u32)text_buffer, 2000);
            ((T *)(u32)screens)->add_button(table_5, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x800000);
            format_text((u32)text_buffer, (u32)g_0098ea0c);
            ((T *)(u32)screens)->add_button(table_5, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 60)), (s8)(value_20 - 1), 0, 1, 0, -1);
        } else {
            if ((s8)(page_value & 4) != 0) {
                if (*(s16 *)&list > value_23 - 1) {
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                } else {
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                }
                format_text((u32)text_buffer, (u32)g_0098ea68);
                ((T *)(u32)screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
                format_text((u32)text_buffer, (u32)g_0098ea64);
                ((T *)(u32)screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
                format_text((u32)text_buffer, (u32)g_0098ea5c);
                ((T *)(u32)screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
                column_2 = *(s8 *)g_0098de84;
                count_7 = 0;
                if (column_2 != -1) {
                    value_28 = (u32)g_0098de84;
                    value_29 = 0;
                    do {
                        ((T *)player_stats)->get_stat_column_name(column_2, (u32)text_buffer, 2000);
                        ((T *)(u32)screens)->add_button(table_4, value_29 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 13, *(s8 *)value_28);
                        count_7++;
                        value_29 = count_7;
                        value_28 = (u32)g_0098de84 + value_29;
                        column_2 = *(s8 *)value_28;
                    } while (column_2 != -1);
                }
            } else if ((s8)(page_value & 8) != 0) {
                if (*(s16 *)&list > value_23 - 1) {
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                } else {
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                }
                format_text((u32)text_buffer, (u32)g_0098ea68);
                ((T *)(u32)screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
                format_text((u32)text_buffer, (u32)g_0098ea64);
                ((T *)(u32)screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
                format_text((u32)text_buffer, (u32)g_0098ea5c);
                ((T *)(u32)screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
                column = *(s8 *)g_0098de90;
                count_6 = 0;
                if (column != -1) {
                    value_26 = (u32)g_0098de90;
                    value_27 = 0;
                    do {
                        ((T *)player_stats)->get_stat_column_name(column, (u32)text_buffer, 2000);
                        ((T *)(u32)screens)->add_button(table_4, value_27 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 13, *(s8 *)value_26);
                        count_6++;
                        value_27 = count_6;
                        value_26 = (u32)g_0098de90 + value_27;
                        column = *(s8 *)value_26;
                    } while (column != -1);
                }
            } else {
                if ((s8)(page_value & 16) != 0) {
                    if (*(s16 *)&list > value_23 - 1) {
                        table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
                    } else {
                        table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
                    }
                    format_text((u32)text_buffer, (u32)g_0098ea68);
                    ((T *)(u32)screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
                    format_text((u32)text_buffer, (u32)g_0098ea64);
                    ((T *)(u32)screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
                    format_text((u32)text_buffer, (u32)g_0098ea5c);
                    ((T *)(u32)screens)->add_button(table_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
                    if ((s8)(page_value & 64) == 0) {
                        if ((s8)(page_value & 128) != 0) {
                            value_3 = (u32)g_0098dea8;
                            goto L375_l;
                        }
                        if ((page_value & 256) != 0) {
                            value_3 = (u32)g_0098deb4;
                            goto L375_l;
                        }
                        if ((page_value & 512) != 0) {
                            value_3 = (u32)g_0098dec0;
                            goto L375_l;
                        }
                        if ((page_value & 1024) != 0) {
                            value_3 = (u32)g_0098decc;
                            goto L375_l;
                        }
                        page_value = page_value | 64;
                    }
                    value_3 = (u32)g_0098de9c;
                L375_l:;
                    ;
                    fn_00945333(value_3, 9, 1, (u32)compare_nation_names);
                    count_5 = 0;
                    attribute = *(s8 *)value_3;
                    if (attribute != -1) {
                        value_24 = 0;
                        value_25 = value_3;
                        do {
                            get_attribute_name(attribute, (u32)text_buffer, 2000, 1);
                            ((T *)(u32)screens)->add_button(table_3, value_24 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 14, *(s8 *)value_25);
                            count_5++;
                            value_24 = count_5;
                            attribute = *(s8 *)(value_3 + value_24);
                            value_25 = value_3 + value_24;
                        } while (attribute != -1);
                    }
                    format_text((u32)text_buffer, (u32)g_0098ea0c);
                    ((T *)(u32)screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
                    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), (s8)(value_20 - 1), 0, 1, 0, -1);
                    goto L396_l;
                }
                if ((s8)(page_value & 32) != 0) {
                    if (*(s16 *)&list > value_23 - 1) {
                        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), 1, 0, 1, 0, -1);
                    } else {
                        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), 1, 0, 1, 0, -1);
                    }
                    format_text((u32)text_buffer, (u32)g_0098ea68);
                    ((T *)(u32)screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
                    format_text((u32)text_buffer, (u32)g_0098ea64);
                    ((T *)(u32)screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
                    format_text((u32)text_buffer, (u32)g_0098ea5c);
                    ((T *)(u32)screens)->add_button(table_2, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
                    format_text((u32)text_buffer, (u32)g_0098e9e0);
                    ((T *)(u32)screens)->add_button(table_2, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x1000);
                    format_text((u32)text_buffer, (u32)g_0098e9dc);
                    ((T *)(u32)screens)->add_button(table_2, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x4000);
                    format_text((u32)text_buffer, (u32)g_0098e9d4);
                    ((T *)(u32)screens)->add_button(table_2, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x8000);
                    format_text((u32)text_buffer, (u32)g_0098e9cc);
                    ((T *)(u32)screens)->add_button(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x10000);
                    format_text((u32)text_buffer, (u32)g_0098e9f8);
                    ((T *)(u32)screens)->add_button(table_2, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 128);
                    format_text((u32)text_buffer, (u32)g_0098e9f0);
                    ((T *)(u32)screens)->add_button(table_2, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 256);
                    format_text((u32)text_buffer, (u32)g_0098e9e8);
                    ((T *)(u32)screens)->add_button(table_2, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 512);
                    format_text((u32)text_buffer, (u32)g_0098ea0c);
                    ((T *)(u32)screens)->add_button(table_2, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
                    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), (s8)(value_20 - 1), 0, 1, 0, -1);
                    goto L396_l;
                }
                goto L397_l;
            }
            format_text((u32)text_buffer, (u32)g_0098ea0c);
            ((T *)(u32)screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), (s8)(value_20 - 1), 0, 1, 0, -1);
        }
    }
L396_l:;
    ;
L397_l:;
    ;
    row = 0;
    colour_a = 0;
    row_2 = 0;
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    if (((T *)(u32)(u8 *)&list)->get_current_item() != 0) {
        do {
            param_c = *(s32 *)((T *)(u32)(u8 *)&list)->next_item();
            if (*(s32 *)(param_c + 97) != 0) {
                ((T *)training_manager)->update_player_training(param_c, 0);
                if (is_managed_by_current_human(club_2, 0, 1) != 0) {
                    if ((page_value & 2048) != 0) {
                        squad_order_slot = ((T *)g_00b63c98)->find_squad_order_slot(param_c, 0);
                        if (squad_order_slot > -1) {
                            print_to_text((u32)text_buffer, (u32)number_format, squad_order_slot + 1);
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 35, squad_order_slot, table);
                        } else {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, colour_a, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)empty_text, 0, 36, param_c, table);
                        }
                    } else {
                        shirt = ((T *)tactics_manager)->find_shirt_of_player(club_2, param_c, page_value_8);
                        if (shirt > -1) {
                            if (shirt < 11) {
                                format_short_position(((T *)((T *)g_00b63c98)->get_current_tactics(0))->get_slot_player(shirt, 0), (u32)text_buffer, 2000, 0);
                            } else {
                                format_text((u32)text_buffer, (u32)shirt_number_format, shirt - 10);
                            }
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 10, shirt, table);
                        } else {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, colour_a, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)empty_text, 0, 11, param_c, table);
                        }
                    }
                } else if (value_19 != 0) {
                    count_4 = 0;
                    value_16 = -1;
                    value_17 = *(s32 *)club_2 != *(s32 *)club_screens ? 1573 : 0;
                    value_18 = (u32)g_00ad9f48 + value_17;
                    do {
                        if (*(s32 *)value_18 == *(s32 *)param_c) {
                            value_16 = count_4;
                        }
                        count_4++;
                        value_18 += 73;
                    } while (count_4 < 20);
                    if (value_16 > -1) {
                        if (value_16 < 11) {
                            format_short_position(*(s16 *)((u32)g_00ad9f0c + (value_17 + value_16 * 2)), (u32)text_buffer, 2000, 0);
                        } else {
                            format_text((u32)text_buffer, (u32)shirt_number_format, value_16 - 10);
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    } else {
                        ((T *)(u32)screens)->add_label(table, colour_a, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)empty_text);
                    }
                } else {
                    ((T *)(u32)screens)->add_label(table, colour_a, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)empty_text);
                }
                player_status = get_player_status(param_c, club_2, page_value_7);
                if (player_status == 1) {
                    format_text((u32)text_buffer, (u32)g_0098e9c8);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2016, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                    }
                } else if (player_status == 2) {
                    format_text((u32)text_buffer, (u32)g_0098e998, (u32)empty_text);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2016, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                    }
                } else if (player_status == 3) {
                    format_text((u32)text_buffer, (u32)g_0098e994);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2016, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                    }
                } else if (player_status == 4) {
                    international_duty_team = ((T *)competition_manager)->get_international_duty_team(param_c, (u32)game_date, club_2, 0, 0);
                    if (international_duty_team != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2005, international_duty_team, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(513, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0, 0, table);
                    }
                } else if (player_status == 5) {
                    format_text((u32)text_buffer, (u32)g_0098e990);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2014, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2009, param_c, table);
                    }
                } else if (player_status == 6) {
                    format_text((u32)text_buffer, (u32)g_0098e98c);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2013, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2008, param_c, table);
                    }
                } else if (player_status == 21) {
                    format_text((u32)text_buffer, (u32)g_0098e988);
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                } else {
                    if (player_status == 7) {
                        format_text((u32)text_buffer, (u32)g_0098e984);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                        goto L585_l;
                    }
                    if (player_status == 8) {
                        format_text((u32)text_buffer, (u32)g_0098e98c);
                        if (is_human_club(club_2) != 0) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2013, param_c, table);
                        } else {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2008, param_c, table);
                        }
                    } else if (player_status == 22) {
                        format_text((u32)text_buffer, (u32)g_0098e97c);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2008, param_c, table);
                    } else {
                        if (player_status == 9) {
                            format_text((u32)text_buffer, (u32)g_0098e984);
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                            goto L585_l;
                        }
                        if (player_status == 10) {
                            format_text((u32)text_buffer, (u32)g_0098e978);
                            if (is_human_club(club_2) != 0) {
                                colour_e = black_colour;
                                pixel_colour_2 = make_pixel_colour(-76, -76, 0, 0);
                                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, make_pixel_colour(-76, -76, 0, 0), pixel_colour_2, 12, 1, colour_e, (u32)text_buffer, 0, 2014, param_c, table);
                                goto L585_l;
                            }
                            *(s16 *)&frame__2c = black_colour;
                            pixel_colour = make_pixel_colour(-76, -76, 0, 0);
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, make_pixel_colour(-76, -76, 0, 0), pixel_colour, 12, 1, *(s16 *)&frame__2c, (u32)text_buffer, 0, 2009, param_c, table);
                            goto L585_l;
                        }
                        if (player_status == 11) {
                            format_text((u32)text_buffer, (u32)g_0098e974);
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                        } else {
                            if (player_status == 24) {
                                format_text((u32)text_buffer, (u32)g_0098e970);
                            } else {
                                if (player_status == 12) {
                                    format_text((u32)text_buffer, (u32)g_0098e96c);
                                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                    goto L528_l;
                                }
                                if (player_status == 23) {
                                    format_text((u32)text_buffer, (u32)g_0098e938, (u32)empty_text);
                                    if (is_human_club(club_2) != 0) {
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2016, param_c, table);
                                        goto L528_l;
                                    }
                                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                    goto L585_l;
                                }
                                if (player_status == 13) {
                                    format_text((u32)text_buffer, (u32)g_0098e934);
                                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                    goto L528_l;
                                }
                                if (player_status == 14) {
                                    format_text((u32)text_buffer, (u32)g_0098e908, (u32)empty_text);
                                } else {
                                    if (player_status == 15) {
                                        format_text((u32)text_buffer, (u32)g_0098e904);
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                        goto L528_l;
                                    }
                                    if (player_status == 16) {
                                        format_text((u32)text_buffer, (u32)g_0098e900);
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2010, param_c, table);
                                        goto L585_l;
                                    }
                                    if (player_status == 17) {
                                        format_text((u32)text_buffer, (u32)g_0098e8f8);
                                        if (is_human_club(club_2) != 0) {
                                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2016, param_c, table);
                                            goto L528_l;
                                        }
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                        goto L585_l;
                                    }
                                    if (player_status == 18) {
                                        format_text((u32)text_buffer, (u32)g_0098e8f0);
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                        goto L528_l;
                                    }
                                    if (player_status == 19) {
                                        format_text((u32)text_buffer, (u32)g_0098e8e8);
                                    } else {
                                        if (player_status == 20) {
                                            format_text((u32)text_buffer, (u32)g_0098e8e0);
                                            ((T *)(u32)screens)->draw_page_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                        }
                                        goto L588_l;
                                    }
                                }
                            }
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                        }
                    }
                }
            L528_l:;
                ;
            L585_l:;
                ;
            L588_l:;
                ;
                if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                    contract_2 = 0;
                } else {
                    contract_2 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(param_c, club_2);
                }
                contract = ((T *)*(s32 *)contract_manager_2)->find_contract(param_c);
                value_13 = page_value & 1;
                align = value_13 != 0 ? 3 : 2;
                value_14 = 0;
                if (is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                    value_15 = *(s32 *)param_c;
                    if (page_value_6 == value_15 || page_value_5 == value_15 || page_value_4 == value_15) {
                        value_14 = 1;
                        if (value_13 != 0) {
                            format_person_name(param_c, (u32)(*(u8 (*)[300])(whole_frame + 560)), 2000, 4);
                        } else {
                            format_person_name(param_c, (u32)(*(u8 (*)[300])(whole_frame + 560)), 2000, 1);
                        }
                        print_to_text((u32)text_buffer, (u32)g_0098e8dc, (u32)(*(u8 (*)[300])(whole_frame + 560)));
                        goto L608_l;
                    }
                }
                if (value_13 != 0) {
                    format_person_name(param_c, (u32)text_buffer, 2000, 4);
                } else {
                    format_person_name(param_c, (u32)text_buffer, 2000, 1);
                }
            L608_l:;
                ;
                if (is_human_club(club_2) != 0) {
                    club_5 = *(s32 *)(param_c + 57);
                    if (club_5 != 0 && is_managed_by_current_human(club_5, 0, 1) != 0) {
                        ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, yellow_colour, (u32)text_buffer, 2012, param_c);
                        goto L648_l;
                    }
                }
                if (is_human_club(club_2) == 0) {
                    club_4 = *(s32 *)(param_c + 36);
                    if (club_4 != 0 && is_managed_by_current_human(club_4, 0, 1) != 0) {
                        ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, yellow_colour, (u32)text_buffer, 2007, param_c);
                        goto L648_l;
                    }
                }
                if (is_human_club(club_2) != 0 && param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, grey_colour, (u32)text_buffer, 2012, param_c);
                } else if (is_human_club(club_2) == 0 && param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, grey_colour, (u32)text_buffer, 2007, param_c);
                } else if (is_human_club(club_2) != 0) {
                    text_colour_5 = g_00ae31a2;
                    if ((s8)value_14 == 0) {
                        text_colour_5 = light_grey_colour;
                    }
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, text_colour_5, (u32)text_buffer, 2012, param_c);
                } else if ((contract_2 == 0 || ((Bits0_6 *)(contract_2 + 53))->field != 5) && ((T *)*(s32 *)contract_manager_2)->find_second_contract(param_c) == 0) {
                    text_colour_3 = g_00ae31a2;
                    if ((s8)value_14 == 0) {
                        text_colour_3 = light_grey_colour;
                    }
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, text_colour_3, (u32)text_buffer, 2007, param_c);
                } else {
                    if (*(s32 *)(param_c + 57) == club_2) {
                        text_colour_4 = cyan_colour;
                    } else {
                        text_colour_4 = light_blue_colour;
                    }
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, text_colour_4, (u32)text_buffer, 2007, param_c);
                }
            L648_l:;
                ;
                injury_state = ((T *)g_00b63d28)->get_injury_state(param_c);
                if (value_13 != 0) {
                    if ((s8)(page_value_3 & 32) != 0) {
                        if (((T *)squad_numbers)->has_numbered_squad(club_2, 0) != 0 && ((T *)squad_numbers)->fn_0085a760(param_c, club_2) != 0) {
                            print_to_text((u32)text_buffer, (u32)number_format, abs(((T *)squad_numbers)->fn_0085a760(param_c, club_2)));
                        } else {
                            print_to_text((u32)text_buffer, (u32)g_0098ba0c);
                        }
                    } else {
                        if ((s8)(page_value_3 & 128) != 0) {
                            if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                                strcpy((s8 *)text_buffer, (s8 *)g_0098ba0c);
                                ((T *)(u32)screens)->add_label(table, colour_a + 3, row_2, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                                row = row_2;
                                goto L748_l;
                            }
                            ((T *)player_stats)->format_recent_ratings(*(s32 *)(param_c + 97), (u32)text_buffer, 2000);
                            ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                            goto L748_l;
                        }
                        if ((page_value_3 & 256) != 0) {
                            ((T *)*(s32 *)contract_manager_2)->fn_004cc2e0(param_c, (u32)text_buffer, 2000);
                        } else if ((page_value_3 & 512) != 0) {
                            if (injury_state == 2) {
                                format_text((u32)text_buffer, (u32)g_0098e98c);
                            } else {
                                print_to_text((u32)text_buffer, (u32)percent_format, ((T *)g_00b63d28)->get_match_fitness(param_c, 1));
                            }
                        } else {
                            if ((page_value_3 & 0x2000) != 0) {
                                if (((T *)competition_manager)->fn_00775790(club_2) == 0) {
                                    nation_2 = *(s32 *)(param_c + 26);
                                    if (nation_2 != 0) {
                                        ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 12, 2, yellow_colour, *(s32 *)(param_c + 26) + 83, 2005, get_national_team(nation_2));
                                    }
                                    goto L748_l;
                                }
                                value_12 = *(s32 *)(param_c + 57);
                                if (value_12 != 0) {
                                    ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 1, 2, yellow_colour, value_12 + 56, 2005, value_12);
                                }
                                goto L748_l;
                            }
                            if ((page_value_3 & 0x4000) != 0) {
                                arguments = *(s8 *)(param_c + 24);
                            } else if ((page_value_3 & 0x8000) != 0) {
                                arguments = *(u8 *)(param_c + 34);
                            } else if ((page_value_3 & 0x10000) != 0) {
                                arguments = *(u8 *)(param_c + 35);
                            } else {
                                if ((page_value_3 & 0x20000) != 0) {
                                    if (contract_2 == 0) {
                                        if (contract == 0) {
                                            *(s8 *)text_buffer = 0;
                                            goto L736_l;
                                        }
                                        ((T *)contract)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                                        if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                            ((T *)contract)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                                        }
                                    } else {
                                        ((T *)contract_2)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                                        if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                            ((T *)contract_2)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                                        }
                                    }
                                    print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                } else {
                                    if ((page_value_3 & 0x40000) != 0) {
                                        if (contract_2 == 0) {
                                            if (contract == 0) {
                                                *(s8 *)text_buffer = 0;
                                                goto L702_l;
                                            }
                                            ((T *)contract)->format_expiry((u32)(*(u8 (*)[200])(whole_frame + 360)));
                                        } else {
                                            ((T *)contract_2)->format_expiry((u32)(*(u8 (*)[200])(whole_frame + 360)));
                                        }
                                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                    L702_l:;
                                        ;
                                        ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                                        goto L748_l;
                                    }
                                    if ((page_value_3 & 0x20000000) != 0) {
                                        if (contract != 0 && ((T *)contract)->is_recently_joined(0, 0, 0) != 0) {
                                            format_text((u32)text_buffer, (u32)g_0098e8d0);
                                        } else {
                                            format_text((u32)text_buffer, (u32)g_0098e8cc);
                                        }
                                        ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                                        goto L748_l;
                                    }
                                    if ((page_value_3 & 0x80000) != 0) {
                                        if (*(s32 *)(param_c + 57) != 0) {
                                            value_11 = *(s32 *)(param_c + 82);
                                            if (value_11 != 0) {
                                                {
                                                Money money;
                                                ((T *)(u32)(u8 *)&money)->set_amount(value_11);
                                                value_10 = (u32)&money;
                                                ((T *)value_10)->format_amount((u32)text_buffer, 2000, 5);
                                                ((T *)(u32)(u8 *)&money)->do_nothing();
                                                }
                                                goto L716_l;
                                            }
                                        }
                                        format_text((u32)text_buffer, (u32)g_0098e614);
                                    L716_l:;
                                        ;
                                        if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                                            goto L733_l;
                                        }
                                        club_3 = *(s32 *)(param_c + 57);
                                        if (club_3 != 0 && is_managed_by_current_human(club_3, 0, 1) != 0) {
                                            ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 12, 2, yellow_colour, (u32)text_buffer, 15, param_c);
                                            goto L748_l;
                                        }
                                        goto L733_l;
                                    }
                                    if ((page_value_3 & 0x100000) != 0) {
                                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 2, (u32)text_buffer, 2000, 1, 0, 1);
                                        goto L733_l;
                                    }
                                    if ((page_value_3 & 0x200000) != 0) {
                                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 3, (u32)text_buffer, 2000, 1, 0, 1);
                                        goto L733_l;
                                    }
                                    if ((page_value_3 & 0x400000) != 0) {
                                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 5, (u32)text_buffer, 2000, 1, 0, 1);
                                        goto L733_l;
                                    }
                                    if ((page_value_3 & 0x800000) != 0) {
                                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 17, (u32)text_buffer, 2000, 1, 0, 1);
                                        goto L733_l;
                                    }
                                    format_player_position(*(s32 *)(param_c + 97), (u32)text_buffer, 2000, 1);
                                }
                            L736_l:;
                                ;
                                ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                                goto L748_l;
                            }
                            print_to_text((u32)text_buffer, (u32)number_format, arguments);
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 12, 2, yellow_colour, (u32)text_buffer);
                        goto L748_l;
                    }
                L733_l:;
                    ;
                    ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 12, 2, yellow_colour, (u32)text_buffer);
                L748_l:;
                    ;
                    colour_a += 4;
                    if (colour_a > 4) {
                        row++;
                        colour_a = 0;
                        row_2 = row;
                    }
                } else {
                    if ((s8)(page_value & 2) != 0) {
                        ignore_absence = ((T *)competition_manager)->fn_00775790(club_2);
                        if (ignore_absence == 0) {
                            if (is_managed_by_current_human(club_2, ignore_absence, 1) != 0 && contract_2 != 0) {
                                ((T *)contract_2)->fn_00867ef0((u32)(*(u8 (*)[200])(whole_frame + 360)), 2000);
                                print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 1, 2, pale_cyan_colour, (u32)text_buffer, 15, param_c);
                            } else {
                                ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, pale_cyan_colour, (u32)g_0098e8c8);
                            }
                        } else {
                            value_9 = *(s32 *)(param_c + 57);
                            if (value_9 != 0) {
                                print_to_text((u32)text_buffer, (u32)text_format, value_9 + 56);
                                ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 1, 2, pale_cyan_colour, (u32)text_buffer, 2005, *(s32 *)(param_c + 57));
                            }
                        }
                        if (contract_2 == 0) {
                            if (contract == 0) {
                                print_to_text((u32)text_buffer, (u32)g_0098e8c8);
                                goto L770_l;
                            }
                            ((T *)contract)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                            if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                ((T *)contract)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                            }
                        } else {
                            ((T *)contract_2)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                            if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                ((T *)contract_2)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                            }
                        }
                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                    L770_l:;
                        ;
                        ((T *)(u32)screens)->add_label(table, colour_a + 4, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                        if (contract_2 == 0) {
                            if (contract == 0) {
                                print_to_text((u32)text_buffer, (u32)g_0098e8c8);
                                goto L778_l;
                            }
                            ((T *)contract)->format_expiry((u32)(*(u8 (*)[200])(whole_frame + 360)));
                        } else {
                            ((T *)contract_2)->format_expiry((u32)(*(u8 (*)[200])(whole_frame + 360)));
                        }
                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                    L778_l:;
                        ;
                        ((T *)(u32)screens)->add_label(table, colour_a + 5, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                        if (is_human_club(club_2) == 0) {
                            if (contract != 0) {
                                result = ((T *)contract)->format_release_clauses((u32)(*(u8 (*)[200])(whole_frame + 360)), 2000);
                                print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                if (result == 2) {
                                    ((T *)(u32)screens)->add_button(table, colour_a + 6, row, 1, 0, 1, 2, red_colour, (u32)text_buffer, 2010, param_c);
                                } else if (result == 1) {
                                    ((T *)(u32)screens)->add_button(table, colour_a + 6, row, 1, 0, 1, 2, orange_colour, (u32)text_buffer, 2010, param_c);
                                } else {
                                    ((T *)(u32)screens)->add_label(table, colour_a + 6, row, 1, 0, 1, 2, orange_colour, (u32)text_buffer);
                                }
                            } else {
                                ((T *)(u32)screens)->add_label(table, colour_a + 6, row, 1, 0, 1, 2, orange_colour, (u32)g_0098e8c8);
                            }
                        }
                    } else if ((page_value & 0x1000) != 0) {
                        format_player_position(*(s32 *)(param_c + 97), (u32)(*(u8 (*)[200])(whole_frame + 360)), 200, 1);
                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                        ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, pale_cyan_colour, (u32)text_buffer);
                        if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                            strcpy((s8 *)text_buffer, (s8 *)g_0098ba0c);
                        } else {
                            ((T *)player_stats)->format_recent_ratings(*(s32 *)(param_c + 97), (u32)text_buffer, 2000);
                            row_2 = row;
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 4, row_2, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                        ((T *)*(s32 *)contract_manager_2)->fn_004cc2e0(param_c, (u32)text_buffer, 2000);
                        ((T *)(u32)screens)->add_label(table, colour_a + 5, row_2, 1, 0, 12, 2, yellow_colour, (u32)text_buffer);
                        if (injury_state == 2) {
                            format_text((u32)text_buffer, (u32)g_0098e98c);
                        } else {
                            print_to_text((u32)text_buffer, (u32)percent_format, ((T *)g_00b63d28)->get_match_fitness(param_c, 1));
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 6, row_2, 1, 0, 12, 2, orange_colour, (u32)text_buffer);
                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 1, (u32)text_buffer, 2000, 1, 0, 1);
                        ((T *)(u32)screens)->add_label(table, colour_a + 7, row_2, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 17, (u32)text_buffer, 2000, 1, 0, 1);
                        ((T *)(u32)screens)->add_label(table, colour_a + 8, row_2, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        row = row_2;
                    } else if ((s8)(page_value & 4) != 0) {
                        count_3 = 0;
                        if (*(s8 *)g_0098de84 != -1) {
                            value_7 = 0;
                            value_8 = (u32)g_0098de84;
                            do {
                                ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), page_value_2, *(s8 *)value_8, (u32)text_buffer, 2000, 1, 0, 1);
                                if (*(s8 *)value_8 == 17) {
                                    text_colour_2 = yellow_colour;
                                } else {
                                    text_colour_2 = pale_cyan_colour;
                                }
                                ((T *)(u32)screens)->add_label(table, value_7 + colour_a + 3, row, 1, 0, 12, 2, text_colour_2, (u32)text_buffer);
                                count_3++;
                                value_7 = count_3;
                                value_8 = (u32)g_0098de84 + value_7;
                            } while (*(s8 *)((u32)g_0098de84 + value_7) != -1);
                        }
                    } else if ((s8)(page_value & 8) != 0) {
                        count_2 = 0;
                        if (*(s8 *)g_0098de90 != -1) {
                            value_5 = 0;
                            value_6 = (u32)g_0098de90;
                            do {
                                ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), page_value_2, *(s8 *)value_6, (u32)text_buffer, 2000, 1, 0, 1);
                                if (*(s8 *)value_6 == 17) {
                                    text_colour = yellow_colour;
                                } else {
                                    text_colour = pale_cyan_colour;
                                }
                                ((T *)(u32)screens)->add_label(table, value_5 + colour_a + 3, row, 1, 0, 12, 2, text_colour, (u32)text_buffer);
                                count_2++;
                                value_5 = count_2;
                                value_6 = (u32)g_0098de90 + value_5;
                            } while (*(s8 *)((u32)g_0098de90 + value_5) != -1);
                        }
                    } else if ((s8)(page_value & 16) != 0) {
                        count = 0;
                        if (*(s8 *)value_3 != -1) {
                            do {
                                if (viewer != 0 && is_attribute_known(viewer, param_c, *(s8 *)(count + value_3)) != 0) {
                                    print_to_text((u32)text_buffer, (u32)number_format, get_player_attribute(param_c, *(s8 *)(count + value_3)));
                                    ((T *)(u32)screens)->add_label(table, count + colour_a + 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                                } else {
                                    ((T *)(u32)screens)->add_label(table, count + colour_a + 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)g_0098ba0c);
                                }
                                count++;
                            } while (*(s8 *)(count + value_3) != -1);
                        }
                    } else if ((s8)(page_value & 32) != 0) {
                        nation = *(s32 *)(param_c + 26);
                        if (nation != 0) {
                            ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 12, 2, pale_cyan_colour, *(s32 *)(param_c + 26) + 83, 2005, get_national_team(nation));
                        }
                        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(param_c + 24));
                        ((T *)(u32)screens)->add_label(table, colour_a + 4, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        print_to_text((u32)text_buffer, (u32)number_format, *(u8 *)(param_c + 34));
                        ((T *)(u32)screens)->add_label(table, colour_a + 5, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        print_to_text((u32)text_buffer, (u32)number_format, *(u8 *)(param_c + 35));
                        ((T *)(u32)screens)->add_label(table, colour_a + 6, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                            strcpy((s8 *)text_buffer, (s8 *)g_0098ba0c);
                        } else {
                            ((T *)player_stats)->format_recent_ratings(*(s32 *)(param_c + 97), (u32)text_buffer, 2000);
                            row_2 = row;
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 7, row_2, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                        ((T *)*(s32 *)contract_manager_2)->fn_004cc2e0(param_c, (u32)text_buffer, 2000);
                        ((T *)(u32)screens)->add_label(table, colour_a + 8, row_2, 1, 0, 12, 2, yellow_colour, (u32)text_buffer);
                        if (injury_state == 2) {
                            format_text((u32)text_buffer, (u32)g_0098e98c);
                        } else {
                            print_to_text((u32)text_buffer, (u32)percent_format, ((T *)g_00b63d28)->get_match_fitness(param_c, 1));
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 9, row_2, 1, 0, 12, 2, orange_colour, (u32)text_buffer);
                        row = row_2;
                    }
                    if (*(s32 *)(param_c + 57) != 0) {
                        value_2 = *(s32 *)(param_c + 82);
                        if (value_2 != 0) {
                            {
                            Money money_2;
                            ((T *)(u32)(u8 *)&money_2)->set_amount(value_2);
                            value = (u32)&money_2;
                            ((T *)value)->format_amount((u32)text_buffer, 2000, 5);
                            ((T *)(u32)(u8 *)&money_2)->do_nothing();
                            }
                            goto L840_l;
                        }
                    }
                    format_text((u32)text_buffer, (u32)g_0098e614);
                L840_l:;
                    ;
                    if (param_c == 0 || *(s32 *)param_c < *(s32 *)person_count) {
                        club = *(s32 *)(param_c + 57);
                        if (club != 0 && is_managed_by_current_human(club, 0, 1) != 0) {
                            ((T *)(u32)screens)->add_button(table, colour_a + 12, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer, 15, param_c);
                            goto L846_l;
                        }
                    }
                    ((T *)(u32)screens)->add_label(table, colour_a + 12, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                L846_l:;
                    ;
                    row++;
                    row_2 = row;
                }
            }
        } while (((T *)(u32)(u8 *)&list)->get_current_item() != 0);
    }
    ((T *)(u32)screens)->scroll_page_list(table, ((T *)(u32)screens)->get_page_value(10));
    ((T *)(u32)screens)->set_page_value(11, (s16)table, 0);
}
