#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_status_screen()
{
    struct Frame {
        u8 unused[4];
        char row[11];
        u8 unused_2[9];
        s16 value;
        u8 row_data[6];
        u8 row_data_2[7];
        u8 unused_3[17];
        s32 colour;
        s32 value_2;
        u8 unused_4[8];
        s32 table[10];
        char text[32];
        char arguments[500];
        u8 unused_5[524];
    } frame;
    s32 i;
    s32 result;
    s16 table_2;
    s32 news_id;
    s8 squad_status;
    s16 table_3;
    s32 colour_2;
    s32 value_3;
    s32 page_value;
    s32 page_value_2;
    Person *person;
    s32 person_id;
    s32 page_value_3;
    s32 table_4;
    s8 contract_type;
    Club *contract;
    s32 value_4;
    s32 value_5;
    s32 count;
    s32 is_status_allowed_at_age_2;
    s32 columns;
    s32 page_value_4;
    s32 page_value_5;
    s32 asking_price;
    s16 result_2;
    s16 result_3;
    s16 light_grey_colour_2;
    Club *club;
    ContractManager *contract_manager_2_2;
    *(s8 *)frame.row_data_2 = 2;
    *(s8 *)&frame.row_data_2[1] = 20;
    *(s8 *)&frame.row_data_2[2] = 2;
    *(s8 *)&frame.row_data_2[3] = 10;
    *(s8 *)&frame.row_data_2[4] = 2;
    *(s8 *)&frame.row_data_2[5] = 4;
    *(s8 *)&frame.row_data_2[6] = 3;
    *(s8 *)&frame.value = 3;
    *(s8 *)((u8 *)&frame.value + 1) = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 17;
    Text o_frame_1c(0);
    *(s32 *)frame.row = 0;
    Money money(0);
    person_id = screens.get_page_value(0);
    person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
    asking_price = screens.get_page_value(1);
    squad_status = screens.get_page_value(3);
    news_id = screens.get_page_value(8);
    page_value_4 = screens.get_page_value(10);
    club = (Club *)screens.get_page_value(11);
    screens.get_page_value(12);
    *(s32 *)&frame.row[4] = screens.get_page_value(12);
    page_value_5 = screens.get_page_value(15);
    contract_manager_2_2 = contract_manager_2;
    frame.table[0] = 0;
    frame.table[1] = 0x186a0;
    frame.table[2] = 0x3d090;
    frame.table[3] = 0x7a120;
    frame.table[4] = 0xf4240;
    frame.table[5] = 0x2625a0;
    frame.table[6] = 0x4c4b40;
    frame.table[7] = 10000000;
    frame.table[8] = 0xe4e1c0;
    frame.table[9] = 0x1312d00;
    contract = (Club *)contract_manager_2_2->find_contract_with_club(person, club);
    if (contract == 0) {
        REPORT_ERROR(transfer_screens_source, 0x1d15);
    } else {
        contract_type = (s8)(contract->name[49] * 4) >> 2;
        set_person_background(person, 0, 0);
        get_club_colours(club, 1, (u32)&frame.value_2, (u32)&frame.colour);
        format_person_name(person, frame.arguments, 500, 1);
        screens.draw_title_bar(frame.colour, frame.value_2, frame.arguments);
        format_text(text_buffer, g_00aa0dec);
        screens.draw_heading(text_buffer, 1);
        *(s8 *)&frame.row_data[2] = 405 / here::fn_005e5cd0(3);
        columns = *(s32 *)&frame.row_data[2];
        table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 7, (u32)frame.row_data_2, columns, 0, 2, 0, -1);
        if (contract_type != 6) {
            if (contract_type == 3) {
                format_text(text_buffer, g_00aa0da4, frame.arguments);
            } else if (contract_type == 1) {
                format_text(text_buffer, g_00aa0d50, frame.arguments);
            } else {
                *(s32 *)&money = person->value;
                format_money_amount(frame.text, 30, ((Cash *)&money)->get_converted_amount(6), 6);
                format_text(text_buffer, g_00aa0cec, frame.arguments, frame.text);
                ((CompText *)&o_frame_1c)->add_replacement(frame.text, 1, 0);
            }
            ((CompText *)&o_frame_1c)->set_text(text_buffer);
            ((CompText *)&o_frame_1c)->add_replacement(frame.arguments, 2007, (s32)person);
            light_grey_colour_2 = light_grey_colour;
            *(s32 *)frame.row = 0;
            ((T *)&o_frame_1c)->draw_wrapped_text(table_4, 110, 780, (u32)frame.row, 3, light_grey_colour_2, 0, 0);
            *(s32 *)frame.row += 2;
            format_text(text_buffer, g_00aa0cdc);
            ((SearchEditSession *)&screens)->add_label(table_4, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
            if (asking_price > 0 && contract_type != 3 && contract_type != 1) {
                result_3 = ((SearchEditSession *)&screens)->add_button(table_4, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 2, 0);
            } else {
                result_3 = ((SearchEditSession *)&screens)->add_label(table_4, 2, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, g_0098ba0c);
            }
            screens.set_page_value(2, result_3, 0);
            if (contract_type != 3 && contract_type != 1) {
                *(s32 *)&money = asking_price;
                format_money_amount(text_buffer, 2000, ((Cash *)&money)->get_converted_amount(5), 5);
                result_2 = ((SearchEditSession *)&screens)->add_button(table_4, 3, *(s32 *)frame.row, 1, black_colour, 12, 3, light_grey_colour, text_buffer, 0, 0);
                if (*(s32 *)&frame.row[4] == 0) {
                    result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, result_2);
                    goto L19_l;
                }
            } else {
                ((SearchEditSession *)&screens)->add_label(table_4, 3, *(s32 *)frame.row, 1, black_colour, 12, 3, grey_colour, g_0099cc54);
            }
            result = -1;
        L19_l:;
            ;
            if (asking_price < 0x1c9c380 && contract_type != 3 && contract_type != 1 && (*(s32 *)&frame.row[4] == 0 || asking_price < page_value_5)) {
                ((SearchEditSession *)&screens)->add_button(table_4, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 3, 0);
            } else {
                ((SearchEditSession *)&screens)->add_label(table_4, 4, *(s32 *)frame.row, 48, navy_colour, 12, 3, grey_colour, g_009afe7c);
            }
            format_text(text_buffer, g_00aa0cb0, empty_text);
            if (page_value_4 != 0) {
                ((SearchEditSession *)&screens)->add_button(table_4, 5, *(s32 *)frame.row, 112, navy_colour, 12, 2, light_grey_colour, text_buffer, 5, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_4, 5, *(s32 *)frame.row, 48, navy_colour, 12, 2, light_grey_colour, text_buffer, 5, 1);
            }
            *(s32 *)frame.row += 2;
        } else {
            result = -1;
            *(s32 *)frame.row = 0;
        }
        format_text(text_buffer, g_009afe1c);
        ((SearchEditSession *)&screens)->add_button(table_4, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
        *(s32 *)frame.row += 2;
        table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 2, (u32)frame.row_data, columns, 0, 1, 0, -1);
        count = 1;
        *(s32 *)&frame.row[4] = 1;
        do {
            ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->format_squad_status(*(s32 *)&frame.row[4], text_buffer, 2000);
            is_status_allowed_at_age_2 = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->is_status_allowed_at_age(person, *(s32 *)&frame.row[4]);
            if (is_status_allowed_at_age_2 == 0) {
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.row, 1, is_status_allowed_at_age_2, 1, 3, grey_colour, text_buffer);
            } else if (squad_status == *(s16 *)&frame.row[4]) {
                ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 7, count);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 7, count);
            }
            value_4 = *(s32 *)frame.row + 1;
            value_5 = *(s32 *)&frame.row[4] + 1;
            count++;
            *(s32 *)frame.row = value_4;
            *(s32 *)&frame.row[4] = value_5;
        } while ((s16)value_5 < 8);
        *(s32 *)frame.row = value_4 + 1;
        if (contract_type != 6) {
            page_value = screens.get_page_value(6);
            *(s32 *)&frame.row_data[2] = screens.get_page_value(14);
            page_value_3 = screens.get_page_value(4);
            page_value_2 = screens.get_page_value(5);
            *(s32 *)&frame.row[4] = screens.get_page_value(13);
            format_text(text_buffer, g_00aa0ca0);
            ((SearchEditSession *)&screens)->add_button(table_4, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
            *(s32 *)frame.row += 1;
            format_text(text_buffer, g_00aa0c80);
            colour_2 = *(s32 *)&frame.row_data[2];
            if (page_value != 0 && colour_2 != 0) {
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, text_buffer);
            } else if (page_value_3 != 0) {
                ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 9, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 9, 0);
            }
            *(s32 *)frame.row += 1;
            if (person->club_job != 15) {
                format_text(text_buffer, g_00aa0c5c);
                if (page_value != 0 && colour_2 != 0) {
                    ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, text_buffer);
                } else if (page_value_2 != 0) {
                    ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 8, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 8, 0);
                }
                *(s32 *)frame.row += 1;
            }
            format_text(text_buffer, g_00aa0c30);
            value_3 = *(s32 *)&frame.row[4];
            if (page_value != 0) {
                if (value_3 == 0) {
                    ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 10, 0);
                    goto L72_l;
                }
            } else if (value_3 == 0) {
                goto L69_l;
            }
            if (colour_2 == 0) {
                ((SearchEditSession *)&screens)->add_button(table_3, 1, *(s32 *)frame.row, 1, colour_2, 1, 3, yellow_colour, text_buffer, 10, colour_2);
                goto L72_l;
            }
            if (*(s32 *)&frame.row[4] != 0) {
                ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer);
                goto L72_l;
            }
        L69_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(table_3, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, text_buffer);
        }
    L72_l:;
        ;
        draw_menubar(4, 0);
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&frame.value, 1, 0, 1, frame.colour, -1);
        format_text(text_buffer, g_009880a8);
        ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
        format_text(text_buffer, g_009afcc0, empty_text);
        if (squad_status == 0 && news_id != -1) {
            ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 6, 0);
        }
        if ((s16)result != -1) {
            for (i = 0; (s16)i < 10; i++) {
                ((Cash *)&money)->set_from_table(i, (u32)frame.table, 10);
                format_money_amount(text_buffer, 2000, ((Cash *)&money)->get_converted_amount(5), 5);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 11, *(s32 *)&money, result);
            }
        }
    }
}
