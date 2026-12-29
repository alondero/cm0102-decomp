#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    void fn_004cc2e0(s32, s32, s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s8 fn_0085a760(s32, s32);
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
#pragma optimize("p", on)
struct Record_314 {
    Search at_0;
    u8 at_4f[25];
};
#pragma pack(1)
namespace here {
    void fn_004841d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005428a0(s32, s32, s32, s32);
    s8 fn_005431e0(s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed200(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
// Emulator: differs, but only in bytes behind an argument that nothing has set, 55fba0 gets a pointer to fewer
void before() {}
// number 0x00800000

void draw_player_signup()
{
    struct Frame {
        u8 unused[4];
        char row[21];
        u8 unused_2[9];
        s16 value;
        u8 unused_3[8];
        char row_data[13];
        u8 unused_4[3];
        s32 text_colour;
        char out_foreground[12];
        char row_data_2[13];
        u8 unused_5[3];
        char row_data_3[13];
        u8 unused_6[3];
        char row_data_4[13];
        u8 unused_7[3];
        char row_data_5[13];
        u8 unused_8[3];
        char row_data_6[8];
        u8 unused_9[340];
        char arguments[300];
        u8 unused_10[92];
    } frame;
    u32 o_frame_b8_plain[2];
    char frame__10e[518];
    char frame__ce[26];
    char frame__28[124];
    char frame__0[36];
    s16 table;
    s32 is_newest_page_2;
    Display *display;
    s16 table_2;
    s32 value_2;
    s32 page_value;
    s32 value_3;
    s32 value_4;
    char *text;
    Club *club;
    s32 *offer;
    Club *clubs_2;
    s8 count;
    s8 count_2;
    s8 count_3;
    s32 item;
    s32 column;
    s32 frame__0_2;
    s32 value_5;
    Person *frame__0_3;
    s32 frame__0_4;
    Nation *nation;
    s8 value_6;
    s8 *count_4;
    s32 column_2;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s16 yellow_colour_2;
    s8 area;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s16 yellow_colour_3;
    s8 area_2;
    s32 value_13;
    s32 frame__0_5;
    StaffContracts *staff_contracts;
    s32 contract;
    s32 value_14;
    Club *club_2;
    s32 frame__0_6;
    s32 value_15;
    Person *frame__0_7;
    Person *person;
    StaffContracts *staff_contracts_2;
    StaffContracts *staff_contracts_3;
    Nation *nation_2;
    s32 frame__0_8;
    s32 value_16;
    s32 align;
    Person *frame__0_9;
    Club *international_duty_team;
    s8 player_status;
    s32 frame__0_10;
    s16 pixel_colour;
    s16 pixel_colour_2;
    TrainingManager *training_manager_2;
    Person *person_2;
    s32 value_17;
    s16 table_3;
    s32 bottom;
    s32 frame__28_2;
    s16 result;
    s8 value_18;
    s8 *count_5;
    s32 value_19;
    s32 value_20;
    s32 bottom_2;
    s16 result_2;
    s8 column_3;
    s8 *count_6;
    s32 bottom_3;
    s16 result_3;
    s8 column_4;
    s8 *count_7;
    s32 bottom_4;
    s16 table_4;
    s32 bottom_5;
    s16 table_5;
    s32 bottom_6;
    s32 item_2;
    s32 value_21;
    Club *club_3;
    Person *person_3;
    s32 is_managed_by_human_2;
    s32 value_22;
    s32 shortlist_slot;
    s32 *pointer;
    s32 item_3;
    s32 value_23;
    Person *offer_slot;
    s32 item_4;
    Person *person_4;
    s32 item_5;
    s32 item_6;
    s32 value_24;
    s32 value_25;
    s16 area_3;
    s16 area_4;
    s32 i;
    s16 result_4;
    s8 value_26;
    s32 value_27;
    s16 area_5;
    s16 area_6;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s16 current_page_2;
    s32 result_5;
    Display *display_2;
    char *short_name;
    Person *contract_2;
    Person *person_5;
    s32 page_value_2;
    s16 value_31;
    value_31 = g_00aebdf0;
    value_27 = 0;
    *(s16 *)&frame.text_colour = light_grey_colour;
    *(s16 *)frame.out_foreground = value_31;
    Text o_frame_e8(0);
    *(s32 *)((u8 *)&frame__10e + 14) = 0;
    List o_frame_f0;
    List list;
    Record_314 record_314;
    count_3 = 0;
    List o_frame_c0;
    frame.row_data_6[0] = 6;
    frame.row_data_6[1] = 5;
    frame.row_data_6[2] = 30;
    frame.row_data_6[3] = 16;
    frame.row_data_6[4] = 6;
    frame.row_data_6[5] = 5;
    frame.row_data_6[6] = 30;
    frame.row_data_6[7] = 16;
    frame.row_data_3[0] = 5;
    frame.row_data_3[1] = 5;
    frame.row_data_3[2] = 24;
    frame.row_data_3[3] = 14;
    frame.row_data_3[4] = 14;
    frame.row_data_3[5] = 15;
    frame.row_data_3[6] = 11;
    frame.row_data_3[7] = 0;
    frame.row_data_3[8] = 0;
    frame.row_data_3[9] = 0;
    frame.row_data_3[10] = 0;
    frame.row_data_3[11] = 0;
    frame.row_data_3[12] = 10;
    frame.row_data[0] = 5;
    frame.row_data[1] = 5;
    frame.row_data[2] = 24;
    frame.row_data[3] = 6;
    frame.row_data[4] = 6;
    frame.row_data[5] = 6;
    frame.row_data[6] = 6;
    frame.row_data[7] = 6;
    frame.row_data[8] = 6;
    frame.row_data[9] = 6;
    frame.row_data[10] = 6;
    frame.row_data[11] = 6;
    frame.row_data[12] = 10;
    frame.row_data_4[0] = 5;
    frame.row_data_4[1] = 5;
    frame.row_data_4[2] = 24;
    frame.row_data_4[3] = 6;
    frame.row_data_4[4] = 6;
    frame.row_data_4[5] = 6;
    frame.row_data_4[6] = 6;
    frame.row_data_4[7] = 6;
    frame.row_data_4[8] = 6;
    frame.row_data_4[9] = 6;
    frame.row_data_4[10] = 6;
    frame.row_data_4[11] = 6;
    frame.row_data_4[12] = 10;
    frame.row_data_2[0] = 5;
    frame.row_data_2[1] = 5;
    frame.row_data_2[2] = 24;
    frame.row_data_2[3] = 8;
    frame.row_data_2[4] = 6;
    frame.row_data_2[5] = 6;
    frame.row_data_2[6] = 6;
    frame.row_data_2[7] = 10;
    frame.row_data_2[8] = 12;
    frame.row_data_2[9] = 6;
    frame.row_data_2[10] = 0;
    frame.row_data_2[11] = 0;
    frame.row_data_2[12] = 10;
    frame.row_data_5[0] = 5;
    frame.row_data_5[1] = 5;
    frame.row_data_5[2] = 24;
    frame.row_data_5[3] = 14;
    frame.row_data_5[4] = 10;
    frame.row_data_5[5] = 12;
    frame.row_data_5[6] = 6;
    frame.row_data_5[7] = 6;
    frame.row_data_5[8] = 6;
    frame.row_data_5[9] = 0;
    frame.row_data_5[10] = 0;
    frame.row_data_5[11] = 0;
    frame.row_data_5[12] = 10;
    List o_frame_a8;
    count_2 = 0;
    count = 0;
    offer = (s32 *)screens.get_page_value(0);
    *(s32 *)((u8 *)&frame__ce + 10) = (s32)offer;
    *(s32 *)((u8 *)&frame__ce + 14) = screens.get_page_value(3);
    *(s32 *)&frame.row[12] = screens.get_page_value(4);
    *(s32 *)&frame.row[16] = screens.get_page_value(5);
    frame.out_foreground[8] = screens.get_page_value(6);
    *(s8 *)((u8 *)&record_314.at_4f + 1) = screens.get_page_value(7);
    Money o_frame_a4(screens.get_page_value(8));
    page_value_2 = screens.get_page_value(9);
    clubs_2 = clubs;
    *(s32 *)&frame.row[8] = page_value_2;
    club = &clubs_2[offer[2]];
    person_5 = (Person *)(*(s32 *)g_00ae23bc + offer[3] * 110);
    *(s32 *)((u8 *)&record_314.at_4f + 17) = (s32)person_5;
    contract_2 = contract_manager_2->find_contract(person_5);
    found_contract = contract_2;
    if (contract_2 != 0) {
        *(s32 *)&frame.out_foreground[4] = (s32)&clubs[(s32)contract_2->first_name];
    } else {
        *(s32 *)&frame.out_foreground[4] = 0;
    }
    *(s32 *)&frame__28 = *(s32 *)((u32)page_managers + current_page * 768);
    set_person_background((Person *)*(s32 *)((u8 *)&record_314.at_4f + 17), 0, 0);
    get_club_colours(club, 1, (u32)frame.out_foreground, (u32)&frame.text_colour);
    short_name = club->short_name;
    *(s32 *)((u8 *)&frame__ce + 6) = (s32)short_name;
    screens.draw_title_bar(frame.text_colour, *(s32 *)frame.out_foreground, short_name);
    format_person_name((Person *)*(s32 *)((u8 *)&record_314.at_4f + 17), frame.arguments, 300, 5);
    format_text(text_buffer, g_00991494, 100, frame.arguments);
    ((CompText *)&o_frame_e8)->set_text(text_buffer);
    ((CompText *)&o_frame_e8)->add_replacement(frame.arguments, 2007, *(s32 *)((u8 *)&record_314.at_4f + 17));
    display_2 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
    *(s32 *)frame.row = 0;
    result_5 = ((T *)display_2)->draw_text(100, 80, 790, 125, 1, 0, 1, 0, 2, 0, -1);
    ((T *)&o_frame_e8)->draw_wrapped_text(result_5, 100, 790, (u32)frame.row, 6, yellow_colour, 1, 0);
    draw_menubar(4, 0);
    current_page_2 = current_page;
    *(s8 *)((u8 *)&frame__10e + 18) = 0;
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page_2 * 768))->draw_text(110, 145, 360, 165, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_00988004);
    area_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_0098eedc);
    value_16 = *(s32 *)&frame.row[12] & 1;
    if (value_16 != 0) {
        format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098eed0);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 1, area_6);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 1, area_6);
    }
    format_text(text_buffer, g_0098eec4);
    value_30 = *(s32 *)&frame.row[12] & 2;
    *(s32 *)((u8 *)&frame__ce + 22) = value_30;
    if (value_30 != 0) {
        format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098eeb4);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 2, area_6);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 2, area_6);
    }
    format_text(text_buffer, g_0098ee88, empty_text);
    value_29 = *(s32 *)&frame.row[12] & 0x1000;
    *(s32 *)((u8 *)&frame__ce + 18) = value_29;
    if (value_29 != 0) {
        format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098ee78);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 0x1000, area_6);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 0x1000, area_6);
    }
    format_text(text_buffer, g_0098ee70);
    value_13 = *(s32 *)&frame.row[12] & 4;
    if (value_13 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 4, area_6);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 4, area_6);
    }
    format_text(text_buffer, g_0098ee64);
    value_10 = *(s32 *)&frame.row[12] & 8;
    if (value_10 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 8, area_6);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 8, area_6);
    }
    format_text(text_buffer, g_0098ee58);
    value_7 = *(s32 *)&frame.row[12] & 16;
    if (value_7 != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 16, area_6);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 16, area_6);
    }
    format_text(text_buffer, g_0098ee30, empty_text);
    value_28 = *(s32 *)&frame.row[12] & 32;
    *(s32 *)((u8 *)&frame__ce + 2) = value_28;
    if (value_28 != 0) {
        format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098ee24);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 32, area_6);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 32, area_6);
    }
    if (value_16 != 0) {
        format_text(text_buffer, g_0098ee0c);
        area_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_0098ee04);
        if ((s8)(frame.row[16] & 4) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 4, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 4, area_5);
        }
        format_text(text_buffer, g_0098edf4);
        if ((s8)(frame.row[16] & 8) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 8, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 8, area_5);
        }
        format_text(text_buffer, g_0098ede4);
        if ((s8)(frame.row[16] & 32) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 32, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 32, area_5);
        }
        format_text(text_buffer, g_0098eddc);
        if ((s8)(frame.row[16] & 128) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 128, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 128, area_5);
        }
        format_text(text_buffer, g_0098edd4);
        if ((*(s32 *)&frame.row[16] & 256) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 256, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 256, area_5);
        }
        format_text(text_buffer, g_0098edc8);
        if ((*(s32 *)&frame.row[16] & 512) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 512, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 512, area_5);
        }
        format_text(text_buffer, g_0098edb8);
        if ((*(s32 *)&frame.row[16] & 0x2000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x2000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x2000, area_5);
        }
        format_text(text_buffer, g_0098eda8);
        if ((*(s32 *)&frame.row[16] & 0x4000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x4000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x4000, area_5);
        }
        format_text(text_buffer, g_0098ed9c);
        if ((*(s32 *)&frame.row[16] & 0x8000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x8000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x8000, area_5);
        }
        format_text(text_buffer, g_0098ed90);
        if ((*(s32 *)&frame.row[16] & 0x10000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x10000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x10000, area_5);
        }
        format_text(text_buffer, g_0098ed84);
        if ((*(s32 *)&frame.row[16] & 0x20000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000, area_5);
        }
        format_text(text_buffer, g_0098ed70);
        if ((*(s32 *)&frame.row[16] & 0x40000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x40000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x40000, area_5);
        }
        format_text(text_buffer, g_0098ed5c);
        if ((*(s32 *)&frame.row[16] & 0x20000000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000000, area_5);
        }
        format_text(text_buffer, g_0098ed54);
        if ((*(s32 *)&frame.row[16] & 0x80000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x80000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x80000, area_5);
        }
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_5);
        format_text(text_buffer, g_0098ed4c);
        if ((*(s32 *)&frame.row[16] & 0x100000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x100000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x100000, area_5);
        }
        format_text(text_buffer, g_0098ed40);
        if ((*(s32 *)&frame.row[16] & 0x200000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x200000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x200000, area_5);
        }
        format_text(text_buffer, g_0098ed34);
        if ((*(s32 *)&frame.row[16] & 0x400000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x400000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x400000, area_5);
        }
        format_text(text_buffer, g_0098ed28);
        if ((*(s32 *)&frame.row[16] & 0x800000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x800000, area_5);
            strcpy((char *)(s8 *)((u8 *)&frame__10e + 18), g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x800000, area_5);
        }
        value_27 = 0;
    }
    if (value_13 != value_27 || value_10 != value_27) {
        format_text(text_buffer, g_0098ed18);
        result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        value_26 = frame.out_foreground[8];
        for (i = 1; i <= 6; i++) {
            ((PlayerStats *)player_stats)->get_stats_area_name(i, frame.arguments, 200);
            print_to_text(text_buffer, g_0098ed14, frame.arguments);
            if (i == value_26) {
                format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098ecf4, frame.arguments);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 5, i, result_4);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 5, i, result_4);
            }
        }
    }
    if (value_7 != 0) {
        format_text(text_buffer, g_0098ece8);
        area_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_0098ecdc);
        if ((s8)(frame.row[12] & 64) != 0) {
            format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098ecc8);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 64, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 64, area_4);
        }
        format_text(text_buffer, g_0098ecc0);
        if ((s8)(frame.row[12] & 128) != 0) {
            format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098ecac);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 128, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 128, area_4);
        }
        format_text(text_buffer, g_0098eca0);
        if ((*(s32 *)&frame.row[12] & 256) != 0) {
            format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098ec88);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 256, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 256, area_4);
        }
        format_text(text_buffer, g_0098ec7c);
        if ((*(s32 *)&frame.row[12] & 512) != 0) {
            format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098ec64);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 512, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 512, area_4);
        }
        format_text(text_buffer, g_0098ec58);
        if ((*(s32 *)&frame.row[12] & 1024) != 0) {
            format_text((char *)(u32)((u8 *)&frame__10e + 18), g_0098ec40);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 1024, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 1024, area_4);
        }
    }
    format_text(text_buffer, g_00991488);
    if (*(s32 *)((u8 *)&frame__ce + 14) != 0) {
        screens.draw_button(660, 4, 785, 24, 112, *(s32 *)frame.out_foreground, 12, 1, frame.text_colour, text_buffer, 1, 0);
    } else {
        screens.draw_button(660, 4, 785, 24, 48, *(s32 *)frame.out_foreground, 12, 1, frame.text_colour, text_buffer, 1, 1);
    }
    format_text(text_buffer, g_0098ebf8);
    area_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_0098ebe8);
    if (((Bits0_1 *)(s32)&frame.row[8])->field != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 1, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 1, area_3);
    }
    format_text(text_buffer, g_0098ebd8);
    if ((s8)(frame.row[8] & 2) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 2, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 2, area_3);
    }
    format_text(text_buffer, g_0098ebcc);
    if ((s8)(frame.row[8] & 4) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 4, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 4, area_3);
    }
    format_text(text_buffer, g_0098ebbc);
    if ((s8)(frame.row[8] & 8) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 8, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 8, area_3);
    }
    format_text(text_buffer, g_0098ebb0);
    if ((s8)(frame.row[8] & 16) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 16, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 16, area_3);
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
    format_text(text_buffer, g_0098eba4);
    if ((s8)(frame.row[8] & 32) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 32, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 32, area_3);
    }
    format_text(text_buffer, g_0098eb98);
    if ((s8)(frame.row[8] & 64) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 64, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 64, area_3);
    }
    format_text(text_buffer, g_0098eb8c);
    if ((s8)(frame.row[8] & 128) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 128, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 128, area_3);
    }
    format_text(text_buffer, g_0098eb7c);
    if ((*(s32 *)&frame.row[8] & 256) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 256, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 256, area_3);
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
    screens.draw_label(110, 170, 780, 205, 2, 0, 12, 3, yellow_colour, (char *)(u32)((u8 *)&frame__10e + 18), 1);
    here::fn_004841d0((s32)club, 0, *(s32 *)&frame.row[16], 3, frame.out_foreground[8], *(s8 *)((u8 *)&record_314.at_4f + 1), *(s32 *)&o_frame_a4, *(s32 *)&frame.row[8], (u32)&o_frame_c0, 0, 0, 0, 0, 0);
    pointer = (s32 *)*(s32 *)((u8 *)&frame__ce + 10);
    *(s32 *)&o_frame_b8_plain = *(s32 *)&o_frame_c0;
    value_25 = pointer[1];
    if (value_25 != 0) {
        *(s32 *)(value_25 + 10) = *(s32 *)(value_25 + 2);
        item_5 = ((LinkedList *)pointer[1])->next_item();
        if (item_5 != 0) {
            do {
                *(s32 *)((u8 *)&o_frame_c0 + 10) = *(s32 *)((u8 *)&o_frame_c0 + 2);
                item_6 = ((LinkedList *)&o_frame_c0)->next_item();
                if (item_6 != 0) {
                    do {
                        value_24 = *(s32 *)item_6;
                        if (value_24 != 0 && *(s32 *)value_24 == *(s32 *)item_5) {
                            *(s32 *)item_6 = 0;
                            break;
                        }
                        item_6 = ((LinkedList *)&o_frame_c0)->next_item();
                    } while (item_6 != 0);
                }
                item_5 = ((LinkedList *)pointer[1])->next_item();
            } while (item_5 != 0);
        }
    }
    *(s32 *)((u8 *)&o_frame_c0 + 10) = *(s32 *)((u8 *)&o_frame_c0 + 2);
    item_2 = ((LinkedList *)&o_frame_c0)->next_item();
    if (item_2 != 0) {
        club_3 = (Club *)*(s32 *)&frame.out_foreground[4];
        do {
            person_4 = (Person *)*(s32 *)item_2;
            if (person_4 != 0 && *(s32 *)person_4 < person_count) {
                *(s32 *)((u8 *)&record_314.at_4f + 21) = (s32)person_4;
                if (person_4->player != 0 && contract_manager_2->find_second_contract(person_4) == 0 && (contract_manager_2->find_contract((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21)) == 0 || ((Bits0_6 *)(s32)&contract_manager_2->find_contract((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21))->nation_contract_expires.leap)->field != 5) && *(s8 *)(*(s32 *)((u8 *)&record_314.at_4f + 21) + 61) == 11) {
                    ((LinkedList *)&o_frame_f0)->clear_list();
                    ((LinkedList *)&list)->clear_list();
                    if (((TransferManager *)(T *)g_00de1f54)->find_offers_for_player((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), 0, 0) != 0 || ((TransferManager *)(T *)g_00de1f54)->find_club_exchange_offers((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), (LinkedList *)&o_frame_f0) != 0 || ((TransferManager *)(T *)g_00de1f54)->find_offers_swapping_player((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), (Person *)&list) != 0) {
                        if (*(s16 *)&o_frame_f0 == 1) {
                            *(s32 *)((u8 *)&o_frame_f0 + 10) = *(s32 *)((u8 *)&o_frame_f0 + 2);
                            item_4 = ((LinkedList *)&o_frame_f0)->next_item();
                            if (item_4 != 0) {
                                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)item_4);
                                if (offer_slot != 0) {
                                    value_23 = *(s32 *)offer_slot;
                                    if (value_23 != 0) {
                                        if (pointer[3] != *(s32 *)(value_23 + 12)) {
                                            goto L237_l;
                                        }
                                    }
                                }
                            } else {
                                goto L237_l;
                            }
                        } else if (*(s16 *)&list == 1) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                            item_3 = ((LinkedList *)&list)->next_item();
                            if (item_3 != 0) {
                                shortlist_slot = ((TransferManager *)(T *)g_00de1f54)->get_shortlist_slot(*(s32 *)item_3);
                                if (shortlist_slot != 0) {
                                    value_22 = *(s32 *)shortlist_slot;
                                    if (value_22 != 0 && pointer[3] != *(s32 *)(value_22 + 12)) {
                                        goto L237_l;
                                    }
                                }
                            } else {
                                goto L237_l;
                            }
                        } else {
                            goto L237_l;
                        }
                    }
                    if (((TransferManager *)(T *)g_00de1f54)->can_person_be_approached((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), club_3, 0, 1) != 0) {
                        if (*(s32 *)(*(s32 *)&frame__28 + 57) == (s32)club) {
                            is_managed_by_human_2 = is_managed_by_human(club_3, 0, 1, 0, 0);
                            if (is_managed_by_human_2 == 0 && ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->try_match_open_slot((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), club_3, is_managed_by_human_2, is_managed_by_human_2) == 0) {
                                count_2++;
                                goto L237_l;
                            }
                        }
                        person_3 = (Person *)*(s32 *)((u8 *)&record_314.at_4f + 21);
                        *(s32 *)((u8 *)&record_314.at_4f + 9) = ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club_3))->get_wage_limit_for_person(person_3, 2);
                        value_21 = *(s32 *)((u8 *)&record_314.at_4f + 9);
                        if (((StaffContracts *)&record_314)->set_offer_terms((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), club_3, -1, 2, 11, 0, 0) > (s32)((double)value_21 * 1.5)) {
                            count++;
                        } else {
                            ((LinkedList *)&o_frame_a8)->append_item((u32)((u8 *)&record_314.at_4f + 21), 4);
                        }
                    }
                }
            }
        L237_l:;
            ;
            item_2 = ((LinkedList *)&o_frame_c0)->next_item();
        } while (item_2 != 0);
    }
    if (value_16 != 0) {
        frame.row[8] = 309 / here::fn_005e5cd0(3);
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 210, 780, 535, 8, (u32)frame.row_data_6, *(s32 *)&frame.row[8], 0, 2, 0, -1);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 210, 780, 535, 1, 0, 1, 0, 2, 0, -1);
        frame.row[8] = 309 / here::fn_005e5cd0(2);
        frame__28_2 = (u8)*(s32 *)&frame.row[8];
        *(s32 *)&frame__28 = frame__28_2;
        value_17 = (s32)(309.0 / (double)*(s32 *)&frame__28 + 0.5);
        if (*(s32 *)((u8 *)&frame__ce + 22) != 0) {
            bottom_6 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 758, bottom_6, 13, (u32)frame.row_data_3, 1, 0, 1, 0, -1);
            } else {
                table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 780, bottom_6, 13, (u32)frame.row_data_3, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(table_5, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(table_5, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            format_text(text_buffer, g_0098ea4c);
            ((SearchEditSession *)&screens)->add_button(table_5, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 16);
            format_text(text_buffer, g_0098ea34);
            ((SearchEditSession *)&screens)->add_button(table_5, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x20000);
            format_text(text_buffer, g_0098ea20);
            ((SearchEditSession *)&screens)->add_button(table_5, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x40000);
            format_text(text_buffer, g_0098ea14);
            ((SearchEditSession *)&screens)->add_button(table_5, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x2000000);
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(table_5, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data_3, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (*(s32 *)((u8 *)&frame__ce + 18) != 0) {
            bottom_5 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 758, bottom_5, 13, (u32)frame.row_data_5, 1, 0, 1, 0, -1);
            } else {
                table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 780, bottom_5, 13, (u32)frame.row_data_5, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            format_text(text_buffer, g_0098ea00);
            ((SearchEditSession *)&screens)->add_button(table_4, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 8);
            format_text(text_buffer, g_0098e9f8);
            ((SearchEditSession *)&screens)->add_button(table_4, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 128);
            format_text(text_buffer, g_0098e9f0);
            ((SearchEditSession *)&screens)->add_button(table_4, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 256);
            format_text(text_buffer, g_0098e9e8);
            ((SearchEditSession *)&screens)->add_button(table_4, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 512);
            ((PlayerStats *)player_stats)->get_stat_column_name(1, text_buffer, 2000);
            ((SearchEditSession *)&screens)->add_button(table_4, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x10000000);
            ((PlayerStats *)player_stats)->get_stat_column_name(17, text_buffer, 2000);
            ((SearchEditSession *)&screens)->add_button(table_4, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x800000);
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data_5, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (value_13 != 0) {
            bottom_4 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 758, bottom_4, 13, (u32)frame.row_data, 1, 0, 1, 0, -1);
            } else {
                result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 780, bottom_4, 13, (u32)frame.row_data, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(result_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(result_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            column_4 = *(s8 *)g_0098de84;
            if (column_4 != -1) {
                count_7 = (s8 *)g_0098de84;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(column_4, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_button(result_3, (s32)count_7 - (u32)g_0098de81, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 7, *count_7);
                    column_4 = count_7[1];
                    count_7++;
                } while (column_4 != -1);
            }
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(result_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (value_10 != 0) {
            bottom_3 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 758, bottom_3, 13, (u32)frame.row_data, 1, 0, 1, 0, -1);
            } else {
                result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 780, bottom_3, 13, (u32)frame.row_data, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(result_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(result_2, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            column_3 = *(s8 *)g_0098de90;
            if (column_3 != -1) {
                count_6 = (s8 *)g_0098de90;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(column_3, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_button(result_2, (s32)count_6 - (u32)g_0098de8d, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 7, *count_6);
                    column_3 = count_6[1];
                    count_6++;
                } while (column_3 != -1);
            }
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(result_2, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (value_7 != 0) {
            bottom_2 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 758, bottom_2, 13, (u32)frame.row_data_4, 1, 0, 1, 0, -1);
            } else {
                result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 780, bottom_2, 13, (u32)frame.row_data_4, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(result, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            value_20 = *(s32 *)&frame.row[12];
            if ((s8)(value_20 & 64) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098de9c;
            }
            if ((s8)(value_20 & 128) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098dea8;
            }
            if ((value_20 & 256) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098deb4;
            }
            if ((value_20 & 512) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098dec0;
            }
            if ((value_20 & 1024) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098decc;
            }
            count_5 = (s8 *)*(s32 *)&frame.row[12];
            here::fn_00945333((s32)count_5, 9, 1, (u32)compare_nation_names);
            value_18 = *count_5;
            if (value_18 != -1) {
                value_19 = -(s32)count_5 + 3;
                do {
                    here::fn_005428a0(value_18, (u32)text_buffer, 2000, 1);
                    ((SearchEditSession *)&screens)->add_button(result, (s32)count_5 + value_19, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 8, *count_5);
                    value_18 = count_5[1];
                    count_5++;
                } while (value_18 != -1);
            }
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(result, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data_4, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (*(s32 *)((u8 *)&frame__ce + 2) != 0) {
            bottom = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 758, bottom, 13, (u32)frame.row_data_2, 1, 0, 1, 0, -1);
            } else {
                table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 780, bottom, 13, (u32)frame.row_data_2, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, g_0098ea64);
            ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, g_0098ea5c);
            ((SearchEditSession *)&screens)->add_button(table_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            format_text(text_buffer, g_0098e9e0);
            ((SearchEditSession *)&screens)->add_button(table_3, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x1000);
            format_text(text_buffer, g_0098e9dc);
            ((SearchEditSession *)&screens)->add_button(table_3, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x4000);
            format_text(text_buffer, g_0098e9d4);
            ((SearchEditSession *)&screens)->add_button(table_3, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x8000);
            format_text(text_buffer, g_0098e9cc);
            ((SearchEditSession *)&screens)->add_button(table_3, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x10000);
            format_text(text_buffer, g_0098e9f8);
            ((SearchEditSession *)&screens)->add_button(table_3, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 128);
            format_text(text_buffer, g_0098e9f0);
            ((SearchEditSession *)&screens)->add_button(table_3, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 256);
            format_text(text_buffer, g_0098e9e8);
            ((SearchEditSession *)&screens)->add_button(table_3, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 512);
            format_text(text_buffer, g_0098ea0c);
            ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data_2, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        }
    }
    column = 0;
    *(s32 *)frame.row = 0;
    *(s32 *)((u8 *)&o_frame_a8 + 10) = *(s32 *)((u8 *)&o_frame_a8 + 2);
    item = ((LinkedList *)&o_frame_a8)->next_item();
    if (item != 0) {
        do {
            person_2 = (Person *)*(s32 *)item;
            count_3++;
            training_manager_2 = training_manager;
            *(s32 *)&frame__0 = (s32)person_2;
            training_manager_2->update_player_training(person_2, 0);
            ((SearchEditSession *)&screens)->add_label(table_2, column, *(s32 *)frame.row, 48, navy_colour, 12, 1, yellow_colour, 0);
            player_status = get_player_status((Person *)*(s32 *)&frame__0, club, 0);
            if (player_status == 1) {
                format_text(text_buffer, g_0098e9c8);
            } else {
                if (player_status == 2) {
                    format_text(text_buffer, g_0098e998, empty_text);
                } else {
                    if (player_status == 3) {
                        format_text(text_buffer, g_0098e994);
                        goto L346_l;
                    }
                    if (player_status == 4) {
                        international_duty_team = competition_manager->get_international_duty_team((Person *)*(s32 *)&frame__0, &game_date, club, 0, 0);
                        if (international_duty_team != 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2005, (s32)international_duty_team, table_2);
                            goto L401_l;
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(513, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, table_2);
                        goto L401_l;
                    }
                    if (player_status == 5) {
                        format_text(text_buffer, g_0098e990);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2009, *(s32 *)&frame__0, table_2);
                        goto L401_l;
                    }
                    if (player_status == 6) {
                        format_text(text_buffer, g_0098e98c);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, *(s32 *)&frame__0, table_2);
                        goto L401_l;
                    }
                    if (player_status != 7) {
                        if (player_status == 8) {
                            format_text(text_buffer, g_0098e98c);
                        } else if (player_status == 22) {
                            format_text(text_buffer, g_0098e97c);
                        } else {
                            if (player_status != 9) {
                                if (player_status == 23) {
                                    format_text(text_buffer, g_0098e938, empty_text);
                                    goto L345_l;
                                }
                                if (player_status == 10) {
                                    format_text(text_buffer, g_0098e978);
                                    frame__0_10 = *(s32 *)&frame__0;
                                    *(s16 *)&frame__28 = black_colour;
                                    pixel_colour = make_pixel_colour(-76, -76, 0, 0);
                                    pixel_colour_2 = make_pixel_colour(-76, -76, 0, 0);
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, pixel_colour_2, pixel_colour, 12, 1, *(s32 *)&frame__28, text_buffer, 0, 2009, frame__0_10, table_2);
                                    goto L401_l;
                                }
                                if (player_status == 24) {
                                    format_text(text_buffer, g_0098e970);
                                } else if (player_status == 11) {
                                    format_text(text_buffer, g_0098e974);
                                } else if (player_status == 12) {
                                    format_text(text_buffer, g_0098e96c);
                                } else if (player_status == 13) {
                                    format_text(text_buffer, g_0098e934);
                                } else {
                                    if (player_status == 14) {
                                        format_text(text_buffer, g_0098e908, empty_text);
                                    } else if (player_status == 15) {
                                        format_text(text_buffer, g_0098e904);
                                    } else {
                                        if (player_status == 16) {
                                            format_text(text_buffer, g_0098e900);
                                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2010, *(s32 *)&frame__0, table_2);
                                            goto L401_l;
                                        }
                                        if (player_status == 17) {
                                            format_text(text_buffer, g_0098e8f8);
                                        } else if (player_status == 18) {
                                            format_text(text_buffer, g_0098e8f0);
                                        } else if (player_status == 19) {
                                            format_text(text_buffer, g_0098e8e8);
                                        } else if (player_status == 20) {
                                            format_text(text_buffer, g_0098e8e0);
                                        } else {
                                            goto L401_l;
                                        }
                                    }
                                }
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, *(s32 *)&frame__0, table_2);
                                goto L401_l;
                            }
                            goto L332_l;
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, g_00ae3190, g_00ae3190, 12, 1, light_grey_colour, text_buffer, 0, 2008, *(s32 *)&frame__0, table_2);
                        goto L401_l;
                    }
                L332_l:;
                    ;
                    format_text(text_buffer, g_0098e984);
                }
            L345_l:;
                ;
            }
        L346_l:;
            ;
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, *(s32 *)&frame__0, table_2);
        L401_l:;
            ;
            frame__0_9 = (Person *)*(s32 *)&frame__0;
            if (frame__0_9 != 0 && *(s32 *)frame__0_9 >= person_count) {
                contract = 0;
            } else {
                contract = contract_manager_2->find_contract_with_club(frame__0_9, club);
            }
            *(s32 *)&frame.row[8] = (s32)contract_manager_2->find_contract((Person *)*(s32 *)&frame__0);
            if (value_16 != 0) {
                align = 3;
                format_person_name((Person *)*(s32 *)&frame__0, text_buffer, 2000, 4);
            } else {
                align = 2;
                format_person_name((Person *)*(s32 *)&frame__0, text_buffer, 2000, 1);
            }
            if (*(s32 *)((u8 *)&frame__ce + 14) != 0) {
                ((SearchEditSession *)&screens)->add_button(table_2, column + 2, *(s32 *)frame.row, 1, 0, 1, align, light_grey_colour, text_buffer, 2, *(s32 *)&frame__0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_2, column + 2, *(s32 *)frame.row, 1, 0, 1, align, light_grey_colour, text_buffer, 2007, *(s32 *)&frame__0);
            }
            frame.row[7] = ((Injury *)(T *)g_00b63d28)->get_injury_state((Person *)*(s32 *)&frame__0);
            if (value_16 != 0) {
                value_14 = *(s32 *)&frame.row[16];
                if ((s8)(value_14 & 32) != 0) {
                    if (squad_numbers->has_numbered_squad(club, 0) != 0 && ((T *)squad_numbers)->fn_0085a760(*(s32 *)&frame__0, (s32)club) != 0) {
                        print_to_text(text_buffer, number_format, abs(((T *)squad_numbers)->fn_0085a760(*(s32 *)&frame__0, (s32)club)));
                    } else {
                        text_buffer[0] = 0;
                    }
                } else {
                    if ((s8)(value_14 & 128) != 0) {
                        frame__0_8 = *(s32 *)&frame__0;
                        if (frame__0_8 != 0 && *(s32 *)frame__0_8 >= person_count) {
                            strcpy(text_buffer, g_0098ba0c);
                            ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 1, yellow_colour, text_buffer);
                            goto L508_l;
                        }
                        ((PlayerStats *)player_stats)->format_recent_ratings((Player *)*(s32 *)(frame__0_8 + 97), text_buffer, 2000);
                        ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 1, yellow_colour, text_buffer);
                        goto L508_l;
                    }
                    if ((value_14 & 256) != 0) {
                        ((T *)contract_manager_2)->fn_004cc2e0(*(s32 *)&frame__0, (u32)text_buffer, 2000);
                    } else {
                        if ((value_14 & 512) != 0) {
                            if (frame.row[7] == 2) {
                                format_text(text_buffer, g_0098e98c);
                                goto L484_l;
                            }
                            print_to_text(text_buffer, percent_format, ((T *)g_00b63d28)->get_match_fitness(*(s32 *)&frame__0, 1));
                            goto L484_l;
                        }
                        if ((value_14 & 0x2000) != 0) {
                            nation_2 = (Nation *)*(s32 *)(*(s32 *)&frame__0 + 26);
                            if (nation_2 != 0) {
                                ((SearchEditSession *)&screens)->add_button(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, (char *)(*(s32 *)(*(s32 *)&frame__0 + 26) + 83), 2005, (s32)get_national_team(nation_2));
                            }
                            goto L508_l;
                        }
                        if ((value_14 & 0x4000) != 0) {
                            print_to_text(text_buffer, number_format, *(s8 *)(*(s32 *)&frame__0 + 24));
                            ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                            goto L508_l;
                        }
                        if ((value_14 & 0x8000) != 0) {
                            print_to_text(text_buffer, number_format, *(u8 *)(*(s32 *)&frame__0 + 34));
                        } else {
                            if ((value_14 & 0x10000) != 0) {
                                print_to_text(text_buffer, number_format, *(u8 *)(*(s32 *)&frame__0 + 35));
                                goto L422_l;
                            }
                            if ((value_14 & 0x20000) != 0) {
                                if (contract == 0) {
                                    if (*(s32 *)&frame.row[8] == 0) {
                                        text_buffer[0] = 0;
                                        goto L455_l;
                                    }
                                    staff_contracts_3 = (StaffContracts *)*(s32 *)&frame.row[8];
                                    staff_contracts_3->format_wage(frame.arguments, 0, 2);
                                    if (strlen(frame.arguments) > 8) {
                                        staff_contracts_3->format_wage(frame.arguments, 0, 1);
                                    }
                                } else {
                                    ((StaffContracts *)contract)->format_wage(frame.arguments, 0, 2);
                                    if (strlen(frame.arguments) > 8) {
                                        ((StaffContracts *)contract)->format_wage(frame.arguments, 0, 1);
                                    }
                                }
                                print_to_text(text_buffer, text_format, frame.arguments);
                            L455_l:;
                                ;
                                ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, yellow_colour, text_buffer);
                                goto L508_l;
                            }
                            if ((value_14 & 0x40000) != 0) {
                                if (contract == 0) {
                                    staff_contracts_2 = (StaffContracts *)*(s32 *)&frame.row[8];
                                    if (staff_contracts_2 == 0) {
                                        text_buffer[0] = (s32)staff_contracts_2;
                                        goto L495_l;
                                    }
                                    staff_contracts_2->format_expiry(frame.arguments);
                                } else {
                                    ((StaffContracts *)contract)->format_expiry(frame.arguments);
                                }
                                print_to_text(text_buffer, text_format, frame.arguments);
                            } else if ((value_14 & 0x20000000) != 0) {
                                person = (Person *)*(s32 *)&frame.row[8];
                                if (person != 0 && person->is_recently_joined(0, 0, 0) != 0) {
                                    format_text(text_buffer, g_0098e8d0);
                                } else {
                                    format_text(text_buffer, g_0098e8cc);
                                }
                            } else {
                                if ((value_14 & 0x80000) != 0) {
                                    frame__0_7 = (Person *)*(s32 *)&frame__0;
                                    if (frame__0_7->club != 0) {
                                        value_15 = frame__0_7->value;
                                        if (value_15 != 0) {
                                            format_money_amount(text_buffer, 2000, ((Cash *)(u8 *)(u32)&Money(value_15))->get_converted_amount(5), 5);
                                            goto L475_l;
                                        }
                                    }
                                    format_text(text_buffer, g_0098e614);
                                L475_l:;
                                    ;
                                    frame__0_6 = *(s32 *)&frame__0;
                                    if (frame__0_6 == 0 || *(s32 *)frame__0_6 < person_count) {
                                        club_2 = (Club *)*(s32 *)(frame__0_6 + 57);
                                        if (club_2 != 0 && is_managed_by_current_human(club_2, 0, 1) != 0) {
                                            ((SearchEditSession *)&screens)->add_button(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer, 10, *(s32 *)&frame__0);
                                            goto L508_l;
                                        }
                                    }
                                } else {
                                    if ((value_14 & 0x100000) != 0) {
                                        ((PlayerStats2 *)player_stats)->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 2, text_buffer, 2000, 1, 0, 1);
                                        goto L492_l;
                                    }
                                    if ((value_14 & 0x200000) != 0) {
                                        ((PlayerStats2 *)player_stats)->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 3, text_buffer, 2000, 1, 0, 1);
                                        goto L484_l;
                                    }
                                    if ((value_14 & 0x400000) != 0) {
                                        ((PlayerStats2 *)player_stats)->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 5, text_buffer, 2000, 1, 0, 1);
                                    } else {
                                        if ((value_14 & 0x800000) != 0) {
                                            ((PlayerStats2 *)player_stats)->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 17, text_buffer, 2000, 1, 0, 1);
                                            goto L492_l;
                                        }
                                        format_player_position((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), text_buffer, 2000, 1);
                                        goto L495_l;
                                    }
                                }
                                ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                                goto L508_l;
                            }
                        L495_l:;
                            ;
                            ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, yellow_colour, text_buffer);
                            goto L508_l;
                        }
                    }
                L492_l:;
                    ;
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                    goto L508_l;
                }
            L422_l:;
                ;
            L484_l:;
                ;
                ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
            L508_l:;
                ;
                column += 4;
                if (column > 4) {
                    column = 0;
                    *(s32 *)frame.row += 1;
                }
            } else {
                if (*(s32 *)((u8 *)&frame__ce + 22) != 0) {
                    if (is_managed_by_current_human(club, 0, 1) != 0 && contract != 0) {
                        ((Club *)contract)->format_squad_status(frame.arguments, 2000);
                        print_to_text(text_buffer, text_format, frame.arguments);
                        ((SearchEditSession *)&screens)->add_button(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 10, *(s32 *)&frame__0);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, pale_cyan_colour, g_0098e8c8);
                    }
                    if (contract != 0) {
                        ((StaffContracts *)contract)->format_wage(frame.arguments, 0, 2);
                        if (strlen(frame.arguments) > 8) {
                            ((StaffContracts *)contract)->format_wage(frame.arguments, 0, 1);
                        }
                        print_to_text(text_buffer, text_format, frame.arguments);
                    } else {
                        print_to_text(text_buffer, g_0098e8c8);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 4, *(s32 *)frame.row, 1, 0, 1, 2, yellow_colour, text_buffer);
                    if (contract != 0) {
                        ((StaffContracts *)contract)->format_expiry(frame.arguments);
                        print_to_text(text_buffer, text_format, frame.arguments);
                    } else {
                        print_to_text(text_buffer, g_0098e8c8);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 5, *(s32 *)frame.row, 1, 0, 1, 2, yellow_colour, text_buffer);
                    staff_contracts = (StaffContracts *)*(s32 *)&frame.row[8];
                    if (staff_contracts != 0) {
                        frame.row[7] = staff_contracts->format_release_clauses(frame.arguments, 2000);
                        print_to_text(text_buffer, text_format, frame.arguments);
                        if (frame.row[7] == 2) {
                            ((SearchEditSession *)&screens)->add_button(table_2, column + 6, *(s32 *)frame.row, 1, 0, 1, 2, red_colour, text_buffer, 2010, *(s32 *)&frame__0);
                        } else if (frame.row[7] == 1) {
                            ((SearchEditSession *)&screens)->add_button(table_2, column + 6, *(s32 *)frame.row, 1, 0, 1, 2, orange_colour, text_buffer, 2010, *(s32 *)&frame__0);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table_2, column + 6, *(s32 *)frame.row, 1, 0, 1, 2, orange_colour, text_buffer);
                        }
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table_2, column + 6, *(s32 *)frame.row, 1, 0, 1, 2, orange_colour, g_0098e8c8);
                    }
                } else if (*(s32 *)((u8 *)&frame__ce + 18) != 0) {
                    format_player_position((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), frame.arguments, 200, 1);
                    print_to_text(text_buffer, text_format, frame.arguments);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                    frame__0_5 = *(s32 *)&frame__0;
                    if (frame__0_5 != 0 && *(s32 *)frame__0_5 >= person_count) {
                        strcpy(text_buffer, g_0098ba0c);
                    } else {
                        ((PlayerStats *)player_stats)->format_recent_ratings((Player *)*(s32 *)(frame__0_5 + 97), text_buffer, 2000);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 4, *(s32 *)frame.row, 1, 0, 12, 1, yellow_colour, text_buffer);
                    ((T *)contract_manager_2)->fn_004cc2e0(*(s32 *)&frame__0, (u32)text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 5, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                    if (frame.row[7] == 2) {
                        format_text(text_buffer, g_0098e98c);
                    } else {
                        print_to_text(text_buffer, percent_format, ((T *)g_00b63d28)->get_match_fitness(*(s32 *)&frame__0, 1));
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 6, *(s32 *)frame.row, 1, 0, 12, 2, orange_colour, text_buffer);
                    ((PlayerStats2 *)player_stats)->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 1, text_buffer, 2000, 1, 0, 1);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 7, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    ((PlayerStats2 *)player_stats)->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 17, text_buffer, 2000, 1, 0, 1);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 8, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                } else if (value_13 != 0) {
                    value_11 = 0;
                    if (*(s8 *)g_0098de84 != -1) {
                        area_2 = frame.out_foreground[8];
                        while (1) {
                            ((PlayerStats2 *)player_stats)->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), area_2, *(s8 *)((u32)g_0098de84 + value_11), text_buffer, 2000, 1, 0, 1);
                            yellow_colour_3 = yellow_colour;
                            if (*(s8 *)((u32)g_0098de84 + value_11) != 17) {
                                yellow_colour_3 = pale_cyan_colour;
                            }
                            ((SearchEditSession *)&screens)->add_label(table_2, value_11 + column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour_3, text_buffer);
                            value_12 = value_11 + 1;
                            if (*(s8 *)((u32)g_0098de85 + value_11) == -1) {
                                break;
                            }
                            value_11 = value_12;
                        }
                    }
                } else if (value_10 != 0) {
                    value_8 = 0;
                    if (*(s8 *)g_0098de90 != -1) {
                        area = frame.out_foreground[8];
                        while (1) {
                            ((PlayerStats2 *)player_stats)->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), area, *(s8 *)((u32)g_0098de90 + value_8), text_buffer, 2000, 1, 0, 1);
                            yellow_colour_2 = yellow_colour;
                            if (*(s8 *)((u32)g_0098de90 + value_8) != 17) {
                                yellow_colour_2 = pale_cyan_colour;
                            }
                            ((SearchEditSession *)&screens)->add_label(table_2, value_8 + column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour_2, text_buffer);
                            value_9 = value_8 + 1;
                            if (*(s8 *)((u32)g_0098de91 + value_8) == -1) {
                                break;
                            }
                            value_8 = value_9;
                        }
                    }
                } else if (value_7 != 0) {
                    count_4 = (s8 *)*(s32 *)&frame.row[12];
                    value_6 = *count_4;
                    if (value_6 != -1) {
                        column_2 = column + 3;
                        do {
                            print_to_text(text_buffer, number_format, here::fn_005431e0(*(s32 *)&frame__0, value_6));
                            ((SearchEditSession *)&screens)->add_label(table_2, column_2, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                            value_6 = count_4[1];
                            column_2++;
                            count_4++;
                        } while (value_6 != -1);
                    }
                } else if (*(s32 *)((u8 *)&frame__ce + 2) != 0) {
                    nation = (Nation *)*(s32 *)(*(s32 *)&frame__0 + 26);
                    if (nation != 0) {
                        ((SearchEditSession *)&screens)->add_button(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, (char *)(*(s32 *)(*(s32 *)&frame__0 + 26) + 83), 2005, (s32)get_national_team(nation));
                    }
                    print_to_text(text_buffer, number_format, *(s8 *)(*(s32 *)&frame__0 + 24));
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 4, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    print_to_text(text_buffer, number_format, *(u8 *)(*(s32 *)&frame__0 + 34));
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 5, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    print_to_text(text_buffer, number_format, *(u8 *)(*(s32 *)&frame__0 + 35));
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 6, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    frame__0_4 = *(s32 *)&frame__0;
                    if (frame__0_4 != 0 && *(s32 *)frame__0_4 >= person_count) {
                        strcpy(text_buffer, g_0098ba0c);
                    } else {
                        ((PlayerStats *)player_stats)->format_recent_ratings((Player *)*(s32 *)(frame__0_4 + 97), text_buffer, 2000);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 7, *(s32 *)frame.row, 1, 0, 12, 1, yellow_colour, text_buffer);
                    ((T *)contract_manager_2)->fn_004cc2e0(*(s32 *)&frame__0, (u32)text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 8, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                    if (frame.row[7] == 2) {
                        format_text(text_buffer, g_0098e98c);
                    } else {
                        print_to_text(text_buffer, percent_format, ((T *)g_00b63d28)->get_match_fitness(*(s32 *)&frame__0, 1));
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 9, *(s32 *)frame.row, 1, 0, 12, 2, orange_colour, text_buffer);
                }
                frame__0_3 = (Person *)*(s32 *)&frame__0;
                if (frame__0_3->club != 0) {
                    value_5 = frame__0_3->value;
                    if (value_5 != 0) {
                        *(s32 *)&o_frame_a4 = value_5;
                        format_money_amount(text_buffer, 2000, ((Cash *)&o_frame_a4)->get_converted_amount(5), 5);
                        goto L579_l;
                    }
                }
                format_text(text_buffer, g_0098e614);
            L579_l:;
                ;
                frame__0_2 = *(s32 *)&frame__0;
                if ((frame__0_2 == 0 || *(s32 *)frame__0_2 < person_count) && is_managed_by_current_human(club, 0, 1) != 0) {
                    ((SearchEditSession *)&screens)->add_button(table_2, column + 12, *(s32 *)frame.row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 10, *(s32 *)&frame__0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 12, *(s32 *)frame.row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            item = ((LinkedList *)&o_frame_a8)->next_item();
        } while (item != 0);
        if (count_3 != 0) {
            goto L595_l;
        }
    }
    if (*(s32 *)(*(s32 *)((u8 *)&frame__ce + 10) + 4) == 0 && *(s16 *)&o_frame_b8_plain != 0) {
        if (count_2 != 0) {
            value_4 = *(s32 *)&frame.out_foreground[4];
            text = (char *)(value_4 + 56);
            format_text(text_buffer, g_00991438, *(s8 *)(value_4 + 82), *(s8 *)(value_4 + 82), text);
        } else if (count != 0) {
            value_4 = *(s32 *)&frame.out_foreground[4];
            text = (char *)(value_4 + 56);
            format_text(text_buffer, g_009913c8, club->short_name_gender, club->short_name_gender, *(s8 *)(value_4 + 82), *(s8 *)(value_4 + 82), *(s32 *)((u8 *)&frame__ce + 6), text);
        } else {
            goto L595_l;
        }
        if (text_buffer[0] != 0) {
            {
            Text o_frame_b8((u32)text_buffer);
            ((CompText *)&o_frame_b8)->add_replacement(text, 2005, value_4);
            ((CompText *)&o_frame_b8)->add_replacement((char *)*(s32 *)((u8 *)&frame__ce + 6), 2005, value_4);
            value_3 = 325 / here::fn_005e5cd0(3);
            here::fn_005ed200(110, 210, 780, 535, 1, 0, value_3, 3, light_grey_colour, (u32)&o_frame_b8);
            }
        }
        goto L596_l;
    }
L595_l:;
    ;
    text_buffer[0] = 0;
L596_l:;
    ;
    page_value = screens.get_page_value(1);
    value_2 = (u32)page_displays + current_page * 768;
    if (table_2 != -1) {
        ((Area *)(table_2 * 3057 + *(s32 *)value_2 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(2, table_2, 0);
    display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
    *(s8 *)&frame.value = 3;
    *(s8 *)((u8 *)&frame.value + 1) = 1;
    table = ((T *)display)->draw_text(100, 555, 790, 590, 2, (u32)&frame.value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_009880a8);
    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
    format_text(text_buffer, g_009880a0);
    is_newest_page_2 = screens.is_newest_page();
    if (is_newest_page_2 == 0) {
        ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, -3, is_newest_page_2);
    } else {
        ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
    }
}
