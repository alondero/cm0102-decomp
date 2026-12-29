#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" s32 g_00de1f54;
struct Record_60 {
    Search at_0;
    u8 at_4f[17];
};
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_loan_bid_screen()
{
    struct Frame {
        u8 unused[4];
        char row[12];
        u8 unused_2[20];
        u8 row_data[3];
        u8 unused_3[3];
        u8 row_data_2[6];
        s32 colour;
        u8 row_data_3[7];
        u8 unused_4[33];
        char out_foreground[8];
        u8 unused_5[92];
        char arguments[100];
        u8 unused_6[256];
        char out[400];
        u8 unused_7[780];
    } frame;
    char frame__8[80];
    s16 table;
    s32 page_value;
    s32 value;
    s32 wage;
    s8 arguments_2;
    s16 button_panel;
    s16 table_2;
    s32 value_2;
    s32 page_value_2;
    s32 page_value_3;
    s8 page_value_4;
    s32 page_value_5;
    s32 offer;
    s32 table_3;
    s32 owner_club;
    s32 unused_8;
    s16 red_colour_2;
    s8 page_value_6;
    s32 value_3;
    Person *person;
    Club *club;
    s32 unused_9;
    s32 result;
    s8 page_value_7;
    s16 light_grey_colour_2;
    s32 row_2;
    Club *club_2;
    s32 unused_10;
    Club *club_3;
    s32 value_4;
    char *text;
    s8 arguments_3;
    s32 top;
    s16 reset_panel;
    s16 light_grey_colour_3;
    s32 percentage;
    s16 light_grey_colour_4;
    s32 value_5;
    *(s8 *)frame.row_data_3 = 2;
    *(s8 *)&frame.row_data_3[1] = 20;
    *(s8 *)&frame.row_data_3[2] = 2;
    *(s8 *)&frame.row_data_3[3] = 10;
    *(s8 *)&frame.row_data_3[4] = 2;
    *(s8 *)&frame.row_data_3[5] = 2;
    *(s8 *)&frame.row_data_3[6] = 2;
    *(s8 *)frame.row_data_2 = 3;
    *(s8 *)&frame.row_data_2[1] = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 1;
    *(s8 *)&frame.row_data[2] = 1;
    *(s32 *)frame.row = 0;
    Text text_2(0);
    Record_60 record_60;
    person = (Person *)screens.get_page_value(0);
    wage = screens.get_page_value(1);
    owner_club = (s32)club_of(person);
    frame.row[7] = screens.get_page_value(11);
    if (frame.row[7] < 0) {
        frame.row[7] = 0;
        screens.set_page_value(11, 0, 0);
    }
    page_value = screens.get_page_value(2);
    page_value_7 = screens.get_page_value(3);
    *(s32 *)&frame.out_foreground[4] = screens.get_page_value(4);
    page_value_6 = screens.get_page_value(5);
    *(s32 *)((u8 *)&record_60.at_4f + 9) = screens.get_page_value(6);
    offer = screens.get_page_value(7);
    page_value_5 = screens.get_page_value(10);
    page_value_4 = screens.get_page_value(12);
    *(s32 *)&frame.row_data_2[2] = screens.get_page_value(13);
    page_value_3 = screens.get_page_value(14);
    page_value_2 = screens.get_page_value(15);
    if (person == 0) {
        REPORT_ERROR(transfer_screens_source, 0x23f8);
        return;
    }
    value_4 = *(s32 *)((u32)page_managers + current_page * 768);
    if (value_4 == 0) {
        REPORT_ERROR(transfer_screens_source, 0x2406);
        return;
    }
    club_3 = (Club *)*(s32 *)(value_4 + 57);
    if (club_3 == 0) {
        REPORT_ERROR(transfer_screens_source, 0x240d);
        goto L111_l;
    }
    set_person_background(person, 0, 0);
    get_club_colours(club_3, 1, (u32)frame.out_foreground, (u32)&frame.colour);
    screens.draw_title_bar(frame.colour, *(s32 *)frame.out_foreground, club_3->short_name);
    format_person_name(person, frame.out, 400, 5);
    if (offer != 0) {
        value_5 = *(s32 *)(offer + 8);
        if (value_5 != *(s32 *)club_3) {
            format_text(text_buffer, g_00aa1364, clubs[value_5].short_name_gender, clubs[value_5].short_name_gender, clubs[value_5].short_name, frame.out);
            goto L14_l;
        }
    }
    format_text(text_buffer, g_00aa1334, frame.out);
L14_l:;
    ;
    screens.draw_heading(text_buffer, 1);
    top = 140;
    if (offer != 0) {
        reset_panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, 140, 780, 160, 2, 0, 1, 0, 1, 0, -1);
        percentage = frame.row[7];
        if (percentage == screens.get_page_value(16) && page_value_4 == (u16)screens.get_page_value(17) && *(s16 *)&frame.row_data_2[2] == (s16)screens.get_page_value(18) && page_value_3 == screens.get_page_value(19) && page_value_2 == screens.get_page_value(20)) {
            format_text(text_buffer, g_00a7e768);
            light_grey_colour_4 = light_grey_colour;
            *(s16 *)&frame.row[8] = grey_colour;
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, 0, 48, *(s32 *)&frame.row[8], *(s32 *)&frame.row[8], 44, 1, light_grey_colour_4, text_buffer, 0, 14, 0, reset_panel);
        } else {
            format_text(text_buffer, g_00a7e768);
            ((SearchEditSession *)&screens)->add_button(reset_panel, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 14, 0);
        }
        if (page_value_5 != 0) {
            if (percentage == screens.get_page_value(21) && page_value_4 == (u16)screens.get_page_value(22) && *(s16 *)&frame.row_data_2[2] == (s16)screens.get_page_value(23) && page_value_3 == screens.get_page_value(24) && page_value_2 == screens.get_page_value(25)) {
                format_text(text_buffer, g_00a9e3e8);
                light_grey_colour_3 = light_grey_colour;
                *(s16 *)&frame.row[8] = grey_colour;
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 0, 0, 48, *(s32 *)&frame.row[8], *(s32 *)&frame.row[8], 44, 1, light_grey_colour_3, text_buffer, 0, 13, 0, reset_panel);
                top = 165;
                goto L32_l;
            }
            format_text(text_buffer, g_00a9e3e8);
            ((SearchEditSession *)&screens)->add_button(reset_panel, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 13, 0);
        }
        top = 165;
    } else {
        screens.set_page_value(30, -1, 0);
    }
L32_l:;
    ;
    frame.row[8] = (-top + 545) / here::fn_005e5cd0(3);
    table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, 545, 7, (u32)frame.row_data_3, *(s32 *)&frame.row[8], 0, 2, 0, -1);
    *(s32 *)((u8 *)&record_60 + 12) = wage;
    ((StaffContracts *)&record_60)->format_wage(frame.arguments, 2, 2);
    format_person_name(person, frame.out, 400, 1);
    arguments_3 = *(s8 *)(owner_club + 82);
    text = (char *)(owner_club + 56);
    *(s32 *)((u8 *)&frame__8 + 64) = (s32)text;
    format_text(text_buffer, g_00aa12a4, arguments_3, arguments_3, frame.out, frame.arguments, text);
    ((CompText *)&text_2)->set_text(text_buffer);
    ((CompText *)&text_2)->add_replacement(frame.out, 2007, (s32)person);
    ((CompText *)&text_2)->add_replacement(frame.arguments, 7, wage);
    ((CompText *)&text_2)->add_replacement(text, 2005, owner_club);
    club_2 = club_of(person);
    if (club_3 != club_2) {
        *(s32 *)((u8 *)&record_60 + 12) = page_value;
        ((StaffContracts *)&record_60)->format_wage(frame.arguments, 2, 2);
        format_text(text_buffer, g_00aa125c, frame.arguments);
        ((CompText *)&text_2)->append_text(text_buffer);
        ((CompText *)&text_2)->add_replacement(frame.arguments, 7, page_value);
    }
    ((T *)&text_2)->draw_wrapped_text(table_3, 120, 770, (u32)frame.row, 3, light_grey_colour, 0, 0);
    ((CompUtil *)&text_2)->clear_comp_text();
    light_grey_colour_2 = light_grey_colour;
    row_2 = *(s32 *)frame.row += 1;
    ((SearchEditSession *)&screens)->add_label(table_3, 0, row_2, 1, 0, 12, 3, light_grey_colour_2, 0);
    *(s32 *)frame.row += 1;
    format_text(text_buffer, g_00aa1248);
    ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
    value_3 = *(s32 *)&frame.row_data_2[2];
    if ((s16)value_3 == *(s16 *)&frame.out_foreground[4] && page_value_4 <= page_value_7) {
        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 1, 0);
    }
    if (((DbFiles *)&game_date)->day_of_month() > 28) {
        result = 28;
    } else {
        result = ((DbFiles *)&game_date)->day_of_month();
    }
    {
    Date date(result, page_value_4, value_3, -1);
    date.format_short_month_date(text_buffer, 2000, 255);
    club = club_of(person);
    if (((TransferManager *)(T *)g_00de1f54)->check_nation_signing_rules(club, person, 0, &date, 1) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.row, 1, 0, 12, 3, light_grey_colour, text_buffer);
        *(s32 *)&frame.row[8] = 1;
    } else {
        ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.row, 1, 0, 12, 3, grey_colour, text_buffer);
        *(s32 *)&frame.row[8] = 0;
    }
    }
    if ((s16)value_3 == *(s16 *)((u8 *)&record_60.at_4f + 9) && page_value_4 >= page_value_6) {
        ((SearchEditSession *)&screens)->add_label(table_3, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_3, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 2, 0);
    }
    *(s32 *)frame.row += 1;
    format_text(text_buffer, g_00aa1234);
    ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
    arguments_2 = frame.row[7];
    if (arguments_2 == 0) {
        ((SearchEditSession *)&screens)->add_label(table_3, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_3, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 3, 0);
    }
    value = arguments_2 * wage / 100;
    *(s32 *)((u8 *)&record_60.at_4f + 1) = value;
    print_to_text(text_buffer, percent_format, arguments_2);
    red_colour_2 = red_colour;
    if (value <= page_value) {
        red_colour_2 = light_grey_colour;
    }
    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.row, 1, dark_green_colour, 12, 3, red_colour_2, text_buffer);
    if (frame.row[7] == 100) {
        ((SearchEditSession *)&screens)->add_label(table_3, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_3, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 4, 0);
    }
    *(s32 *)frame.row += 1;
    *(s32 *)((u8 *)&record_60 + 12) = value;
    ((StaffContracts *)&record_60)->format_wage(frame.arguments, 0, 1);
    print_to_text(text_buffer, text_format_2, frame.arguments);
    ((SearchEditSession *)&screens)->add_label(table_3, 3, *(s32 *)frame.row, 1, 0, 12, 3, orange_colour, text_buffer);
    *(s32 *)frame.row += 2;
    format_text(text_buffer, g_00aa1214);
    ((CompText *)&text_2)->set_text(text_buffer);
    ((CompText *)&text_2)->add_replacement(text_buffer, 8, 0);
    if (screens.get_page_value(14) != 0) {
        ((T *)&text_2)->draw_wrapped_text(table_3, 144, 700, (u32)frame.row, 3, light_grey_colour, 2, 0);
    } else {
        ((T *)&text_2)->draw_wrapped_text(table_3, 144, 700, (u32)frame.row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&text_2)->clear_comp_text();
    *(s32 *)frame.row += 1;
    format_text(text_buffer, g_00aa11cc, *(s8 *)(owner_club + 82), *(s8 *)(owner_club + 82), *(s32 *)((u8 *)&frame__8 + 64));
    ((CompText *)&text_2)->set_text(text_buffer);
    ((CompText *)&text_2)->add_replacement(text_buffer, 9, 0);
    if (screens.get_page_value(15) != 0) {
        ((T *)&text_2)->draw_wrapped_text(table_3, 144, 700, (u32)frame.row, 3, light_grey_colour, 2, 0);
    } else {
        ((T *)&text_2)->draw_wrapped_text(table_3, 144, 700, (u32)frame.row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&text_2)->clear_comp_text();
    draw_menubar(4, 0);
    if (offer != 0) {
        value_2 = current_page * 3;
        if (page_value_5 == 0) {
            table_2 = ((T *)*(s32 *)((u32)page_displays + value_2 * 256))->draw_text(100, 555, 790, 590, 3, (u32)frame.row_data, 1, 0, 1, frame.colour, -1);
            format_text(text_buffer, g_009880a8);
            ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
            format_text(text_buffer, g_00a9e3c4);
            ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 12, 0);
            if (arguments_2 == screens.get_page_value(16) && page_value_4 == (u16)screens.get_page_value(17) && *(s16 *)&frame.row_data_2[2] == (s16)screens.get_page_value(18) && page_value_3 == screens.get_page_value(19) && page_value_2 == screens.get_page_value(20)) {
                format_text(text_buffer, g_00a9e3bc);
                if (*(s32 *)&frame.row[8] != 0) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 11, 0);
                    goto L101_l;
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, 0, 48, grey_colour, grey_colour, 44, 3, light_grey_colour, text_buffer, 0, 11, 0, table_2);
                goto L111_l;
            }
            format_text(text_buffer, g_00a6943c);
            if (*(s32 *)&frame.row[8] != 0) {
                ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 10, 0);
                goto L101_l;
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, 0, 48, grey_colour, grey_colour, 44, 3, light_grey_colour, text_buffer, 0, 10, 0, table_2);
        } else {
            button_panel = ((T *)*(s32 *)((u32)page_displays + value_2 * 256))->draw_text(100, 555, 790, 590, 3, (u32)frame.row_data, 1, 0, 1, frame.colour, -1);
            format_text(text_buffer, g_009880a8);
            ((SearchEditSession *)&screens)->add_button(button_panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
            format_text(text_buffer, g_0098a1a0);
            ((SearchEditSession *)&screens)->add_button(button_panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 15, 0);
            format_text(text_buffer, g_0098e6e8);
            if (*(s32 *)&frame.row[8] != 0 && value <= page_value) {
                ((SearchEditSession *)&screens)->add_button(button_panel, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 6, 0);
                goto L101_l;
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, 0, 48, grey_colour, grey_colour, 44, 3, light_grey_colour, text_buffer, 0, 6, 0, button_panel);
        }
        goto L111_l;
    L101_l:;
        ;
        goto L111_l;
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)frame.row_data_2, 1, 0, 1, frame.colour, -1);
    format_text(text_buffer, g_009880a8);
    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
    format_text(text_buffer, g_0098e6e8);
    if (*(s32 *)&frame.row[8] != 0 && value <= page_value) {
        ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 6, 0);
        goto L111_l;
    }
    ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
    goto L111_l;
L111_l:;
    ;
}
