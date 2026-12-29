#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 g_00988004[];
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098ee70[];
extern "C" u8 g_0098f92c[];
extern "C" u8 g_0098f950[];
extern "C" u8 g_0098f974[];
extern "C" u8 g_0098f984[];
extern "C" u8 g_0098f99c[];
extern "C" u8 g_0098f9b0[];
extern "C" u8 g_0098f9bc[];
extern "C" u8 g_0098f9d0[];
extern "C" u8 g_0098f9dc[];
extern "C" u8 g_0098f9e4[];
extern "C" u8 g_0098fa04[];
extern "C" u8 g_0098fa24[];
extern "C" u8 g_0098fa44[];
extern "C" u8 g_0098fa54[];
extern "C" u8 g_0098fa64[];
extern "C" u8 g_0098fa74[];
extern "C" u8 g_0098fa84[];
extern "C" u8 g_0098fa94[];
extern "C" u8 g_0098faa8[];
extern "C" u8 g_0098fab8[];
extern "C" u8 g_0098fac8[];
extern "C" u8 g_0098fadc[];
extern "C" u8 text_format_2[];  // g_0098fb04
extern "C" u8 g_0098fb0c[];
extern "C" u8 g_0098fb1c[];
extern "C" u8 g_0098fb2c[];
extern "C" u8 g_0098fb38[];
extern "C" u8 g_0098fb44[];
extern "C" u8 g_0098fb50[];
extern "C" u8 g_0098fb5c[];
extern "C" u8 g_0098fb68[];
extern "C" u8 g_0098fb70[];
extern "C" u8 g_0098fb8c[];
extern "C" u8 g_0098fba8[];
extern "C" u8 g_0098fbd0[];
extern "C" u8 g_0098fbf4[];
extern "C" u8 g_0098fc20[];
extern "C" u8 g_0098fc48[];
extern "C" u8 g_0098fc60[];
extern "C" u8 g_0098fc78[];
extern "C" u8 g_0098fc90[];
extern "C" u8 g_0098fca8[];
extern "C" u8 number_format_2[];  // g_0098fcbc
extern "C" u8 g_0098fcc4[];
extern "C" u8 g_0098fcd4[];
extern "C" u8 g_0098fce8[];
extern "C" u8 g_0098fcfc[];
extern "C" u8 g_0098fd10[];
extern "C" u8 g_0098fd14[];
extern "C" u8 g_0098fd2c[];
extern "C" u8 g_0098fd44[];
extern "C" u8 g_0098fd5c[];
extern "C" u8 g_0098fd74[];
extern "C" u8 g_0098fd8c[];
extern "C" u8 g_0098fda4[];
extern "C" u8 g_0098fdc4[];
extern "C" u8 g_0098fde4[];
extern "C" u8 g_0098fe04[];
extern "C" u8 g_0098fe2c[];
extern "C" u8 g_0098fe54[];
extern "C" u8 g_0098fe7c[];
extern "C" u8 decimal_format[];  // g_0098fe94
extern "C" u8 g_0098fe9c[];
extern "C" u8 g_0098feb8[];
extern "C" u8 g_0098fed4[];
extern "C" u8 g_0098fee8[];
extern "C" u8 g_0098ff14[];
extern "C" u8 g_0098ff28[];
extern "C" u8 g_0098ff3c[];
extern "C" u8 g_0098ff54[];
extern "C" u8 g_0098ff6c[];
extern "C" u8 g_0098ff80[];
extern "C" u8 g_0098ff90[];
extern "C" u8 g_0098ffb4[];
extern "C" u8 g_0098ffc8[];
extern "C" u8 g_0098ffdc[];
extern "C" u8 g_00990008[];
extern "C" u8 g_00990030[];
extern "C" u8 g_00990070[];
extern "C" u8 g_009900a4[];
extern "C" u8 g_009900f0[];
extern "C" u8 g_00990138[];
extern "C" u8 g_00990198[];
extern "C" u8 g_009901b8[];
extern "C" u8 g_009901ec[];
extern "C" u8 g_00990220[];
extern "C" u8 g_0099026c[];
extern "C" u8 g_0099027c[];
extern "C" u8 g_0099029c[];
extern "C" u8 venue_name_format[];  // g_009902a4
extern "C" u8 g_009902c8[];
extern "C" u8 g_009902ec[];
extern "C" u8 g_00990348[];
extern "C" u8 g_009903b4[];
extern "C" u8 g_009903ec[];
extern "C" u8 g_009903f8[];
extern "C" u8 g_0099041c[];
extern "C" u8 g_00990428[];
extern "C" u8 g_00990444[];
extern "C" u8 g_0099044c[];
extern "C" u8 g_00990454[];
extern "C" u8 g_00990460[];
extern "C" u8 g_00990494[];
extern "C" u8 g_0099049c[];
extern "C" u8 g_009904b0[];
extern "C" u8 g_009904c0[];
extern "C" u8 g_009904f4[];
extern "C" u8 g_00990518[];
extern "C" u8 g_00990538[];
extern "C" u8 g_00990544[];
extern "C" u8 g_00990568[];
extern "C" u8 g_00990574[];
extern "C" u8 g_00990584[];
extern "C" u8 g_0099058c[];
extern "C" u8 g_00990598[];
extern "C" s32 current_language;  // g_009b5984
extern "C" s32 SWANSEA_CITY;  // g_009d0430
extern "C" s32 CARDIFF_CITY;  // g_009d0434
extern "C" s32 WREXHAM;  // g_009d043c
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s8 g_00adab32;
extern "C" s8 name_style;  // g_00adab33
extern "C" s16 green_colour;  // g_00adab48
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 g_00ae2a38;
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 game_settings;  // g_00ae3138
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 orange_colour;  // g_00aebdd4
extern "C" s16 pale_cyan_colour;  // g_00aebde8
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s32 competition_manager;  // g_00b74318
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
s32 find_club_picture_club_screens(s32, s32);  // fn_00460450
void get_squad_statistics(s32, s32, s32);  // fn_00487840
s32 format_job_title(s32, s32, s32, s32);  // fn_0053ad00
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s32 is_eu_club(s32);  // fn_0053d7d0
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
s8 get_club_staff_list(s32, s32, s32);  // fn_00544c70
s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
s32 get_text_width(s32, s32);  // fn_005e5ad0
s32 get_font_height(s32);  // fn_005e5cd0
s32 is_managed_by_current_human(s32, s32, s32);  // fn_00600c90
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void compare_by_status_byte();  // fn_004875a0
void compare_by_status_byte_club_screens();  // fn_00487660
struct T {
    void set_scroll_line(s32);  // fn_00403320
    s32 get_symbol_length();  // fn_0043f440
    s64 get_converted_amount(s32);  // fn_0043f460
    void set_from_converted(s32, s32);  // fn_0043f4c0
    void set_from_converted(s64);  // fn_0043f4c0
    void format_amount(s32, s32, s32);  // fn_00450aa0
    void set_first_field(s32);  // fn_004671a0
    s32 get_settings_one();  // fn_004671b0
    s32 get_settings_two();  // fn_004671c0
    s32 get_settings_three();  // fn_004671d0
    s32 get_settings_four();  // fn_004671e0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s8 get_wealth_rating();  // fn_005986b0
    s64 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    void do_nothing();  // fn_005a53c0
    s32 fn_00775790(s32);
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

#pragma optimize("p", on)
void fn_00460590(s32 top, s32 bottom)
{
    u8 whole_frame[640];
    u32 o_frame_5c_plain[1];
    u32 o_frame_58_plain[1];
    u32 o_frame_54_plain[1];
    u32 o_frame_50_plain[1];


    u8 frame__28[40];
    u8 frame__20[4];
    u8 frame__4[24];





    s32 font;
    s32 symbol_length;
    s16 table;
    s32 row;
    s32 row_2;
    s16 table_2;
    s64 value;
    s64 converted_amount;
    s64 converted_amount_2;
    s64 converted_amount_3;
    s64 converted_amount_4;
    s64 converted_amount_5;
    s64 converted_amount_6;
    s64 converted_amount_7;
    s64 converted_amount_8;
    s64 value_2;
    s64 converted_amount_9;
    s64 converted_amount_10;
    s64 converted_amount_11;
    s64 converted_amount_12;
    s64 converted_amount_13;
    s64 converted_amount_14;
    s64 converted_amount_15;
    s64 converted_amount_16;
    s64 value_3;
    s64 converted_amount_17;
    s64 converted_amount_18;
    s64 converted_amount_19;
    s64 converted_amount_20;
    s64 converted_amount_21;
    s64 converted_amount_22;
    s64 converted_amount_23;
    s64 converted_amount_24;
    s32 value_4;
    u32 frame__4_2;
    u32 frame__4_3;
    s64 converted_amount_25;
    s32 value_5;
    u32 frame__4_4;
    u32 frame__4_5;
    s64 converted_amount_26;
    s32 value_6;
    u32 frame__4_6;
    u32 frame__4_7;
    s64 converted_amount_27;
    s32 value_7;
    u32 frame__4_8;
    u32 frame__4_9;
    s64 converted_amount_28;
    s32 value_8;
    u32 frame__4_10;
    u32 frame__4_11;
    s64 converted_amount_29;
    s32 value_9;
    u32 frame__4_12;
    u32 frame__4_13;
    s64 converted_amount_30;
    s32 value_10;
    u32 frame__4_14;
    u32 frame__4_15;
    s64 converted_amount_31;
    s32 value_11;
    u32 frame__4_16;
    u32 frame__4_17;
    s64 converted_amount_32;
    s64 converted_amount_33;
    s32 balance;
    s16 text_colour;
    s16 colour;
    s16 text_colour_2;
    s16 colour_2;
    s16 text_colour_3;
    s16 colour_3;
    s16 text_colour_4;
    s16 colour_4;
    s16 text_colour_5;
    s16 colour_5;
    s16 text_colour_6;
    s16 colour_6;
    s16 text_colour_7;
    s16 colour_7;
    s16 text_colour_8;
    s16 colour_8;
    s16 text_colour_9;
    s64 value_12;
    s64 converted_amount_34;
    s64 converted_amount_35;
    s64 converted_amount_36;
    s64 converted_amount_37;
    s64 converted_amount_38;
    s64 converted_amount_39;
    s64 converted_amount_40;
    s64 converted_amount_41;
    s64 value_13;
    s64 converted_amount_42;
    s64 converted_amount_43;
    s64 converted_amount_44;
    s64 converted_amount_45;
    s64 converted_amount_46;
    s64 converted_amount_47;
    s64 converted_amount_48;
    s64 converted_amount_49;
    s64 value_14;
    s64 converted_amount_50;
    s64 converted_amount_51;
    s64 converted_amount_52;
    s64 converted_amount_53;
    s64 converted_amount_54;
    s64 converted_amount_55;
    s64 converted_amount_56;
    s64 converted_amount_57;
    s32 value_15;
    u32 frame__20_2;
    u32 value_16;
    s64 converted_amount_58;
    s32 value_17;
    u32 value_18;
    u32 frame__20_3;
    s64 converted_amount_59;
    s32 value_19;
    u32 value_20;
    u32 value_21;
    s64 converted_amount_60;
    s32 value_22;
    u32 value_23;
    u32 value_24;
    s64 converted_amount_61;
    s32 value_25;
    u32 value_26;
    u32 value_27;
    s64 converted_amount_62;
    s32 value_28;
    u32 value_29;
    u32 value_30;
    s64 converted_amount_63;
    s32 value_31;
    u32 value_32;
    u32 value_33;
    s64 converted_amount_64;
    s32 value_34;
    u32 value_35;
    u32 value_36;
    s64 converted_amount_65;
    s64 converted_amount_66;
    s16 text_colour_10;
    s16 colour_9;
    s16 text_colour_11;
    s16 colour_10;
    s16 text_colour_12;
    s16 colour_11;
    s16 text_colour_13;
    s16 colour_12;
    s16 text_colour_14;
    s16 colour_13;
    s16 text_colour_15;
    s16 colour_14;
    s16 text_colour_16;
    s16 colour_15;
    s16 text_colour_17;
    s16 colour_16;
    s16 colour_17;
    s8 frame__4_18;
    s32 value_37;
    s64 converted_amount_67;
    s64 converted_amount_68;
    s64 value_38;
    s64 converted_amount_69;
    s64 converted_amount_70;
    s64 value_39;
    s64 converted_amount_71;
    s64 converted_amount_72;
    s64 value_40;
    u32 value_41;
    u32 frame__4_19;
    u32 value_42;
    s32 value_43;
    s64 converted_amount_73;
    s64 converted_amount_74;
    s16 text_colour_18;
    s16 colour_18;
    s16 text_colour_19;
    s8 columns;
    s32 club;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 flags;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 frame__4_20;
    s32 value_52;
    s32 frame__4_21;
    s32 value_53;
    s32 columns_2;
    s32 value_54;
    s16 table_3;
    s32 page_value;
    s32 count;
    s8 club_staff_list;
    s32 row_3;
    s32 result;
    s32 person;
    s32 value_55;
    s32 value_56;
    s32 bottom_2;
    s32 columns_3;
    s32 top_2;
    s16 table_4;
    s32 value_57;
    s8 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 arguments;
    s32 value_63;
    s8 value_64;
    s32 value_65;
    s8 value_66;
    s8 value_67;
    s32 value_68;
    s32 value_69;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 i;
    s8 value_74;
    s32 value_75;
    s32 nation;
    s32 value_76;
    s32 bottom_3;
    s32 value_77;
    s16 area;
    s8 value_78;
    s32 page_value_2;
    s32 page_value_3;
    s8 value_79;
    value_79 = g_00adab32;
    if ((s8)(value_79 & 1) == 0) {
        g_00adab32 = value_79 | 1;
        green_colour = make_pixel_colour(0, -64, 0, 0);
    }
    *(s8 *)&(*(s16 *)(whole_frame + 2)) = 2;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 2)) + 1) = 5;
    *(s8 *)&(*(s16 *)(whole_frame + 0)) = 2;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 0)) + 1) = 3;
    *(s8 *)(*(u8 (*)[5])(whole_frame + 4)) = 2;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 4)) + 1) = 1;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 4)) + 2) = 1;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 4)) + 3) = 1;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 4)) + 4) = 1;
    Money money(0);
    Money o_frame_1c(0);
    page_value_2 = ((T *)(u32)screens)->get_page_value(27);
    *(s32 *)&frame__4 = page_value_2;
    club = ((T *)(u32)screens)->get_page_value(0);
    page_value_3 = ((T *)(u32)screens)->get_page_value(1);
    value_78 = page_value_2 & 17;
    *(s32 *)&frame__28 = page_value_3;
    if (value_78 == 0) {
        if (is_human_club(club) != 0) {
            *(s32 *)&frame__4 = 1;
        }
        if (is_managed_by_current_human(club, 0, 1) == 0) {
            *(s32 *)&frame__4 = 1;
        }
    }
    balance = ((T *)g_00ae2a38)->get_club_finances(club);
    format_text((u32)text_buffer, (u32)g_00988004);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text((u32)text_buffer, (u32)g_00990598);
    value_77 = *(s32 *)&frame__4 & 1;
    if (value_77 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 1, area);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 1, area);
    }
    format_text((u32)text_buffer, (u32)g_0098ee70);
    value_54 = *(s32 *)&frame__4 & 16;
    if (value_54 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 16, area);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 16, area);
    }
    if (is_managed_by_current_human(club, 0, 1) != 0 && is_human_club(club) == 0) {
        format_text((u32)text_buffer, (u32)g_0099058c);
        if ((s8)(*(s8 *)&frame__4 & 2) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 2, area);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 2, area);
        }
        format_text((u32)text_buffer, (u32)g_00990584);
        if ((s8)(*(s8 *)&frame__4 & 4) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 4, area);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 4, area);
        }
        format_text((u32)text_buffer, (u32)g_00990574);
        if ((s8)(*(s8 *)&frame__4 & 8) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 8, area);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 8, area);
        }
    }
    top += 25;
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)(*(u8 (*)[200])(whole_frame + 84)), 1);
    top += 40;
    if (value_77 != 0) {
        bottom_3 = top + 142;
        table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom_3, 2, (u32)&(*(s16 *)(whole_frame + 2)), 6, 0, 2, 0, -1);
        if (find_club_picture_club_screens(club, (u32)(*(u8 (*)[260])(whole_frame + 368))) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1024, 0, 0, 0, 0, 0, 0, 1, 0, 0, 12, 1, 0, (u32)(*(u8 (*)[260])(whole_frame + 368)), 0, 0, 0, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(638, top, 780, bottom_3, 1, 0, 1, 0, 1, 0, -1));
        }
        if (is_human_club(club) != 0) {
            format_text((u32)text_buffer, (u32)g_00990568);
            ((T *)(u32)screens)->add_label(table_4, 0, 0, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_75 = *(s32 *)(*(s32 *)(club + 83) + 113);
            if (value_75 != 0) {
                ((T *)(u32)screens)->add_label(table_4, 1, 0, 1, black_colour, 1, 2, yellow_colour, value_75 + 4);
                goto L51_l;
            }
            format_text((u32)text_buffer, (u32)g_00990544, (u32)empty_text);
        } else {
            format_text((u32)text_buffer, (u32)g_00990538);
            ((T *)(u32)screens)->add_label(table_4, 0, 0, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_76 = *(s32 *)club;
            if (value_76 != SWANSEA_CITY && value_76 != CARDIFF_CITY && value_76 != WREXHAM) {
                nation = *(s32 *)(club + 83);
                if (nation != 0) {
                    ((T *)(u32)screens)->add_button(table_4, 1, 0, 1, black_colour, 1, 2, yellow_colour, *(s32 *)(club + 83) + 4, 2005, get_national_team(nation));
                    goto L51_l;
                }
                format_text((u32)text_buffer, (u32)g_00990518, (u32)empty_text);
                ((T *)(u32)screens)->add_label(table_4, 1, 0, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
                goto L51_l;
            }
            format_text((u32)text_buffer, (u32)g_009904f4, (u32)empty_text);
        }
        ((T *)(u32)screens)->add_label(table_4, 1, 0, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
    L51_l:;
        ;
        format_text((u32)text_buffer, (u32)g_009904c0, (u32)empty_text);
        ((T *)(u32)screens)->add_label(table_4, 0, 1, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        if (((T *)competition_manager)->fn_00775790(club) != 0) {
            strcpy((s8 *)text_buffer, (s8 *)g_0098ba0c);
        } else {
            value_74 = *(s8 *)(club + 100);
            if (value_74 == 1) {
                format_text((u32)text_buffer, (u32)g_009904b0);
            } else if (value_74 == 2) {
                format_text((u32)text_buffer, (u32)g_0099049c);
            } else if (value_74 == 3) {
                format_text((u32)text_buffer, (u32)g_00990494);
            } else {
                format_text((u32)text_buffer, (u32)g_00990460, (u32)empty_text);
            }
        }
        ((T *)(u32)screens)->add_label(table_4, 1, 1, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_00990454);
        ((T *)(u32)screens)->add_label(table_4, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        if (((T *)competition_manager)->fn_00775790(club) != 0) {
            strcpy((s8 *)text_buffer, (s8 *)g_0098ba0c);
        } else if (((T *)balance)->get_wealth_rating() == 2) {
            format_text((u32)text_buffer, (u32)g_0099044c);
        } else if (((T *)balance)->get_wealth_rating() == 1) {
            format_text((u32)text_buffer, (u32)g_00990444);
        } else if (((T *)balance)->get_wealth_rating() == 0) {
            format_text((u32)text_buffer, (u32)g_00990428, (u32)empty_text);
        } else {
            if (((T *)balance)->get_wealth_rating() != -1 && *(s8 *)(balance + 357) == 1) {
                if (((T *)balance)->get_wealth_rating() == -2) {
                    format_text((u32)text_buffer, (u32)g_0099041c);
                }
            } else {
                format_text((u32)text_buffer, (u32)g_009903f8, (u32)empty_text);
            }
        }
        ((T *)(u32)screens)->add_label(table_4, 1, 2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_009903ec);
        ((T *)(u32)screens)->add_label(table_4, 0, 3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        value_63 = *(s32 *)(club + 105);
        if (*(s8 *)(club + 109) == 0) {
            value_73 = *(s32 *)club_count;
            value_69 = *(s32 *)clubs;
            for (i = 0; i < value_73; i = i + 1, value_69 = value_69 + 581) {
                if (value_69 != club && *(s32 *)(value_69 + 105) == value_63 && *(s8 *)(value_69 + 109) != 0) {
                    if (value_63 != 0) {
                        value_71 = *(s32 *)(value_63 + 56);
                        value_70 = *(s8 *)(value_69 + 82);
                        if (value_71 != 0) {
                            format_text((u32)text_buffer, (u32)g_00990348, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), *(s8 *)(value_71 + 30), *(s8 *)(value_71 + 30), value_70, value_70, value_63 + 4, value_71 + 4, value_69 + 56);
                            goto L99_l;
                        }
                        format_text((u32)text_buffer, (u32)g_009902ec, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), value_70, value_70, value_63 + 4, value_69 + 56);
                        goto L99_l;
                    }
                    goto L90_l;
                }
            }
            if (value_63 != 0) {
                value_72 = *(s32 *)(value_63 + 56);
                if (value_72 != 0) {
                    format_text((u32)text_buffer, (u32)g_009903b4, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), *(s8 *)(value_72 + 30), *(s8 *)(value_72 + 30), value_63 + 4, value_72 + 4);
                    goto L99_l;
                }
                format_text((u32)text_buffer, (u32)g_009902c8, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), value_63 + 4);
                goto L99_l;
            }
        L90_l:;
            ;
            if (is_human_club(club) != 0) {
            } else {
                goto L98_l;
            }
        } else {
            if (value_63 != 0) {
                value_68 = *(s32 *)(value_63 + 56);
                if (value_68 != 0) {
                    format_text((u32)text_buffer, (u32)venue_name_format, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), *(s8 *)(value_68 + 30), *(s8 *)(value_68 + 30), value_63 + 4, value_68 + 4);
                    goto L99_l;
                }
                strcpy((s8 *)text_buffer, (s8 *)(value_63 + 4));
                goto L99_l;
            }
            if (is_human_club(club) == 0) {
                goto L98_l;
            }
        }
        format_text((u32)text_buffer, (u32)g_0099029c);
        goto L99_l;
    L98_l:;
        ;
        format_text((u32)text_buffer, (u32)g_0099027c, (u32)empty_text);
    L99_l:;
        ;
        ((T *)(u32)screens)->add_label(table_4, 1, 3, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0099026c);
        ((T *)(u32)screens)->add_label(table_4, 0, 4, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        if (value_63 != 0) {
            arguments = *(s32 *)(value_63 + 60);
            if (arguments != 0 && *(s32 *)(value_63 + 64) >= arguments) {
                value_67 = *(s8 *)(value_63 + 76);
                if (value_67 != 0 && *(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_00990220, arguments);
                    goto L136_l;
                }
                if (value_67 != 0) {
                    format_text((u32)text_buffer, (u32)g_009901ec, arguments);
                    goto L136_l;
                }
                if (*(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_009901b8, arguments);
                    goto L136_l;
                }
                format_text((u32)text_buffer, (u32)g_00990198, arguments);
                goto L136_l;
            }
            if (arguments != 0 && (((((((((((value_65 = *(s32 *)(value_63 + 64))))))))))), value_65 != 0)) {
                value_66 = *(s8 *)(value_63 + 76);
                if (value_66 != 0 && *(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_00990138, arguments, value_65);
                    goto L136_l;
                }
                if (value_66 != 0) {
                    format_text((u32)text_buffer, (u32)g_009900f0, arguments, value_65);
                    goto L136_l;
                }
                if (*(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_009900a4, arguments, value_65);
                    goto L136_l;
                }
                format_text((u32)text_buffer, (u32)g_00990070, arguments, value_65);
                goto L136_l;
            }
            if (arguments != 0) {
                value_64 = *(s8 *)(value_63 + 76);
                if (value_64 != 0 && *(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_00990030, arguments);
                    goto L136_l;
                }
                if (value_64 != 0) {
                    format_text((u32)text_buffer, (u32)g_00990008, arguments);
                    goto L136_l;
                }
                if (*(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_0098ffdc, arguments);
                    goto L136_l;
                }
                format_text((u32)text_buffer, (u32)g_0098ffc8, arguments);
                goto L136_l;
            }
        }
        strcpy((s8 *)text_buffer, (s8 *)g_0098ba0c);
    L136_l:;
        ;
        ((T *)(u32)screens)->add_label(table_4, 1, 4, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        if (is_human_club(club) == 0) {
            format_text((u32)text_buffer, (u32)g_0098ffb4);
            ((T *)(u32)screens)->add_label(table_4, 0, 5, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_58 = *(s8 *)(club + 127);
            if (value_58 > 15) {
                format_text((u32)text_buffer, (u32)g_0098ff90);
            } else {
                value_62 = value_58;
                if (value_58 <= 1) {
                    value_62 = 1;
                }
                value_59 = *(s16 *)(club + 128);
                if (value_59 / value_62 <= 400) {
                    format_text((u32)text_buffer, (u32)g_0098ff80);
                } else {
                    value_61 = value_58;
                    if (value_58 <= 1) {
                        value_61 = 1;
                    }
                    if (value_59 / value_61 <= 600) {
                        format_text((u32)text_buffer, (u32)g_0098ff6c);
                    } else {
                        value_60 = value_58;
                        if (value_58 <= 1) {
                            value_60 = 1;
                        }
                        if (value_59 / value_60 <= 800) {
                            format_text((u32)text_buffer, (u32)g_0098ff54);
                        } else {
                            value_57 = value_58;
                            if (value_58 <= 1) {
                                value_57 = 1;
                            }
                            if (value_59 / value_57 <= 1000) {
                                format_text((u32)text_buffer, (u32)g_0098ff3c);
                            } else {
                                format_text((u32)text_buffer, (u32)g_0098ff28);
                            }
                        }
                    }
                }
            }
            ((T *)(u32)screens)->add_label(table_4, 1, 5, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        }
        top_2 = top + 147;
        columns_3 = (bottom - top_2 - 16) / get_font_height(3);
        table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom, 2, (u32)&(*(s16 *)(whole_frame + 0)), (s8)columns_3, 0, 2, 0, -1);
        format_text((u32)text_buffer, (u32)g_0098ff14);
        bottom_2 = get_text_width(3, (u32)text_buffer) + 115;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, 0, 1, 0, 0, 1, 3, orange_colour, (u32)text_buffer, 0, 0, 0, table_3);
        row_3 = 1;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, 1, 0xc400, orange_colour, 0, 0, 0, 0, 0, 0, 0, 0, table_3);
        club_staff_list = get_club_staff_list(club, (u32)(*(u8 (*)[84])(whole_frame + 284)), 21);
        count = club_staff_list;
        if (club_staff_list != 0) {
            name_style = 1;
            if (is_human_club(club) != 0) {
                fn_00945333((u32)(*(u8 (*)[84])(whole_frame + 284)), count, 4, (u32)compare_by_status_byte_club_screens);
            } else {
                fn_00945333((u32)(*(u8 (*)[84])(whole_frame + 284)), count, 4, (u32)compare_by_status_byte);
            }
            value_56 = 0;
            if (count > 0) {
                value_55 = (u32)(*(u8 (*)[84])(whole_frame + 284));
                do {
                    person = *(s32 *)value_55;
                    if (person != value_56) {
                        row_3++;
                        format_person_name(person, (u32)(*(u8 (*)[260])(whole_frame + 368)), 200, 1);
                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[260])(whole_frame + 368)));
                        if (*(s8 *)(person + 61) == 1 && (s8)(*(s8 *)(*(s32 *)person * 79 + person_contract_index + 11) & 64) == 0) {
                            if (is_human_club(club) != 0) {
                                ((T *)(u32)screens)->add_label(table_3, 0, row_3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
                                ((T *)(u32)screens)->add_label(table_3, 1, row_3, 1, black_colour, 1, 2, yellow_colour, format_job_title(*(s8 *)(person + 40), 0, 1, 0));
                                value_56 = person;
                                goto L190_l;
                            }
                            ((T *)(u32)screens)->add_label(table_3, 0, row_3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
                            result = format_job_title(*(s8 *)(person + 61), 0, 1, 0);
                        } else if (is_human_club(club) != 0) {
                            ((T *)(u32)screens)->add_button(table_3, 0, row_3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer, 2012, person);
                            result = format_job_title(*(s8 *)(person + 40), 0, 1, 0);
                        } else {
                            ((T *)(u32)screens)->add_button(table_3, 0, row_3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer, 2007, person);
                            ((T *)(u32)screens)->add_label(table_3, 1, row_3, 1, black_colour, 1, 2, yellow_colour, format_job_title(*(s8 *)(person + 61), 0, 1, 0));
                            value_56 = person;
                            goto L190_l;
                        }
                        ((T *)(u32)screens)->add_label(table_3, 1, row_3, 1, black_colour, 1, 2, yellow_colour, result);
                        value_56 = person;
                    }
                L190_l:;
                    ;
                    value_55 += 4;
                    count--;
                } while (count != 0);
            }
        } else {
            format_text((u32)text_buffer, (u32)g_0098fee8, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table_3, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        }
        page_value = ((T *)(u32)screens)->get_page_value(28);
        if (table_3 != -1) {
            ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + table_3 * 3057 + 4))->set_scroll_line(page_value);
        }
        ((T *)(u32)screens)->set_page_value(29, table_3, 0);
    } else if (value_54 != 0) {
        columns_2 = (bottom - top) / get_font_height(2);
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 2, 0, (s8)columns_2, 0, 2, 0, -1);
        get_squad_statistics(club, *(s32 *)&frame__28, (u32)(*(u8 (*)[72])(whole_frame + 12)));
        format_text((u32)text_buffer, (u32)g_0098fed4);
        ((T *)(u32)screens)->add_label(table_2, 0, 0, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(*(u8 (*)[72])(whole_frame + 12)));
        ((T *)(u32)screens)->add_label(table_2, 1, 0, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098feb8);
        ((T *)(u32)screens)->add_label(table_2, 0, 1, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 1));
        ((T *)(u32)screens)->add_label(table_2, 1, 1, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fe9c);
        ((T *)(u32)screens)->add_label(table_2, 0, 2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        if (*(float *)((*(u8 (*)[72])(whole_frame + 12)) + 2) != 0.0) {
            print_to_text((u32)text_buffer, (u32)decimal_format, *(float *)((*(u8 (*)[72])(whole_frame + 12)) + 2));
        } else {
            print_to_text((u32)text_buffer, (u32)g_0098ba0c);
        }
        ((T *)(u32)screens)->add_label(table_2, 1, 2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fe7c);
        ((T *)(u32)screens)->add_label(table_2, 0, 3, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        if (*(float *)((*(u8 (*)[72])(whole_frame + 12)) + 6) != 0.0) {
            print_to_text((u32)text_buffer, (u32)decimal_format, *(float *)((*(u8 (*)[72])(whole_frame + 12)) + 6));
        } else {
            print_to_text((u32)text_buffer, (u32)g_0098ba0c);
        }
        ((T *)(u32)screens)->add_label(table_2, 1, 3, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        row_2 = 4;
        if (is_human_club(club) == 0) {
            value_53 = *(s32 *)(game_settings + 4);
            if ((value_53 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fe54);
                *(s32 *)&o_frame_5c_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 14);
                *(s8 *)&frame__4 = 8;
            } else if ((value_53 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fe2c);
                *(s8 *)&frame__4 = 8;
                *(s32 *)&o_frame_5c_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 14) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fe04);
                *(s8 *)&frame__4 = 4;
                *(s32 *)&o_frame_5c_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 14) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 4, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            frame__4_21 = *(s32 *)&frame__4;
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_5c_plain)->get_converted_amount(frame__4_21), frame__4_21);
            ((T *)(u32)screens)->add_label(table_2, 1, 4, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            value_52 = *(s32 *)(game_settings + 4);
            if ((value_52 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fde4);
                *(s32 *)&o_frame_58_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 10);
                *(s8 *)&frame__4 = 8;
            } else if ((value_52 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fdc4);
                *(s8 *)&frame__4 = 8;
                *(s32 *)&o_frame_58_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 10) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fda4);
                *(s8 *)&frame__4 = 4;
                *(s32 *)&o_frame_58_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 10) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 5, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            frame__4_20 = *(s32 *)&frame__4;
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_58_plain)->get_converted_amount(frame__4_20), frame__4_20);
            ((T *)(u32)screens)->add_label(table_2, 1, 5, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            value_51 = *(s32 *)(game_settings + 4);
            if ((value_51 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fd8c);
                *(s32 *)&o_frame_54_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 18);
                *(s8 *)&frame__4 = 8;
            } else if ((value_51 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fd74);
                *(s8 *)&frame__4 = 8;
                *(s32 *)&o_frame_54_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 18) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fd5c);
                *(s8 *)&frame__4 = 4;
                *(s32 *)&o_frame_54_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 18) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 6, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            flags = *(s32 *)&frame__4;
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_54_plain)->get_converted_amount(flags), flags);
            ((T *)(u32)screens)->add_label(table_2, 1, 6, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            value_50 = *(s32 *)(game_settings + 4);
            if ((value_50 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fd44);
                *(s32 *)&o_frame_50_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 42);
            } else if ((value_50 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fd2c);
                *(s32 *)&o_frame_50_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 42) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fd14);
                *(s32 *)&o_frame_50_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 42) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 7, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            if (*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 34) != 0) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_50_plain)->get_converted_amount(flags), flags);
                format_text((u32)text_buffer + strlen((s8 *)text_buffer), (u32)g_0098fd10);
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 34), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, 7, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 34));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, 7, 1, black_colour, 1, 2, yellow_colour, (u32)g_0098ba0c);
            }
            value_49 = *(s32 *)(game_settings + 4);
            if ((value_49 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fcfc);
                *(s32 *)&o_frame_1c = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 46);
            } else if ((value_49 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fce8);
                *(s32 *)&o_frame_1c = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 46) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fcd4);
                *(s32 *)&o_frame_1c = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 46) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 8, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            if (*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 38) != 0) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_1c)->get_converted_amount(flags), flags);
                format_text((u32)text_buffer + strlen((s8 *)text_buffer), (u32)g_0098fd10);
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 38), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, 8, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 38));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, 8, 1, black_colour, 1, 2, yellow_colour, (u32)g_0098ba0c);
            }
            row_2 = 9;
        }
        format_text((u32)text_buffer, (u32)g_0098fcc4);
        ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        value_48 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 26);
        if (value_48 != 0) {
            print_to_text((u32)text_buffer, (u32)number_format_2, *(s8 *)(value_48 + 24));
            format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 26), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
            ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 26));
        } else {
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)g_0098ba0c);
        }
        row_2++;
        format_text((u32)text_buffer, (u32)g_0098fca8);
        ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        value_47 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 30);
        if (value_47 != 0) {
            print_to_text((u32)text_buffer, (u32)number_format_2, *(s8 *)(value_47 + 24));
            format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 30), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
            ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 30));
        } else {
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)g_0098ba0c);
        }
        row_2++;
        if (is_human_club(club) != 0) {
            format_text((u32)text_buffer, (u32)g_0098fc90);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)((*(u8 (*)[72])(whole_frame + 12)) + 50));
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            row_2++;
            format_text((u32)text_buffer, (u32)g_0098fc78);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            value_46 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 52);
            if (value_46 != 0) {
                print_to_text((u32)text_buffer, (u32)number_format_2, *(u8 *)(value_46 + 34));
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 52), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 52));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)g_0098ba0c);
            }
            row_2++;
            format_text((u32)text_buffer, (u32)g_0098fc60);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            value_45 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 56);
            if (value_45 != 0) {
                print_to_text((u32)text_buffer, (u32)number_format_2, *(u8 *)(value_45 + 34));
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 56), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 56));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)g_0098ba0c);
            }
            row_2++;
        }
        if (is_human_club(club) == 0) {
            format_text((u32)text_buffer, (u32)g_0098fc48);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            value_44 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 60);
            if (value_44 != 0) {
                *(s32 *)&o_frame_1c = *(s32 *)(value_44 + 82);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_1c)->get_converted_amount(6), 6);
                print_to_text((u32)text_buffer + strlen((s8 *)text_buffer), (u32)g_0098fd10, *(s32 *)(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 60) + 82));
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 60), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 60));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)g_0098ba0c);
            }
            row_2++;
            if (current_language == 0) {
                strcpy((s8 *)text_buffer, (s8 *)g_0098fc20);
            } else {
                format_text((u32)text_buffer, (u32)g_0098fbf4);
            }
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 64));
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            row_2++;
            if (current_language == 0) {
                strcpy((s8 *)text_buffer, (s8 *)g_0098fbd0);
            } else {
                format_text((u32)text_buffer, (u32)g_0098fba8);
            }
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 65));
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            row_2++;
            format_text((u32)text_buffer, (u32)g_0098fb8c);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 66));
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            row = row_2 + 1;
            if (is_eu_club(club) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fb70);
                ((T *)(u32)screens)->add_label(table_2, 0, row, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
                print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 67));
                ((T *)(u32)screens)->add_label(table_2, 1, row, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            }
        }
    } else {
        Money money_2(0);
        symbol_length = ((T *)(u32)(u8 *)&money_2)->get_symbol_length();
        columns = (bottom - top - 16) / get_font_height(3);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 5, (u32)(*(u8 (*)[5])(whole_frame + 4)), columns, 0, 2, 0, -1);
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 770, bottom, 5, (u32)(*(u8 (*)[5])(whole_frame + 4)), columns, 0, 1, 0, -1);
        format_text((u32)text_buffer, (u32)g_0098fb68);
        ((T *)(u32)screens)->add_label(table, 0, 0, 1, black_colour, 1, 3, orange_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fb5c);
        font = (s16)(symbol_length != 0 ? 1 : 64);
        ((T *)(u32)screens)->add_label(table, 1, 0, 1, black_colour, font, 2, orange_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fb50);
        ((T *)(u32)screens)->add_label(table, 2, 0, 1, black_colour, font, 2, orange_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fb44);
        ((T *)(u32)screens)->add_label(table, 3, 0, 1, black_colour, font, 2, orange_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fb38);
        ((T *)(u32)screens)->add_label(table, 4, 0, 1, black_colour, font, 2, orange_colour, (u32)text_buffer);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 125, 0, 765, 0, 0, 1, 0xc400, orange_colour, 0, 0, 0, 0, 0, 0, 0, 0, table);
        frame__4_18 = *(s8 *)&frame__4;
        if ((s8)(frame__4_18 & 2) != 0) {
            format_text((u32)text_buffer, (u32)g_0098fb2c);
            ((T *)(u32)screens)->add_label(table, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 188) + *(s32 *)(balance + 184) + *(s32 *)(balance + 180) + *(s32 *)(balance + 176) + *(s32 *)(balance + 172) + *(s32 *)(balance + 168) + *(s32 *)(balance + 164) + *(s32 *)(balance + 160) + *(s32 *)(balance + 120);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_74 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            text_colour_19 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 4) = (s32)converted_amount_74;
            ((T *)(u32)screens)->add_label(table, 1, 2, 1, black_colour, font, 2, text_colour_19, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 108) + *(s32 *)(balance + 104) + *(s32 *)(balance + 100) + *(s32 *)(balance + 96) + *(s32 *)(balance + 92) + *(s32 *)(balance + 88) + *(s32 *)(balance + 84) + *(s32 *)(balance + 80) + *(s32 *)(balance + 40);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_72 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 348) + *(s32 *)(balance + 344) + *(s32 *)(balance + 340) + *(s32 *)(balance + 336) + *(s32 *)(balance + 332) + *(s32 *)(balance + 328) + *(s32 *)(balance + 324) + *(s32 *)(balance + 320) + *(s32 *)(balance + 280);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_70 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 268) + *(s32 *)(balance + 264) + *(s32 *)(balance + 260) + *(s32 *)(balance + 256) + *(s32 *)(balance + 252) + *(s32 *)(balance + 248) + *(s32 *)(balance + 244) + *(s32 *)(balance + 240) + *(s32 *)(balance + 200);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_68 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fb1c);
            ((T *)(u32)screens)->add_label(table, 0, 3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 156) + *(s32 *)(balance + 152) + *(s32 *)(balance + 148) + *(s32 *)(balance + 144) + *(s32 *)(balance + 140) + *(s32 *)(balance + 136) + *(s32 *)(balance + 132) + *(s32 *)(balance + 128) + *(s32 *)(balance + 112);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_73 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            text_colour_18 = yellow_colour;
            colour_18 = black_colour;
            *(s32 *)&frame__4 = (s32)converted_amount_73;
            ((T *)(u32)screens)->add_label(table, 1, 3, 1, colour_18, font, 2, text_colour_18, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 76) + *(s32 *)(balance + 72) + *(s32 *)(balance + 68) + *(s32 *)(balance + 64) + *(s32 *)(balance + 60) + *(s32 *)(balance + 56) + *(s32 *)(balance + 52) + *(s32 *)(balance + 48) + *(s32 *)(balance + 32);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_71 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 316) + *(s32 *)(balance + 312) + *(s32 *)(balance + 308) + *(s32 *)(balance + 304) + *(s32 *)(balance + 300) + *(s32 *)(balance + 296) + *(s32 *)(balance + 292) + *(s32 *)(balance + 288) + *(s32 *)(balance + 272);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_69 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 236) + *(s32 *)(balance + 232) + *(s32 *)(balance + 228) + *(s32 *)(balance + 224) + *(s32 *)(balance + 220) + *(s32 *)(balance + 216) + *(s32 *)(balance + 212) + *(s32 *)(balance + 208) + *(s32 *)(balance + 192);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_67 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fb0c);
            ((T *)(u32)screens)->add_label(table, 0, 5, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_42 = *(u32 *)((u8 *)&frame__28 + 4);
            frame__4_19 = *(u32 *)&frame__4;
            value_41 = value_42 - frame__4_19;
            value_43 = (s32)(converted_amount_74 >> 32) - (s32)(converted_amount_73 >> 32) - (value_42 < frame__4_19);
            if (value_43 >= 0 && (value_43 > 0 || value_41 >= 0)) {
                ((T *)(u32)(u8 *)&money)->set_from_converted(value_41, value_43);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 1, 5, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)(u8 *)&money)->set_from_converted(-value_41, -value_43 - (value_41 != 0));
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 1, 5, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            value_40 = converted_amount_72 - converted_amount_71;
            if (value_40 >= 0) {
                ((T *)(u32)(u8 *)&money)->set_from_converted(value_40);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 2, 5, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)(u8 *)&money)->set_from_converted(-(converted_amount_72 - converted_amount_71));
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 2, 5, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            value_39 = converted_amount_70 - converted_amount_69;
            if (value_39 >= 0) {
                ((T *)(u32)(u8 *)&money)->set_from_converted(value_39);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 3, 5, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)(u8 *)&money)->set_from_converted(-(converted_amount_70 - converted_amount_69));
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 3, 5, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            value_38 = converted_amount_68 - converted_amount_67;
            if (value_38 >= 0) {
                ((T *)(u32)(u8 *)&money)->set_from_converted(value_38);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 4, 5, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)(u8 *)&money)->set_from_converted(-(converted_amount_68 - converted_amount_67));
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 4, 5, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            format_text((u32)text_buffer, (u32)g_0098fadc, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 7, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_37 = *(s32 *)balance;
            if (*(s64 *)balance >= 0) {
                *(s32 *)&money = value_37;
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 1, 7, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                *(s32 *)&money = -value_37;
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 1, 7, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            format_text((u32)text_buffer, (u32)g_0098fac8);
            ((T *)(u32)screens)->add_label(table, 0, 8, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            if (((T *)balance)->get_transfer_funds(0, 0, 0, 1, 0) >= 0) {
                *(s32 *)&money = ((T *)balance)->get_transfer_funds(0, 0, 0, 1, 0);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(6), 6);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 1, 8, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                format_text((u32)text_buffer, (u32)g_0098fab8);
                ((T *)(u32)screens)->add_label(table, 1, 8, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
        } else if ((s8)(frame__4_18 & 4) != 0) {
            format_text((u32)text_buffer, (u32)g_0098faa8);
            ((T *)(u32)screens)->add_label(table, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 160);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_66 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            colour_17 = black_colour;
            *(s32 *)((u8 *)&frame__28 + 12) = (s32)converted_amount_66;
            ((T *)(u32)screens)->add_label(table, 1, 2, 1, colour_17, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 80);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_57 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 320);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_49 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 240);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_41 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa94);
            ((T *)(u32)screens)->add_label(table, 0, 3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 172);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_65 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_35 = *(u32 *)((u8 *)&frame__28 + 12);
            value_36 = value_35 + (s32)converted_amount_65;
            colour_16 = black_colour;
            value_34 = (s32)(converted_amount_66 >> 32) + (s32)(converted_amount_65 >> 32) + (value_36 < value_35);
            text_colour_17 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 16) = value_36;
            ((T *)(u32)screens)->add_label(table, 1, 3, 1, colour_16, font, 2, text_colour_17, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 92);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_56 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 332);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_48 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 252);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_40 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa84);
            ((T *)(u32)screens)->add_label(table, 0, 4, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 184);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_64 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_32 = *(u32 *)((u8 *)&frame__28 + 16);
            value_33 = value_32 + (s32)converted_amount_64;
            value_31 = value_34 + (s32)(converted_amount_64 >> 32) + (value_33 < value_32);
            colour_15 = black_colour;
            text_colour_16 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 20) = value_33;
            ((T *)(u32)screens)->add_label(table, 1, 4, 1, colour_15, font, 2, text_colour_16, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 104);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_55 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 344);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_47 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 264);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_39 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa74);
            ((T *)(u32)screens)->add_label(table, 0, 5, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 188);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_63 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_29 = *(u32 *)((u8 *)&frame__28 + 20);
            value_30 = value_29 + (s32)converted_amount_63;
            text_colour_15 = yellow_colour;
            value_28 = value_31 + (s32)(converted_amount_63 >> 32) + (value_30 < value_29);
            colour_14 = black_colour;
            *(s32 *)((u8 *)&frame__28 + 24) = value_30;
            ((T *)(u32)screens)->add_label(table, 1, 5, 1, colour_14, font, 2, text_colour_15, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 108);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_54 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 348);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_46 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 268);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_38 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa64);
            ((T *)(u32)screens)->add_label(table, 0, 6, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 120);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_62 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_26 = *(u32 *)((u8 *)&frame__28 + 24);
            value_27 = value_26 + (s32)converted_amount_62;
            colour_13 = black_colour;
            value_25 = value_28 + (s32)(converted_amount_62 >> 32) + (value_27 < value_26);
            text_colour_14 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 28) = value_27;
            ((T *)(u32)screens)->add_label(table, 1, 6, 1, colour_13, font, 2, text_colour_14, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 40);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_53 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 280);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_45 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 200);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_37 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa54);
            ((T *)(u32)screens)->add_label(table, 0, 7, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 168);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_61 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_23 = *(u32 *)((u8 *)&frame__28 + 28);
            value_24 = value_23 + (s32)converted_amount_61;
            value_22 = value_25 + (s32)(converted_amount_61 >> 32) + (value_24 < value_23);
            colour_12 = black_colour;
            text_colour_13 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 32) = value_24;
            ((T *)(u32)screens)->add_label(table, 1, 7, 1, colour_12, font, 2, text_colour_13, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 88);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_52 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 328);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_44 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 248);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_36 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa44);
            ((T *)(u32)screens)->add_label(table, 0, 8, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 180);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_60 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_20 = *(u32 *)((u8 *)&frame__28 + 32);
            value_21 = value_20 + (s32)converted_amount_60;
            text_colour_12 = yellow_colour;
            value_19 = value_22 + (s32)(converted_amount_60 >> 32) + (value_21 < value_20);
            colour_11 = black_colour;
            *(s32 *)((u8 *)&frame__28 + 36) = value_21;
            ((T *)(u32)screens)->add_label(table, 1, 8, 1, colour_11, font, 2, text_colour_12, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 100);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_51 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 340);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_43 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 260);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_35 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa24, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 9, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 176);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_59 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_18 = *(u32 *)((u8 *)&frame__28 + 36);
            frame__20_3 = value_18 + (s32)converted_amount_59;
            colour_10 = black_colour;
            value_17 = value_19 + (s32)(converted_amount_59 >> 32) + (frame__20_3 < value_18);
            text_colour_11 = yellow_colour;
            *(s32 *)&frame__20 = frame__20_3;
            ((T *)(u32)screens)->add_label(table, 1, 9, 1, colour_10, font, 2, text_colour_11, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 96);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_50 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 336);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_42 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 256);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_34 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa04, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 10, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 164);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_58 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__20_2 = *(u32 *)&frame__20;
            value_16 = frame__20_2 + (s32)converted_amount_58;
            value_15 = value_17 + (s32)(converted_amount_58 >> 32) + (value_16 < frame__20_2);
            colour_9 = black_colour;
            text_colour_10 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 8) = value_16;
            ((T *)(u32)screens)->add_label(table, 1, 10, 1, colour_9, font, 2, text_colour_10, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 84);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            value_14 = converted_amount_57 + converted_amount_56 + converted_amount_55 + converted_amount_54 + converted_amount_53 + converted_amount_52 + converted_amount_51 + converted_amount_50 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 324);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            value_13 = converted_amount_49 + converted_amount_48 + converted_amount_47 + converted_amount_46 + converted_amount_45 + converted_amount_44 + converted_amount_43 + converted_amount_42 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 244);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            value_12 = converted_amount_41 + converted_amount_40 + converted_amount_39 + converted_amount_38 + converted_amount_37 + converted_amount_36 + converted_amount_35 + converted_amount_34 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f9e4, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 12, 1, black_colour, 1, 3, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(*(s32 *)((u8 *)&frame__28 + 8), value_15);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            ((T *)(u32)screens)->add_label(table, 1, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_14);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            ((T *)(u32)screens)->add_label(table, 2, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_13);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            ((T *)(u32)screens)->add_label(table, 3, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_12);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            ((T *)(u32)screens)->add_label(table, 4, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
        } else {
            format_text((u32)text_buffer, (u32)g_0098f9dc);
            ((T *)(u32)screens)->add_label(table, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 144);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_33 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            text_colour_9 = yellow_colour;
            *(s32 *)&frame__4 = (s32)converted_amount_33;
            ((T *)(u32)screens)->add_label(table, 1, 2, 1, black_colour, font, 2, text_colour_9, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 64);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_24 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 304);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_16 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 224);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_8 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f9d0);
            ((T *)(u32)screens)->add_label(table, 0, 3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 40));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_32 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_16 = *(u32 *)&frame__4;
            frame__4_17 = frame__4_16 + (s32)converted_amount_32;
            value_11 = (s32)(converted_amount_33 >> 32) + (s32)(converted_amount_32 >> 32) + (frame__4_17 < frame__4_16);
            colour_8 = black_colour;
            text_colour_8 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_17;
            ((T *)(u32)screens)->add_label(table, 1, 3, 1, colour_8, font, 2, text_colour_8, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 40));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_23 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 40));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_15 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 40));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_7 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f9bc);
            ((T *)(u32)screens)->add_label(table, 0, 4, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 44));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_31 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_14 = *(u32 *)&frame__4;
            frame__4_15 = frame__4_14 + (s32)converted_amount_31;
            text_colour_7 = yellow_colour;
            value_10 = value_11 + (s32)(converted_amount_31 >> 32) + (frame__4_15 < frame__4_14);
            colour_7 = black_colour;
            *(s32 *)&frame__4 = frame__4_15;
            ((T *)(u32)screens)->add_label(table, 1, 4, 1, colour_7, font, 2, text_colour_7, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 44));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_22 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 44));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_14 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 44));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_6 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f9b0);
            ((T *)(u32)screens)->add_label(table, 0, 5, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 36));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_30 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_12 = *(u32 *)&frame__4;
            frame__4_13 = frame__4_12 + (s32)converted_amount_30;
            colour_6 = black_colour;
            value_9 = value_10 + (s32)(converted_amount_30 >> 32) + (frame__4_13 < frame__4_12);
            text_colour_6 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_13;
            ((T *)(u32)screens)->add_label(table, 1, 5, 1, colour_6, font, 2, text_colour_6, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 36));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_21 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 36));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_13 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 36));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_5 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f99c);
            ((T *)(u32)screens)->add_label(table, 0, 6, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)((T *)balance)->get_settings_two());
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_29 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_10 = *(u32 *)&frame__4;
            frame__4_11 = frame__4_10 + (s32)converted_amount_29;
            value_8 = value_9 + (s32)(converted_amount_29 >> 32) + (frame__4_11 < frame__4_10);
            colour_5 = black_colour;
            text_colour_5 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_11;
            ((T *)(u32)screens)->add_label(table, 1, 6, 1, colour_5, font, 2, text_colour_5, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)((T *)balance)->get_settings_one());
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_20 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)((T *)balance)->get_settings_four());
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_12 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)((T *)balance)->get_settings_three());
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_4 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f984);
            ((T *)(u32)screens)->add_label(table, 0, 7, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 28));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_28 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_8 = *(u32 *)&frame__4;
            frame__4_9 = frame__4_8 + (s32)converted_amount_28;
            text_colour_4 = yellow_colour;
            value_7 = value_8 + (s32)(converted_amount_28 >> 32) + (frame__4_9 < frame__4_8);
            colour_4 = black_colour;
            *(s32 *)&frame__4 = frame__4_9;
            ((T *)(u32)screens)->add_label(table, 1, 7, 1, colour_4, font, 2, text_colour_4, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 28));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_19 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 28));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_11 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 28));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_3 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f974);
            ((T *)(u32)screens)->add_label(table, 0, 8, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 24));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_27 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_6 = *(u32 *)&frame__4;
            frame__4_7 = frame__4_6 + (s32)converted_amount_27;
            colour_3 = black_colour;
            value_6 = value_7 + (s32)(converted_amount_27 >> 32) + (frame__4_7 < frame__4_6);
            text_colour_3 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_7;
            ((T *)(u32)screens)->add_label(table, 1, 8, 1, colour_3, font, 2, text_colour_3, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 24));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_18 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 24));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_10 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 24));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_2 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa24, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 9, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 20));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_26 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_4 = *(u32 *)&frame__4;
            frame__4_5 = frame__4_4 + (s32)converted_amount_26;
            value_5 = value_6 + (s32)(converted_amount_26 >> 32) + (frame__4_5 < frame__4_4);
            colour_2 = black_colour;
            text_colour_2 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_5;
            ((T *)(u32)screens)->add_label(table, 1, 9, 1, colour_2, font, 2, text_colour_2, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 20));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_17 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 20));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_9 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 20));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f950, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 10, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 16));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_25 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_2 = *(u32 *)&frame__4;
            frame__4_3 = frame__4_2 + (s32)converted_amount_25;
            text_colour = yellow_colour;
            value_4 = value_5 + (s32)(converted_amount_25 >> 32) + (frame__4_3 < frame__4_2);
            colour = black_colour;
            *(s32 *)&frame__4 = frame__4_3;
            ((T *)(u32)screens)->add_label(table, 1, 10, 1, colour, font, 2, text_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 16));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            value_3 = converted_amount_24 + converted_amount_23 + converted_amount_22 + converted_amount_21 + converted_amount_20 + converted_amount_19 + converted_amount_18 + converted_amount_17 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 16));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            value_2 = converted_amount_16 + converted_amount_15 + converted_amount_14 + converted_amount_13 + converted_amount_12 + converted_amount_11 + converted_amount_10 + converted_amount_9 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 16));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            value = converted_amount_8 + converted_amount_7 + converted_amount_6 + converted_amount_5 + converted_amount_4 + converted_amount_3 + converted_amount_2 + converted_amount + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f92c, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 12, 1, black_colour, 1, 3, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(*(s32 *)&frame__4, value_4);
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            ((T *)(u32)screens)->add_label(table, 1, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_3);
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            ((T *)(u32)screens)->add_label(table, 2, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_2);
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            ((T *)(u32)screens)->add_label(table, 3, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value);
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            ((T *)(u32)screens)->add_label(table, 4, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
        }
    }
    ((T *)(u32)(u8 *)&o_frame_1c)->do_nothing();
    ((T *)(u32)(u8 *)&money)->do_nothing();
}
