#include "match.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_00988004[];
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 g_00989ad8[];
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_0098e828[];
extern "C" u8 g_0098e840[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 percent_format[];  // g_0098e8d4
extern "C" u8 g_0098e98c[];
extern "C" u8 g_0098ed4c[];
extern "C" u8 g_0098edc8[];
extern "C" u8 g_0098eddc[];
extern "C" u8 g_0098edf4[];
extern "C" u8 g_00990f7c[];
extern "C" u8 g_009b75dc[];
extern "C" u8 g_00a1593c[];
extern "C" u8 g_00a69fb4[];
extern "C" u8 g_00a7e728[];
extern "C" u8 g_00a7e770[];
extern "C" u8 g_00a7e778[];
extern "C" u8 g_00a7e7a4[];
extern "C" u8 g_00a7e7c4[];
extern "C" u8 g_00a7e7dc[];
extern "C" u8 g_00a7e7f4[];
extern "C" u8 g_00a8b62c[];
extern "C" u8 g_00a8b658[];
extern "C" u8 g_00a8b6e4[];
extern "C" u8 g_00a8b720[];
extern "C" u8 g_00a8b748[];
extern "C" u8 g_00a8b758[];
extern "C" u8 tactics_screens_source[];  // g_00a8b94c
extern "C" u8 g_00a8b980[];
extern "C" u8 g_00a8b984[];
extern "C" u8 g_00a8b9ac[];
extern "C" u8 g_00a8b9e8[];
extern "C" u8 g_00a8ba0c[];
extern "C" u8 g_00a8ba2c[];
extern "C" u8 g_00a8ba6c[];
extern "C" u8 g_00a8baa4[];
extern "C" u8 g_00a8bae4[];
extern "C" u8 g_00a8bb24[];
extern "C" u8 g_00a8bb5c[];
extern "C" u8 g_00a8bb9c[];
extern "C" u8 g_00a8bbbc[];
extern "C" u8 g_00a8bbdc[];
extern "C" u8 g_00a8bbfc[];
extern "C" u8 g_00a8bc1c[];
extern "C" u8 g_00a8bc3c[];
extern "C" u8 g_00a8bc58[];
extern "C" u8 g_00a8bc78[];
extern "C" u8 g_00a8bc98[];
extern "C" u8 g_00a8bcb8[];
extern "C" u8 g_00a8bcd8[];
extern "C" u8 g_00a8bcf8[];
extern "C" u8 g_00a8bd24[];
extern "C" u8 g_00a8bd50[];
extern "C" u8 g_00a8bd7c[];
extern "C" u8 g_00a8bda8[];
extern "C" u8 g_00a8bdd4[];
extern "C" u8 g_00a8bddc[];
extern "C" u8 g_00a8bdf0[];
extern "C" u8 g_00a8be00[];
extern "C" u8 g_00a8be0c[];
extern "C" u8 g_00a8be18[];
extern "C" u8 g_00a8be24[];
extern "C" u8 g_00a8be30[];
extern "C" u8 g_00a8be3c[];
extern "C" u8 g_00a8be44[];
extern "C" u8 g_00a8be4c[];
extern "C" u8 g_00a8be58[];
extern "C" u8 g_00a8be60[];
extern "C" u8 g_00a8be68[];
extern "C" u8 g_00a8be70[];
extern "C" u8 g_00a8be78[];
extern "C" u8 g_00a8bea0[];
extern "C" u8 g_00a8beac[];
extern "C" u8 g_00a8bec0[];
extern "C" u8 g_00a8becc[];
extern "C" u8 g_00a8bedc[];
extern "C" u8 g_00a8beec[];
extern "C" u8 g_00a8befc[];
extern "C" u8 g_00a8bf08[];
extern "C" u8 g_00a8bf18[];
extern "C" u8 g_00a8bf28[];
extern "C" u8 g_00a8bf34[];
extern "C" u8 g_00a8bf40[];
extern "C" u8 g_00a8bf4c[];
extern "C" u8 g_00a8bf58[];
extern "C" u8 g_00a8bf68[];
extern "C" u8 g_00a8bf78[];
extern "C" u8 g_00a8bf84[];
extern "C" u8 g_00a8bf94[];
extern "C" u8 g_00a8bfa4[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s16 silver_colour;  // g_00ae3154
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 orange_colour;  // g_00aebdd4
extern "C" s16 g_00aebdd6;
extern "C" s16 pale_cyan_colour;  // g_00aebde8
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s8 g_00b7434a;
extern "C" s32 player_stats;  // g_00b74350
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" u8 g_00de1d0c[];
extern "C" s16 g_00de1d0e;
extern "C" u8 g_00de1e18[];
extern "C" s8 g_00de1e1a;
extern "C" s16 g_00de1e1c;
extern "C" s16 g_00de1e1e;
extern "C" s16 g_00de1e22;
extern "C" s8 g_00de1f30;
extern "C" s16 mid_green_colour;  // g_00de1f32
extern "C" s16 g_00de1f36;
extern "C" u8 g_00de1f38[];
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" s32 abs(s32);
extern "C" double atan2(double, double);
void set_club_background(s32, s32, s32);  // fn_0041c250
void set_competition_background(s32, s32, s32);  // fn_0041c410
s32 set_stadium_background(s32, s32, s32);  // fn_0041c670
s32 is_human_club(s32);  // fn_0053b900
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
struct fn_008a7440 { u8 body[0xc4e2]; fn_008a7440(s32, s32, s32, s32, s32, s32); };
extern "C" double sin(double);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_slot_player(s32, s32);  // fn_005b2ae0
    s32 fn_005b2e80(s32, s32);  // has_player_in_formation
    s8 find_slot_of_player(s32);  // fn_005b2f10
    s32 find_duplicate_slot(s32, s32);  // fn_005b3460
    void fn_005b3c70(s32, s32, s32, s32);
    s32 check_place_rivalry(s32, s32, s32, s32);  // fn_005b4ee0
    s64 fn_005b5270(s32);
    s8 get_man_status(s32);  // fn_005b57c0
    void get_recent_file(s32, s32, s32, s32, s32, s32);  // fn_005fc760
    s32 get_manager_text_buffer(s32);  // fn_005fde40
    void format_recent_ratings(s32, s32, s32);  // fn_007c1660
    void format_player_stat(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_007c25b0
    s32 is_newest_page();  // fn_007febb0
    s32 is_first_page(s32);  // fn_007fec60
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_title_bar(s32, s32, s32);  // fn_00803f30
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    void draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    s32 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
    s32 get_formation(s32, s32);  // fn_00896570
    void format_tactics_title(s32, s32, s32, s32);  // fn_008a8330
    void reset_position(s32, s32);  // fn_008a94d0
    s32 is_position_highlighted(s32);  // fn_008a9fa0
    void format_shirt_number(s32, s32, s32, s32, s32);  // fn_008aa200
    void format_shirt_player_name(s32, s32, s32, s32, s32, s32);  // fn_008aa550
    s32 get_shirt_position(s32, s32, s32);  // fn_008aa9d0
    s32 is_shirt_off_pitch(s32, s32);  // fn_008aaaa0
    s8 get_shirt_byte_36(s32, s32);  // fn_008aabb0
    s8 get_shirt_byte_36_2(s32, s32);  // fn_008aacb0
    void format_shirt_status(s32, s32, s32, s32, s32);  // fn_008aadb0
    s8 get_shirt_condition(s32, s32);  // fn_008aafd0
    s8 get_shirt_byte_27(s32, s32);  // fn_008ab150
    s8 get_shirt_byte_36_3(s32, s32);  // fn_008ab260
    s32 is_shirt_on_team(s32, s32);  // fn_008ab360
    s32 get_shirt_person(s32, s32);  // fn_008ab480
    s8 find_shirt_at_position(s32, s32, s32);  // fn_008ab670
    s32 fn_008abb50(s32, s32);  // get_marking_target
    s32 get_marker_of_shirt(s32, s32);  // fn_008abd00
};

s16 fn_00899ea0()
{
    u8 whole_frame[2344];



    u8 frame[4];






















    s32 has_more;
    s16 button_bar;
    s32 state;
    s8 i;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 colour_d;
    s16 value_10;
    s8 value_11;
    s8 slot_player;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    u32 value_21;
    s8 position;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s8 position_2;
    s32 result;
    s16 value_40;
    s16 value_41;
    s32 colour_e;
    s32 param_c;
    s32 colour_d_2;
    s32 style;
    s32 value_42;
    s32 bottom;
    s32 value_43;
    s16 value_44;
    s32 value_45;
    s16 value_46;
    s32 slot_player_2;
    s32 value_47;
    s32 club;
    s8 slot;
    double number;
    double number_2;
    s32 value_48;
    s32 bottom_2;
    s32 value_49;
    s32 style_2;
    double number_3;
    s32 style_3;
    s32 bottom_3;
    s8 slot_2;
    s32 value_50;
    s32 slot_player_3;
    s32 has_player_in_formation;
    s32 club_2;
    s32 slot_player_4;
    s32 value_51;
    s32 club_3;
    s32 value_52;
    s16 value_53;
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
    s64 value_54;
    s8 bit_number;
    s32 value_55;
    s32 player;
    s32 value_56;
    s32 value_57;
    s32 player_2;
    s32 value_58;
    s16 colour_e_2;
    s32 value_59;
    s32 shirt_position;
    s8 value_60;
    s32 shirt_person;
    s8 value_61;
    s32 shirt_person_2;
    s8 value_62;
    s8 value_63;
    s32 shirt_person_3;
    s8 param_c_3;
    s8 value_64;
    s8 value_65;
    s8 value_66;
    s8 value_67;
    s8 value_68;
    s16 table_2;
    s16 area;
    s16 result_2;
    s16 area_2;
    s8 value_69;
    s16 tab_area;
    s32 param_c_4;
    s32 top;
    s32 value_70;
    s16 result_3;
    s32 person;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    s32 result_4;
    s8 idx;
    s32 formation;
    s32 value_75;
    s32 tab_bar;
    s32 team;
    s32 unused;
    s32 unused_2;
    s32 unused_3;
    s32 unused_4;
    s32 unused_5;
    s32 unused_6;
    s8 value_76;
    s8 value_77;
    s8 value_78;
    value_78 = g_00de1f30;
    if ((s8)(value_78 & 1) == 0) {
        g_00de1f30 = value_78 | 1;
        g_00de1f36 = make_pixel_colour(0, 0, 64, 0);
    }
    if ((s8)(g_00de1f30 & 2) == 0) {
        g_00de1f30 = g_00de1f30 | 2;
        *(s16 *)g_00de1e18 = make_pixel_colour(0, -112, 0, 0);
    }
    if ((s8)(g_00de1f30 & 4) != 0) {
        value_77 = g_00de1f30;
    } else {
        value_77 = g_00de1f30 | 4;
        g_00de1f30 = value_77;
        *(s16 *)g_00de1d0c = silver_colour;
    }
    if ((s8)(value_77 & 8) == 0) {
        value_77 = value_77 | 8;
        g_00de1f30 = value_77;
        *(s16 *)g_00de1f38 = orange_colour;
    }
    if ((s8)(value_77 & 16) == 0) {
        g_00de1f30 = value_77 | 16;
        g_00de1e1e = make_pixel_colour(0, 96, 0, 0);
        value_77 = g_00de1f30;
    }
    if ((s8)(value_77 & 32) == 0) {
        value_77 = value_77 | 32;
        g_00de1f30 = value_77;
        g_00de1e1c = yellow_colour;
    }
    if ((s8)(value_77 & 64) == 0) {
        value_77 = value_77 | 64;
        g_00de1f30 = value_77;
        g_00de1e22 = grey_colour;
    }
    if ((s8)(value_77 & 128) == 0) {
        g_00de1f30 = value_77 | 128;
        mid_green_colour = make_pixel_colour(0, -128, 0, 0);
    }
    value_76 = g_00de1e1a;
    if ((s8)(value_76 & 1) == 0) {
        g_00de1e1a = value_76 | 1;
        g_00de1d0e = make_pixel_colour(0, 64, 0, 0);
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
        state = (u32)new fn_008a7440(((T *)(u32)screens)->get_page_value(1), ((T *)(u32)screens)->get_page_value(2), ((T *)(u32)screens)->get_page_value(3), ((T *)(u32)screens)->get_page_value(4), ((T *)(u32)screens)->get_page_value(7), ((T *)(u32)screens)->get_page_value(8));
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
        tab_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 80, 360, 100, 2, 0, 1, 0, 1, 0, -1);
        *(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4) = tab_bar;
        format_text((u32)text_buffer, (u32)g_0098e840);
        tab_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(tab_bar, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)g_00a8bfa4);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 1, 0, tab_area);
        format_text((u32)text_buffer, (u32)g_00a8bf94);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 34, 0, tab_area);
        format_text((u32)text_buffer, (u32)g_00a8bf84);
        result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, tab_area));
        idx = 0;
        value_74 = state;
        while (1) {
            value_75 = tactics_manager;
            if (idx < *(s32 *)(value_75 + 1533)) {
                if (string_length_checked(((T *)value_75)->get_formation(idx, 1), (u32)g_00a8b758) == 0) {
                    format_text((u32)text_buffer, (u32)g_00a8b758);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)g_00a8b748) == 0) {
                    format_text((u32)text_buffer, (u32)g_00a8b748);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)g_00a8b720) == 0) {
                    format_text((u32)text_buffer, (u32)g_00a8b720);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)g_00a8b6e4) == 0) {
                    format_text((u32)text_buffer, (u32)g_00a8b6e4);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)g_00a1593c) == 0) {
                    format_text((u32)text_buffer, (u32)g_00a1593c);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)g_00a8b658) == 0) {
                    format_text((u32)text_buffer, (u32)g_00a8b658);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)g_00a8b62c) == 0) {
                    format_text((u32)text_buffer, (u32)g_00a8b62c);
                } else if (string_length_checked(((T *)tactics_manager)->get_formation(idx, 1), (u32)g_009b75dc) == 0) {
                    format_text((u32)text_buffer, (u32)g_009b75dc);
                } else {
                    formation = ((T *)tactics_manager)->get_formation(idx, 1);
                    strcpy((s8 *)text_buffer, (s8 *)formation);
                    value_74 = state;
                }
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 2, idx, (s16)result_4);
                idx = idx + 1;
            } else {
                break;
            }
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, tab_area);
        format_text((u32)text_buffer, (u32)g_00a7e7f4);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 3, 0, tab_area);
        if (g_00b7434a != 0) {
            format_text((u32)text_buffer, (u32)g_00a8bf78);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 4, 0, tab_area);
        }
        format_text((u32)text_buffer, (u32)g_00a7e7dc);
        if (*(s32 *)(value_74 + 0x26c3) == 0 && *(s32 *)(value_74 + 0x26cb) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 5, 0, tab_area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, tab_area);
        }
        format_text((u32)text_buffer, (u32)g_00a7e7c4);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 6, 0, tab_area);
        if (g_00b7434a != 0) {
            format_text((u32)text_buffer, (u32)g_00a8bf78);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 4, 0, tab_area);
        }
        if (count_human_managers(0) > 1) {
            format_text((u32)text_buffer, (u32)g_00a7e7a4);
            result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, tab_area));
            value_72 = 0;
            value_70 = 16;
            do {
                value_73 = *(s32 *)g_00ae23bc;
                value_71 = (*(s32 *)person_count - value_72 - 1) * 110 + value_73;
                person = value_71;
                if (*(s8 *)(value_71 + 95) == 1 && person != *(s32 *)((u32)page_managers + current_page * 768)) {
                    format_person_name(person, (u32)text_buffer, 2000, 1);
                    if (*(s8 *)((T *)g_00b63c98)->get_manager_text_buffer(person) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, person, result_3);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, result_3);
                    }
                }
                value_72 = value_72 + 1;
                value_70 = value_70 - 1;
            } while (value_70 != 0);
        }
        format_text((u32)text_buffer, (u32)g_00a69fb4);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 9, 0, tab_area);
        if (*(s8 *)(state + 3703) != 0) {
            format_text((u32)text_buffer, (u32)g_00a7e778);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 10, 0, tab_area);
        } else if (*(s8 *)((T *)g_00b63c98)->get_manager_text_buffer(0) != 0) {
            format_text((u32)text_buffer, (u32)g_00a7e770);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 11, 0, tab_area);
        }
        value_69 = 0;
        top = 0;
        param_c_4 = 0;
        do {
            ((T *)g_00b63c98)->get_recent_file(value_69, (u32)(*(u8 (*)[260])(whole_frame + 848)), 260, 1, 0, 1);
            if (*(s8 *)&(*(u8 (*)[260])(whole_frame + 848)) != 0) {
                if (top == 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, top, top, top, top, top, top, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, top, top, top, top, tab_area);
                    top = 1;
                }
                print_to_text((u32)text_buffer, (u32)g_00a7e728, param_c_4 + 1, (u32)(*(u8 (*)[260])(whole_frame + 848)));
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, param_c_4, tab_area);
            }
            value_69 = value_69 + 1;
            param_c_4 = param_c_4 + 1;
        } while (value_69 < 4);
        format_text((u32)text_buffer, (u32)g_00988004);
        area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(*(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4), 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)g_0098edf4);
        if (tab == 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 1, area_2);
        }
        format_text((u32)text_buffer, (u32)g_0098edc8);
        if (tab == 2) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 2, area_2);
        }
        if (*(s32 *)(state + 4) == 0) {
            format_text((u32)text_buffer, (u32)g_0098ed4c);
            if (tab == 3) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 3, area_2);
            }
            format_text((u32)text_buffer, (u32)g_0098eddc);
            if (tab == 4) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 4, area_2);
            }
            format_text((u32)text_buffer, (u32)g_00a8bf68);
            if (tab == 5) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 5, area_2);
            }
        } else {
            format_text((u32)text_buffer, (u32)g_00a8bf58);
            if (tab == 6) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 6, area_2);
            }
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
        format_text((u32)text_buffer, (u32)g_00a8bf4c);
        if (tab == 7) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 7, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8bf40);
        if (tab == 8) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 8, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8bf34);
        if (tab == 9) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 9, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8bf28);
        if (tab == 10) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 10, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8bf18);
        if (tab == 11) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 11, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8bf08);
        if (tab == 12) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 12, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8befc);
        if (tab == 13) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 13, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8beec);
        if (tab == 14) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 14, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8bedc);
        if (tab == 15) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 15, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8becc);
        if (tab == 16) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 16, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8bec0);
        if (tab == 17) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 17, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8beac);
        if (tab == 18) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 18, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8bea0);
        if (tab == 19) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 19, area_2);
        }
        format_text((u32)text_buffer, (u32)g_00a8be78, (u32)empty_text);
        if (tab == 20) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 20, area_2);
        }
        if (*(s32 *)(state + 4) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
            format_text((u32)text_buffer, (u32)g_00a8be70);
            if (tab == 21) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, area_2);
                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 136)), (s8 *)text_buffer);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 13, 21, area_2);
            }
        }
        result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, 80, 780, 100, 2, 0, 1, 0, 1, 0, -1);
        format_text((u32)text_buffer, (u32)g_0098e828);
        ((T *)(u32)screens)->add_button(result_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 14, 0);
        format_text((u32)text_buffer, (u32)g_00a8be68);
        area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(result_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)g_00a8be60);
        if (*(s32 *)(state + 0xc4de) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 15, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        format_text((u32)text_buffer, (u32)g_00a8be58);
        if (*(s8 *)(state + 0x2727) != 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 16, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        format_text((u32)text_buffer, (u32)g_00a8be4c);
        if (*(s8 *)(state + 0x2727) != 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 17, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        format_text((u32)text_buffer, (u32)g_00a8be44);
        if (*(s8 *)(state + 0x2727) != 1 && *(s8 *)(state + 0xc4dd) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 18, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        format_text((u32)text_buffer, (u32)g_00a8be3c);
        if (*(s8 *)(state + 0x2727) != 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
        if (*(s32 *)(state + 0x2731) == 0) {
            format_text((u32)text_buffer, (u32)g_00a8be30);
        } else {
            format_text((u32)text_buffer, (u32)g_00a8be24);
        }
        if (*(s8 *)(state + 0x2727) != 1) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 20, 0, area);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
        }
    } else {
        format_text((u32)text_buffer, (u32)g_00a8bfa4);
        ((T *)(u32)screens)->draw_button(110, 80, 235, 100, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 1, 0);
    }
    strcpy((s8 *)text_buffer, (s8 *)(state + 3652));
    if (*(s32 *)(state + 0x26c3) == 0) {
        strcat((s8 *)text_buffer, (s8 *)g_00989ad8);
    }
    ((T *)(u32)screens)->draw_label(110, 105, 440, 140, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    if (*(s8 *)(state + 3703) != 0) {
        format_text((u32)text_buffer, (u32)g_00a8be18);
        ((T *)(u32)screens)->draw_label(340, 105, 440, 125, 1, 0, 76, 1, yellow_colour, (u32)text_buffer, 1);
    }
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(450, 105, 780, 140, 3, 0, 1, 0, 1, 0, -1);
    format_text((u32)text_buffer, (u32)g_00a8be0c);
    if (*(s8 *)(state + 0x2727) == 1) {
        ((T *)(u32)screens)->add_label(table_2, 0, 0, 2096, g_00aebdd6, 12, 1, light_grey_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(table_2, 0, 0, 48, g_00aebdd6, 12, 1, light_grey_colour, (u32)text_buffer, 21, 1);
    }
    format_text((u32)text_buffer, (u32)g_00a8be00);
    if (*(s8 *)(state + 0x2727) == 2) {
        ((T *)(u32)screens)->add_label(table_2, 1, 0, 2096, g_00aebdd6, 12, 1, light_grey_colour, (u32)text_buffer);
    } else if (*(s32 *)(state + 3648) == 0) {
        ((T *)(u32)screens)->add_button(table_2, 1, 0, 48, g_00aebdd6, 12, 1, light_grey_colour, (u32)text_buffer, 21, 2);
    } else {
        ((T *)(u32)screens)->add_label(table_2, 1, 0, 48, g_00aebdd6, 44, 1, light_grey_colour, (u32)text_buffer);
    }
    format_text((u32)text_buffer, (u32)g_00a8bdf0);
    if (*(s8 *)(state + 0x2727) == 3) {
        ((T *)(u32)screens)->add_label(table_2, 2, 0, 2096, g_00aebdd6, 12, 1, light_grey_colour, (u32)text_buffer);
    } else if (*(s32 *)(state + 3648) == 0) {
        ((T *)(u32)screens)->add_button(table_2, 2, 0, 48, g_00aebdd6, 12, 1, light_grey_colour, (u32)text_buffer, 21, 3);
    } else {
        ((T *)(u32)screens)->add_label(table_2, 2, 0, 48, g_00aebdd6, 44, 1, light_grey_colour, (u32)text_buffer);
    }
    if (tab != 1 && tab != 3 && tab != 4 && tab != 5) {
        if (tab == 2) {
            *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7) += *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 8);
        } else if (tab != 6) {
            value_68 = *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 5) + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 6);
            *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 6) = 0;
            value_67 = value_68 + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7);
            *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7) = 0;
            *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 5) = value_67 + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 8);
        } else {
            goto L244_l;
        }
    } else {
        value_66 = *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 6) + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7) + *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 8);
        *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 7) = 0;
        *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 6) = value_66;
    }
    *(s8 *)((*(u8 (*)[9])(whole_frame + 60)) + 8) = 0;
L244_l:;
    ;
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 440, 545, 1, 0, 1, 0, 2, 0, -1);
    if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 136)) != 0) {
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 440, 545, 9, (u32)(*(u8 (*)[9])(whole_frame + 60)), 21, 0, 1, 0, -1);
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 440, 545, 2, (u32)&(*(s16 *)(whole_frame + 98)), 21, 0, 1, 0, -1);
        ((T *)(u32)screens)->add_label(table, 5, 0, 16, black_colour, 12, 1, light_grey_colour, (u32)(*(u8 (*)[200])(whole_frame + 136)));
        row = 1;
    } else {
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 153, 440, 537, 9, (u32)(*(u8 (*)[9])(whole_frame + 60)), 20, 0, 1, 0, -1);
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 153, 440, 537, 2, (u32)&(*(s16 *)(whole_frame + 98)), 20, 0, 1, 0, -1);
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
                        value_65 = -1;
                        value_64 = param_c_3;
                    } else {
                        value_65 = *(s8 *)(param_c_3 + state + 0x4a54);
                        value_64 = param_c_3;
                    }
                    if (shirt == value_65) {
                        if (value_64 < 11) {
                            format_text((u32)text_buffer, (u32)g_00a8bddc, param_c_3 + 1);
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
                    param_c_3 = value_64 + 1;
                }
            } else {
                *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = 0;
                do {
                    shirt_person_3 = ((T *)state)->get_shirt_person(*(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4), 0);
                    if (shirt_person_3 != 0 && *(s32 *)shirt_person_3 == *(s32 *)(state + 0x4a20)) {
                        value_62 = *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 4);
                        goto L278_l;
                    }
                    value_63 = *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) += 1;
                } while (value_63 < 20);
                value_62 = -1;
            L278_l:;
                ;
                if (shirt != value_62) {
                    *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) = 0;
                    do {
                        shirt_person_2 = ((T *)state)->get_shirt_person(*(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8), 0);
                        if (shirt_person_2 != 0 && *(s32 *)shirt_person_2 == *(s32 *)(state + 0x4a20)) {
                            if (*(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) == -1) {
                                break;
                            }
                            goto L300_l;
                        }
                        value_61 = *(s8 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) += 1;
                    } while (value_61 < 20);
                    if (shirt != 0) {
                        goto L300_l;
                    }
                }
                format_text((u32)text_buffer, (u32)g_00a8bdd4);
                if (*(s32 *)(state + 3648) == 0) {
                    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = 0;
                    do {
                        shirt_person = ((T *)state)->get_shirt_person(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8), 0);
                        if (shirt_person != 0 && *(s32 *)shirt_person == *(s32 *)(state + 0x4a20)) {
                            if (*(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) == -1) {
                                break;
                            }
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(66, 0, 0, 0, 0, 5, row, 1, 0, 0, 12, 1, yellow_colour, (u32)text_buffer, 0, 23, 0, table);
                            goto L300_l;
                        }
                        value_60 = *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) += 1;
                    } while (value_60 < 20);
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(66, 0, 0, 0, 0, 5, row, 1, 0, 0, 12, 1, silver_colour, (u32)text_buffer, 0, 23, 0, table);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 5, row, 1, 0, 0, 12, 1, yellow_colour, (u32)text_buffer, 0, 23, 0, table);
                }
            }
        }
    L300_l:;
        ;
        if (shirt < 11) {
            *(s16 *)(*(u8 (*)[12])(whole_frame + 48)) = navy_colour;
        } else {
            *(s16 *)(*(u8 (*)[12])(whole_frame + 48)) = g_00de1f36;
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
                    value_59 = *(s32 *)(state + 4);
                    if (value_59 != 0 && *(s32 *)(state + 12) != 0 && (s8)(*(s8 *)(*(s8 *)(state + 3561) * 208 + value_59 + 0x9049) - *(s8 *)(state + 0x4a1f)) > 0) {
                        goto L318_l;
                    }
                }
                ((T *)(u32)screens)->add_label(table, 0, row, 48, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 12, 1, light_grey_colour, (u32)text_buffer);
                goto L317_l;
            }
        L318_l:;
            ;
            colour_e_2 = light_grey_colour;
            if (*(s32 *)(state + 3648) == 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(66, 0, 0, 0, 0, 0, row, 48, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 12, 1, colour_e_2, (u32)text_buffer, 0, 25, shirt, table);
                goto L323_l;
            }
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, row, 48, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 12, 1, colour_e_2, (u32)text_buffer, 0, 25, shirt, table);
            goto L323_l;
        }
        ((T *)(u32)screens)->add_label(table, 0, row, 48, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 44, 1, light_grey_colour, (u32)text_buffer);
    L317_l:;
        ;
    L323_l:;
        ;
        if (*(s32 *)(state + 3648) == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(770, 0, 0, 0, 0, 0, row, 1, 0, 0, 12, 1, 0, 0, 0, 22, shirt, table);
        }
        if (((T *)state)->get_shirt_byte_36(shirt, 0) != 0) {
            if (((T *)state)->get_shirt_byte_36_2(shirt, 0) != 0) {
                ((T *)(u32)screens)->add_label(table, 2, row, 0x20030, yellow_colour, 12, 1, black_colour, 0);
                ((T *)(u32)screens)->add_label(table, 2, row, 0x40030, red_colour, 12, 1, black_colour, 0);
            } else {
                ((T *)(u32)screens)->add_label(table, 2, row, 0x20030, yellow_colour, 12, 1, black_colour, 0);
            }
        } else if (((T *)state)->get_shirt_byte_36_2(shirt, 0) != 0) {
            ((T *)(u32)screens)->add_label(table, 2, row, 0x20030, red_colour, 12, 1, black_colour, 0);
        }
        if (tab == 1) {
            value_58 = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
            if (value_58 != 0) {
                player_2 = *(s32 *)(value_58 + 97);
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
                value_57 = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
                if (value_57 != 0 && *(s32 *)(value_57 + 97) != 0) {
                    if (is_human_club(*(s32 *)state) != 0) {
                        ((T *)player_stats)->format_player_stat(*(s32 *)(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) + 97), 5, 2, (u32)text_buffer, 2000, 1, 0, 1);
                    } else {
                        ((T *)player_stats)->format_player_stat(*(s32 *)(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) + 97), 6, 2, (u32)text_buffer, 2000, 1, 0, 1);
                    }
                } else {
                    goto L517_l;
                }
            } else {
                if (tab == 4) {
                    value_56 = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
                    if (value_56 != 0) {
                        player = *(s32 *)(value_56 + 97);
                        if (player != 0) {
                            ((T *)player_stats)->format_recent_ratings(player, (u32)text_buffer, 2000);
                            if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                                ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                                goto L517_l;
                            }
                            ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer);
                            goto L517_l;
                        }
                        goto L517_l;
                    }
                    goto L517_l;
                }
                if (tab == 5) {
                    value_55 = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
                    if (value_55 != 0 && *(s32 *)(value_55 + 97) != 0) {
                        if (is_human_club(*(s32 *)state) != 0) {
                            ((T *)player_stats)->format_player_stat(*(s32 *)(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) + 97), 5, 17, (u32)text_buffer, 2000, 1, 0, 1);
                        } else {
                            ((T *)player_stats)->format_player_stat(*(s32 *)(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) + 97), 6, 17, (u32)text_buffer, 2000, 1, 0, 1);
                        }
                    } else {
                        goto L517_l;
                    }
                } else {
                    if (tab != 2 && tab != 6) {
                        if (((T *)state)->get_shirt_position(shirt, (u32)(*(u8 (*)[6])(whole_frame + 0)), 0) != 0) {
                            value_54 = ((T *)(state + 3652))->fn_005b5270(*(s32 *)(*(u8 (*)[6])(whole_frame + 0)));
                            if (tab == 7) {
                                if ((value_54 & 1) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bda8, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(2, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 2) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bd7c, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(4, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 4) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bd50, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(8, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 8) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bd24, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(16, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 16) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bcf8, (u32)empty_text);
                                    bit_number = get_bit_number(1, 0);
                                } else {
                                    goto L517_l;
                                }
                            } else if (tab == 8) {
                                if ((value_54 & 512) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bcd8, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(1024, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 1024) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bcb8, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(2048, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 2048) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bc98, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x1000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 0x1000) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bc78, (u32)empty_text);
                                    bit_number = get_bit_number(512, 0);
                                } else {
                                    goto L517_l;
                                }
                            } else if (tab == 9) {
                                if ((value_54 & 0x2000) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bc58, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x4000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 0x4000) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bc3c, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x8000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 0x8000) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bc1c, (u32)empty_text);
                                    bit_number = get_bit_number(0x2000, 0);
                                } else {
                                    goto L517_l;
                                }
                            } else if (tab == 10) {
                                if ((value_54 & 32) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bbfc, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(64, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 64) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bbdc, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(128, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 128) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bbbc, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(256, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 256) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bb9c, (u32)empty_text);
                                    bit_number = get_bit_number(32, 0);
                                } else {
                                    goto L517_l;
                                }
                            } else if (tab == 11) {
                                if ((value_54 & 0x10000) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bb5c, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x40000000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 0x40000000) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bb24, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x20000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 0x20000) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8bae4, (u32)empty_text);
                                    bit_number = get_bit_number(0x10000, 0);
                                } else {
                                    goto L517_l;
                                }
                            } else if (tab == 12) {
                                if ((value_54 & 0x40000) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8baa4, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x80000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 0x80000) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8ba6c, (u32)empty_text);
                                    ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x80000000u, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                }
                                if ((value_54 & 0x80000000i64) != 0) {
                                    format_text((u32)text_buffer, (u32)g_00a8ba2c, (u32)empty_text);
                                    bit_number = get_bit_number(0x40000, 0);
                                } else {
                                    goto L517_l;
                                }
                            } else {
                                if (tab == 13) {
                                    if ((value_54 & 0x100000) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8cc);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x200000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((value_54 & 0x200000) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8d0);
                                        bit_number = get_bit_number(0x100000, 0);
                                        goto L393_l;
                                    }
                                    goto L517_l;
                                }
                                if (tab == 14) {
                                    if ((value_54 & 0x400000) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8cc);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x800000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((value_54 & 0x800000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8d0);
                                        bit_number = get_bit_number(0x400000, 0);
                                        goto L393_l;
                                    }
                                    goto L517_l;
                                }
                                if (tab == 15) {
                                    if ((value_54 & 0x1000000) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8cc);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x2000000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((value_54 & 0x2000000) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8d0);
                                        bit_number = get_bit_number(0x1000000, 0);
                                        goto L393_l;
                                    }
                                    goto L517_l;
                                }
                                if (tab == 16) {
                                    if ((value_54 & 0x4000000) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8cc);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x8000000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((value_54 & 0x8000000) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8d0);
                                        bit_number = get_bit_number(0x4000000, 0);
                                        goto L393_l;
                                    }
                                    goto L517_l;
                                }
                                if (tab == 17) {
                                    if ((value_54 & 0x10000000) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8cc);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0x20000000, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((value_54 & 0x20000000) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8d0);
                                        bit_number = get_bit_number(0x10000000, 0);
                                        goto L393_l;
                                    }
                                    goto L517_l;
                                }
                                if (tab == 18) {
                                    if ((value_54 & 0x200000000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8cc);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0, 1) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((value_54 & 0x100000000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8d0);
                                        bit_number = get_bit_number(0, 2);
                                        goto L393_l;
                                    }
                                    goto L517_l;
                                }
                                if (tab == 19) {
                                    if ((value_54 & 0x800000000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8cc);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 26, (u8)(get_bit_number(0, 4) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((value_54 & 0x400000000i64) != 0) {
                                        format_text((u32)text_buffer, (u32)g_0098e8d0);
                                        bit_number = get_bit_number(0, 8);
                                        goto L393_l;
                                    }
                                    goto L517_l;
                                }
                                if (tab == 20) {
                                    man_status = ((T *)(state + 3652))->get_man_status(*(s32 *)(*(u8 (*)[6])(whole_frame + 0)));
                                    if ((s8)(man_status & 1) != 0) {
                                        format_text((u32)text_buffer, (u32)g_00a8ba0c, (u32)empty_text);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer, 27, (u8)(get_bit_number(2, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((s8)(man_status & 2) != 0) {
                                        format_text((u32)text_buffer, (u32)g_00a8b9e8, (u32)empty_text);
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 27, (u8)(get_bit_number(4, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                    }
                                    if ((s8)(man_status & 4) != 0) {
                                        marking_target = ((T *)state)->fn_008abb50(shirt, 0);
                                        if (marking_target != 0) {
                                            format_person_name(marking_target, (u32)(*(u8 (*)[200])(whole_frame + 1108)), 200, 6);
                                            format_text((u32)text_buffer, (u32)g_00a8b9ac, (u32)(*(u8 (*)[200])(whole_frame + 1108)), (u32)empty_text);
                                        } else {
                                            format_text((u32)text_buffer, (u32)g_00a8b984, (u32)empty_text);
                                        }
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 27, (u8)(get_bit_number(1, 0) & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                                        goto L401_l;
                                    }
                                    goto L517_l;
                                }
                                if (tab == 21) {
                                    marker = ((T *)state)->get_marker_of_shirt(shirt, 0);
                                    if (marker != 0) {
                                        format_person_name(marker, (u32)text_buffer, 2000, 6);
                                        if (is_human_club(*(s32 *)state) != 0) {
                                            ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 2012, marker);
                                            goto L401_l;
                                        }
                                        ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 2007, marker);
                                        goto L401_l;
                                    }
                                    text_colour = yellow_colour;
                                    strcpy((s8 *)text_buffer, (s8 *)g_00a8b980);
                                    ((T *)(u32)screens)->add_label(table, 5, row, 1, 0, 12, 1, text_colour, (u32)text_buffer);
                                    goto L517_l;
                                }
                                goto L517_l;
                            }
                        L393_l:;
                            ;
                            ((T *)(u32)screens)->add_button(table, 5, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer, 26, (u8)(bit_number & 63) | (u8)(*(s8 *)(*(u8 (*)[6])(whole_frame + 0)) & 63) * 64);
                        L401_l:;
                            ;
                            goto L517_l;
                        }
                        goto L517_l;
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
                                format_text((u32)text_buffer, (u32)g_0098e98c);
                            }
                            if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                                ((T *)(u32)screens)->add_label(table, 7, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                                goto L517_l;
                            }
                            ((T *)(u32)screens)->add_label(table, 7, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer);
                            goto L517_l;
                        }
                        goto L517_l;
                    }
                    shirt_byte_27 = ((T *)state)->get_shirt_byte_27(shirt, 0);
                    if (shirt_byte_27 > 0) {
                        print_to_text((u32)text_buffer, (u32)number_format, shirt_byte_27);
                        ((T *)(u32)screens)->add_label(table, 7, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        shirt_byte_36_3 = ((T *)state)->get_shirt_byte_36_3(shirt, 0);
                        if (shirt_byte_36_3 > 0) {
                            print_to_text((u32)text_buffer, (u32)number_format, shirt_byte_36_3);
                            ((T *)(u32)screens)->add_label(table, 8, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                            goto L517_l;
                        }
                        goto L517_l;
                    }
                    goto L517_l;
                }
            }
            if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)screens)->add_label(table, 6, row, 1, 0, 12, 1, grey_colour, (u32)text_buffer);
            }
        }
    L517_l:;
        ;
        ((T *)state)->format_shirt_player_name(shirt, (u32)text_buffer, 2000, 1, 1, 0);
        if (*(s8 *)text_buffer != 0) {
            param_c_2 = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
            if (param_c_2 != 0) {
                if (((T *)state)->is_shirt_on_team(shirt, 0) != 0) {
                    if (is_human_club(*(s32 *)state) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, pale_cyan_colour, (u32)text_buffer, 0, 2012, param_c_2, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, pale_cyan_colour, (u32)text_buffer, 0, 2007, param_c_2, table);
                    }
                } else if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                    if (is_human_club(*(s32 *)state) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, light_grey_colour, (u32)text_buffer, 0, 2012, param_c_2, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, 4, row, 1, 0, 0, 1, 2, light_grey_colour, (u32)text_buffer, 0, 2007, param_c_2, table);
                    }
                } else if (is_human_club(*(s32 *)state) != 0) {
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
            goto L566_l;
        }
    }
    if (*(s8 *)(state + 3563) == 2) {
        colour_2 = *(s32 *)(*(s32 *)state + 143);
        if (colour_2 != 0 && get_colour_group(colour_2) == 5) {
            goto L566_l;
        }
    }
    if (*(s8 *)(state + 3563) == 3) {
        colour = *(s32 *)(*(s32 *)state + 151);
        if (colour != 0 && get_colour_group(colour) == 5) {
            goto L566_l;
        }
    }
    value_52 = *(s32 *)g_00de1e18;
    *(s16 *)((*(u8 (*)[10])(whole_frame + 100)) + 4) = black_colour;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4) = value_52;
    goto L568_l;
L566_l:;
    ;
    value_53 = yellow_colour;
    *(s16 *)((*(u8 (*)[10])(whole_frame + 100)) + 4) = black_colour;
    *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 4) = value_53;
L568_l:;
    ;
    if (*(s8 *)(state + 0x2727) == 1) {
        if (*(s32 *)(state + 3648) == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 28, 0, -1);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 28, 0, -1);
        }
        slot = 0;
        do {
            if (((T *)state)->find_shirt_at_position(slot, (u32)(*(u8 (*)[10])(whole_frame + 100)), 0) > -1) {
                value_50 = state + 3652;
                if (((T *)value_50)->find_duplicate_slot(slot, (u32)&(*(s32 *)(whole_frame + 112))) != 0) {
                    slot_player_4 = ((T *)value_50)->get_slot_player(slot, 0);
                    slot_player_3 = ((T *)value_50)->get_slot_player(slot, 1);
                    if ((s16)slot_player_4 != (s16)slot_player_3) {
                        if (*(s32 *)(state + 4) != 0) {
                            club_3 = state + 0x2735;
                        } else {
                            club_3 = 0;
                        }
                        get_position_on_pitch(slot_player_4, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 76)), (u32)&(*(s32 *)(whole_frame + 72)), ((T *)value_50)->fn_005b2e80(slot_player_4, club_3));
                        split_position_mask(slot_player_4, (u32)&(*(s16 *)(whole_frame + 132)), (u32)&(*(s16 *)(whole_frame + 122)));
                        split_position_mask(slot_player_3, (u32)&(*(s16 *)(whole_frame + 134)), (u32)&(*(s16 *)(whole_frame + 130)));
                        value_51 = *(s32 *)(state + 4);
                        if (*&(*(s16 *)(whole_frame + 122)) != *&(*(s16 *)(whole_frame + 130))) {
                            if (value_51 != 0) {
                                has_player_in_formation = ((T *)value_50)->fn_005b2e80(slot_player_3, state + 0x2735);
                            } else {
                                has_player_in_formation = ((T *)value_50)->fn_005b2e80(slot_player_3, 0);
                            }
                        } else {
                            if (value_51 != 0) {
                                club_2 = state + 0x2735;
                            } else {
                                club_2 = 0;
                            }
                            has_player_in_formation = ((T *)value_50)->fn_005b2e80(slot_player_4, club_2);
                        }
                        get_position_on_pitch(slot_player_3, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 80)), (u32)(*(u8 (*)[6])(whole_frame + 92)), has_player_in_formation);
                        slot_2 = ((T *)value_50)->find_slot_of_player(slot_player_3);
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
                            *(s32 *)(*(u8 (*)[12])(whole_frame + 48)) = *(s32 *)g_00de1d0c;
                        } else {
                            *(s16 *)(*(u8 (*)[12])(whole_frame + 48)) = mid_green_colour;
                        }
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *&(*(s32 *)(whole_frame + 76)), *&(*(s32 *)(whole_frame + 72)), bottom_3, style_3, 0, 0, 0x2400, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                        style_2 = *(s32 *)(*(u8 (*)[6])(whole_frame + 92));
                        bottom_2 = *&(*(s32 *)(whole_frame + 80));
                        value_49 = *&(*(s32 *)(whole_frame + 72)) - style_2;
                        value_48 = bottom_2 - *&(*(s32 *)(whole_frame + 76));
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = style_2;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) = bottom_2;
                        number_2 = atan2((double)value_49, (double)value_48);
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
                value_47 = state + 3652;
                if (((T *)value_47)->find_duplicate_slot(position_2, (u32)&(*(s32 *)(whole_frame + 112))) != 0) {
                    slot_player_2 = ((T *)value_47)->get_slot_player(position_2, 0);
                    if (*(s32 *)(state + 4) != 0) {
                        club = state + 0x2735;
                    } else {
                        club = 0;
                    }
                    get_position_on_pitch(slot_player_2, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 44)), *&(*(s32 *)(whole_frame + 40)), *&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 76)), (u32)&(*(s32 *)(whole_frame + 72)), ((T *)value_47)->fn_005b2e80(slot_player_2, club));
                    if (*(s32 *)(*(u8 (*)[10])(whole_frame + 100)) == 0) {
                        colour_e = *(s32 *)((*(u8 (*)[10])(whole_frame + 100)) + 4);
                        value_46 = slot_player_2 & 1;
                        if (value_46 == 0) {
                            colour_e = *(s32 *)(*(u8 (*)[6])(whole_frame + 124));
                        }
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = colour_e;
                        if (value_46 != 0) {
                            value_45 = *(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4);
                        } else {
                            value_45 = *(s32 *)(*(u8 (*)[6])(whole_frame + 116));
                        }
                        value_41 = yellow_colour;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = value_45;
                        result = (u16)value_41;
                    } else {
                        value_40 = mid_green_colour;
                        value_44 = g_00de1d0e;
                        *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = value_40;
                        *(s16 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = value_44;
                        colour_e = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4);
                        result = (u16)value_40;
                    }
                    colour_d_2 = *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4);
                    ((T *)state)->format_shirt_number(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8), (u32)text_buffer, 2000, 0, 0);
                    if (*&(*(s32 *)(whole_frame + 112)) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *&(*(s32 *)(whole_frame + 76)) - 17, *&(*(s32 *)(whole_frame + 72)) - 22, *&(*(s32 *)(whole_frame + 76)) + 9, *&(*(s32 *)(whole_frame + 72)) + 4, 0, 0, 0x10030, colour_d_2, colour_d_2, 0, 1, colour_e, (u32)empty_text, 0, 0, 0, -1);
                    }
                    value_42 = *&(*(s32 *)(whole_frame + 72));
                    style = value_42 + 8;
                    value_43 = *&(*(s32 *)(whole_frame + 76));
                    bottom = value_43 + 13;
                    if (*(s32 *)(state + 3648) == 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(582, value_43 - 13, value_42 - 18, bottom, style, 0, 0, 0x10030, colour_d_2, colour_d_2, 0, 1, colour_e, (u32)text_buffer, 0, 29, param_c, -1);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(838, *&(*(s32 *)(whole_frame + 76)) - 13, *&(*(s32 *)(whole_frame + 72)) - 18, *&(*(s32 *)(whole_frame + 76)) + 13, *&(*(s32 *)(whole_frame + 72)) + 8, 0, 0, 0x10020, colour_d_2, colour_d_2, 0, 1, colour_e, 0, 0, 30, param_c, -1);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, value_43 - 13, value_42 - 18, bottom, style, 0, 0, 0x10030, colour_d_2, colour_d_2, 0, 1, colour_e, (u32)text_buffer, 0, 29, param_c, -1);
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
        value_37 = 0;
        do {
            value_38 = 0;
            do {
                value_39 = *&(*(s32 *)(whole_frame + 36));
                if (*(s32 *)(state + 3648) == 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(774, value_37 * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), value_39 - (value_38 + 1) * (value_39 - *&(*(s32 *)(whole_frame + 44))) / 4, (value_37 + 1) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), value_39 - value_38 * (value_39 - *&(*(s32 *)(whole_frame + 44))) / 4, 0, 0, 0x2220, g_00de1e1e, g_00de1e1e, 0, 0, 0, 0, 0, 31, value_38 + value_37 * 100, -1);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, value_37 * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), value_39 - (value_38 + 1) * (value_39 - *&(*(s32 *)(whole_frame + 44))) / 4, (value_37 + 1) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), value_39 - value_38 * (value_39 - *&(*(s32 *)(whole_frame + 44))) / 4, 0, 0, 0x2220, g_00de1e1e, g_00de1e1e, 0, 0, 0, 0, 0, 31, value_38 + value_37 * 100, -1);
                }
                value_38 = value_38 + 1;
            } while (value_38 < 4);
            value_37 = value_37 + 1;
        } while (value_37 < 3);
        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = *(s32 *)(state + 0x2729);
        if (*(s32 *)(state + 0x2731) != 0) {
            position = 0;
            do {
                if (((T *)state)->find_shirt_at_position(position, (u32)(*(u8 (*)[10])(whole_frame + 100)), 0) > -1) {
                    value_35 = state + 3652;
                    if (((T *)value_35)->check_place_rivalry(position, (s8)(*(s8 *)(state + 0x2727) == 2), *(s32 *)(state + 0x2729), (u32)&(*(s32 *)(whole_frame + 112))) != 0) {
                        ((T *)state)->reset_position(position, (u32)(*(u8 (*)[8])(whole_frame + 84)));
                        value_33 = *(s32 *)(*(u8 (*)[12])(whole_frame + 12));
                        value_32 = *&(*(s32 *)(whole_frame + 40)) - value_33;
                        value_36 = *(s16 *)(*(u8 (*)[8])(whole_frame + 84)) * value_32 / 27 + value_33;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = value_36;
                        value_34 = *&(*(s32 *)(whole_frame + 36)) - (*&(*(s32 *)(whole_frame + 36)) - *&(*(s32 *)(whole_frame + 44))) * *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 2) / 36;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) = value_34;
                        value_31 = value_32 / 27;
                        value_30 = value_34 - value_31;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = value_36 + value_31;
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
                            ((T *)value_35)->fn_005b3c70(position, (s8)(*(s8 *)(state + 0x2727) == 2), *(s32 *)(state + 0x2729), (u32)(*(u8 (*)[8])(whole_frame + 84)));
                        }
                        value_25 = *(s32 *)(*(u8 (*)[12])(whole_frame + 12));
                        value_24 = *&(*(s32 *)(whole_frame + 40)) - value_25;
                        value_28 = *(s16 *)(*(u8 (*)[8])(whole_frame + 84)) * value_24 / 27 + value_25;
                        value_26 = *&(*(s32 *)(whole_frame + 36)) - (*&(*(s32 *)(whole_frame + 36)) - *&(*(s32 *)(whole_frame + 44))) * *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 2) / 36;
                        value_23 = value_24 / 27;
                        value_22 = value_26 - value_23;
                        value_29 = value_28 + value_23;
                        if (*(s32 *)(*(u8 (*)[10])(whole_frame + 100)) == 0) {
                            *(s32 *)(*(u8 (*)[12])(whole_frame + 48)) = *(s32 *)g_00de1f38;
                        } else {
                            *(s16 *)(*(u8 (*)[12])(whole_frame + 48)) = mid_green_colour;
                        }
                        value_27 = (value_26 - value_22) / 2;
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (*(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) - *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4)) / 2 + *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), (*(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) - value_30) / 2 + value_30, (value_29 - value_28) / 2 + value_28, value_27 + value_22, 0, 0, 0x2400, *(s32 *)(*(u8 (*)[12])(whole_frame + 48)), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                    }
                }
                position = position + 1;
            } while (position < 11);
            value_21 = *(u32 *)(state + 0x272d);
            value_20 = value_21 >> 16;
            if ((s16)value_21 != *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) || (s16)value_20 != *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 10)) {
                value_18 = *&(*(s32 *)(whole_frame + 36));
                value_19 = (s16)value_20;
                value_17 = value_18 - *&(*(s32 *)(whole_frame + 44));
                value_16 = value_19 * value_17 / 4;
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (s16)value_21 * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)) - 1, value_18 - (value_19 + 1) * value_17 / 4 - 1, ((s16)value_21 + 1) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)) + 1, value_18 - value_16 + 1, 0, 0, 0x2220, g_00de1e22, g_00de1e22, 0, 0, 0, 0, 0, 0, 0, -1);
            }
        }
        value_15 = *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 10);
        value_14 = *&(*(s32 *)(whole_frame + 36));
        value_13 = value_14 - *&(*(s32 *)(whole_frame + 44));
        value_12 = value_15 * value_13 / 4;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)) - 1, value_14 - (value_15 + 1) * value_13 / 4 - 1, (*(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) + 1) * (*&(*(s32 *)(whole_frame + 40)) - *(s32 *)(*(u8 (*)[12])(whole_frame + 12))) / 3 + *(s32 *)(*(u8 (*)[12])(whole_frame + 12)) + 1, value_14 - value_12 + 1, 0, 0, 0x2220, g_00de1e1c, g_00de1e1c, 0, 0, 0, 0, 0, 0, 0, -1);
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
                    ((T *)(state + 3652))->fn_005b3c70(i, (s8)(*(s8 *)(state + 0x2727) == 2), *(s32 *)(state + 0x2729), (u32)(*(u8 (*)[8])(whole_frame + 84)));
                }
                value_5 = *(s32 *)(*(u8 (*)[12])(whole_frame + 12));
                value_4 = *&(*(s32 *)(whole_frame + 40)) - value_5;
                value_8 = *(s16 *)(*(u8 (*)[8])(whole_frame + 84)) * value_4 / 27 + value_5;
                value_6 = *&(*(s32 *)(whole_frame + 36)) - (*&(*(s32 *)(whole_frame + 36)) - *&(*(s32 *)(whole_frame + 44))) * *(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 2) / 36;
                value_3 = value_4 / 27;
                value_9 = value_3 + value_8;
                value_2 = value_6 - value_3;
                slot_player = ((T *)(state + 3652))->get_slot_player(i, 0);
                if (*(s32 *)(*(u8 (*)[10])(whole_frame + 100)) == 0) {
                    value_11 = slot_player & 1;
                    if (value_11 != 0) {
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = *(s32 *)((*(u8 (*)[10])(whole_frame + 100)) + 4);
                    } else {
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = *(s32 *)(*(u8 (*)[6])(whole_frame + 124));
                    }
                    if (value_11 != 0) {
                        colour_d = *(s32 *)((*(u8 (*)[8])(whole_frame + 84)) + 4);
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = colour_d;
                    } else {
                        colour_d = *(s32 *)(*(u8 (*)[6])(whole_frame + 116));
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = colour_d;
                    }
                } else {
                    value_10 = mid_green_colour;
                    *(s16 *)((*(u8 (*)[12])(whole_frame + 48)) + 4) = g_00de1d0e;
                    *(s16 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = value_10;
                    colour_d = *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 4);
                }
                ((T *)state)->format_shirt_number(*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8), (u32)text_buffer, 2000, 0, 0);
                if (*&(*(s32 *)(whole_frame + 112)) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, (value_9 - value_8) / 2 + value_8 - 17, (value_6 - value_2) / 2 + value_2 - 17, (value_9 - value_8) / 2 + value_8 + 9, (value_6 - value_2) / 2 + value_2 + 9, 0, 0, 0x10030, colour_d, colour_d, 0, 1, *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), (u32)empty_text, 0, 0, 0, -1);
                }
                if (*(s32 *)(state + 3648) == 0) {
                    value = value_2 + (value_6 - value_2) / 2;
                    value_7 = value_8 + (value_9 - value_8) / 2;
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(582, value_7 - 13, value - 13, value_7 + 13, value + 13, 0, 0, 0x10030, colour_d, colour_d, 0, 1, *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), (u32)text_buffer, 0, 29, *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8), -1);
                } else {
                    value = value_2 + (value_6 - value_2) / 2;
                    value_7 = value_8 + (value_9 - value_8) / 2;
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, value_7 - 13, value - 13, value_7 + 13, value + 13, 0, 0, 0x10030, colour_d, colour_d, 0, 1, *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), (u32)text_buffer, 0, 29, *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8), -1);
                }
                if (((T *)state)->is_position_highlighted(i) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, value_7 - 14, value - 14, value_7 + 14, value + 14, 0, 0, 0x10020, 0, 0, 0, 1, *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), 0, 0, 0, 0, -1);
                }
            }
            i = i + 1;
            *(s32 *)((*(u8 (*)[12])(whole_frame + 48)) + 8) += 1;
        } while (i < 11);
    }
    if (*(s32 *)(state + 3648) == 0) {
        button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&(*(s16 *)(whole_frame + 110)), 1, 0, 1, 0, -1);
        format_text((u32)text_buffer, (u32)g_0098a1a0);
        ((T *)(u32)screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 32, 0);
        format_text((u32)text_buffer, (u32)g_00990f7c);
        return ((T *)(u32)screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 33, 0);
    }
    has_more = ((T *)(u32)screens)->is_newest_page();
    return add_back_next_buttons(((T *)(u32)screens)->is_first_page(0) == 0, has_more == 0);
}
