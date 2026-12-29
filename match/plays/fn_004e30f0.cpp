#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
};
extern "C" s32 g_00ae2a38;
#pragma pack(1)
void before() {}

void fn_004e30f0(s32 bonus_values, s32 offer, s32 person, s32 top, Money bottom)
{
    struct Frame {
        u8 unused[4];
        s32 row;
        u8 unused_2[28];
        char text[8];
        u8 unused_3[8];
        char row_data[9];
        u8 unused_4[3];
        char table[20];
        char out[32];
        u8 unused_5[12];
    } frame;
    s16 *count;
    s16 *count_2;
    s16 result;
    s32 *count_3;
    ContractManager *contract_manager_2_2;
    s32 bonus_index = 0;
    frame.row = 0;
    frame.row_data[0] = 2;
    frame.row_data[1] = 1;
    frame.row_data[2] = 14;
    frame.row_data[3] = 2;
    frame.row_data[4] = 8;
    frame.row_data[5] = 2;
    frame.row_data[6] = 2;
    frame.row_data[7] = 2;
    frame.row_data[8] = 6;
    Text text_2(0);
    Money money(0);
    contract_manager_2_2 = contract_manager_2;
    *(s32 *)frame.text = -1;
    *(s16 *)&frame.text[4] = -1;
    s32 requested = contract_manager_2_2->is_free_to_approach((StaffContracts *)offer);
    s32 line_height = get_font_height(3);
    s32 bottom_2 = *(s32 *)&bottom;
    s8 line_count = (bottom_2 - top) / line_height;
    s32 panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom_2, 9, (u32)frame.row_data, line_count, 0, 2, light_grey_colour, -1);
    format_text(text_buffer, g_009b0eb4);
    ((CompText *)&text_2)->set_text(text_buffer);
    ((T *)&text_2)->draw_wrapped_text(panel, 120, 770, (u32)&frame.row, 3, light_grey_colour, 0, 0);
    Club *club_index = ((StaffContracts *)offer)->club_index;
    frame.row += 2;
    s32 page_index = 0;
    s32 bonus_limit = ((T *)((Finance *)(T *)g_00ae2a38)->get_club_finances(&clubs[(s32)club_index]))->get_wage_limit_for_person(person, -1) / 10;
    count_3 = (s32 *)(bonus_values + 16);
    s32 value = offer - bonus_values;
    *(s32 *)&bottom = 0;
    count_2 = (s16 *)frame.text;
    do {
        if (is_valid_clean_sheet_bonus((Person *)person, bonus_index) != 0) {
            if (*count_3 > bonus_limit) {
                *count_3 = bonus_limit;
            }
            s32 value_2 = *(s32 *)(value + (s32)count_3);
            if (value_2 > -1 && requested != 0 && value_2 <= bonus_limit) {
                ((SearchEditSession *)&screens)->add_label(panel, 1, frame.row, 1, 0, 12, 3, orange_colour, g_00989ad8);
                Money money_2(*(s32 *)(value + (s32)count_3));
                format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(10), 10);
                if (strlen(text_buffer) > 8) {
                    format_money_amount(text_buffer, 2000, ((Cash *)&money_2)->get_converted_amount(9), 9);
                }
                print_to_text(frame.out, text_format_2, text_buffer);
            } else {
                frame.out[0] = 0;
            }
            s32 value_3 = *count_3;
            if (value_3 > -1) {
                *(s32 *)&bottom = value_3;
                get_bonus_name(bonus_index, text_buffer);
                ((SearchEditSession *)&screens)->add_button(panel, 2, frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 14, page_index);
                if (*(s32 *)&bottom <= 5) {
                    result = ((SearchEditSession *)&screens)->add_label(panel, 3, frame.row, 48, navy_colour, 44, 3, light_grey_colour, g_0098ba0c);
                } else {
                    result = ((SearchEditSession *)&screens)->add_button(panel, 3, frame.row, 48, navy_colour, 12, 3, light_grey_colour, g_0098ba0c, 16, page_index);
                }
                screens.set_page_value(page_index + 18, result, 0);
                format_money_amount(text_buffer, 2000, ((Cash *)&bottom)->get_converted_amount(10), 10);
                if (strlen(text_buffer) > 8) {
                    format_money_amount(text_buffer, 2000, ((Cash *)&bottom)->get_converted_amount(9), 9);
                }
                *count_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(panel, 4, frame.row, 1, 0, 12, 3, light_grey_colour, text_buffer, 0, 0));
                if (*(s32 *)&bottom >= bonus_limit) {
                    ((SearchEditSession *)&screens)->add_label(panel, 5, frame.row, 48, navy_colour, 44, 3, light_grey_colour, g_009afe7c);
                } else {
                    ((SearchEditSession *)&screens)->add_button(panel, 5, frame.row, 48, navy_colour, 12, 3, light_grey_colour, g_009afe7c, 15, page_index);
                }
                ((SearchEditSession *)&screens)->add_button(panel, 6, frame.row, 48, navy_colour, 12, 3, light_grey_colour, g_009afe78, 17, page_index);
                if (frame.out[0] != 0) {
                    ((SearchEditSession *)&screens)->add_button(panel, 8, frame.row, 1, 0, 1, 3, orange_colour, frame.out, 17, page_index);
                }
            } else {
                get_bonus_name(bonus_index, text_buffer);
                ((SearchEditSession *)&screens)->add_button(panel, 2, frame.row, 1, 0, 1, 3, grey_colour, text_buffer, 13, page_index);
                ((SearchEditSession *)&screens)->add_button(panel, 3, frame.row, 48, navy_colour, 44, 3, light_grey_colour, g_0098ba0c, 13, page_index);
                if (frame.out[0] != 0) {
                    strcpy(text_buffer, frame.out);
                    bonus_index = *(s32 *)&bottom;
                } else {
                    Money money_3(*(s32 *)(bonus_values + 12) / 10);
                    format_money_amount(text_buffer, 2000, ((Cash *)&money_3)->get_converted_amount(10), 10);
                    if (strlen(text_buffer) > 8) {
                        format_money_amount(text_buffer, 2000, ((Cash *)&money_3)->get_converted_amount(9), 9);
                    }
                }
                ((SearchEditSession *)&screens)->add_button(panel, 4, frame.row, 1, 0, 44, 3, light_grey_colour, text_buffer, 13, page_index);
                ((SearchEditSession *)&screens)->add_button(panel, 5, frame.row, 48, navy_colour, 44, 3, light_grey_colour, g_009afe7c, 13, page_index);
                ((SearchEditSession *)&screens)->add_button(panel, 6, frame.row, 48, navy_colour, 44, 3, light_grey_colour, g_009afe78, 13, page_index);
                if (frame.out[0] != 0) {
                    ((SearchEditSession *)&screens)->add_button(panel, 8, frame.row, 1, 0, 33, 3, orange_colour, frame.out, 13, page_index);
                }
            }
            frame.row++;
        }
        bonus_index++;
        page_index++;
        count_3++;
        count_2++;
        *(s32 *)&bottom = bonus_index;
    } while ((s16)bonus_index < 3);
    if (requested != 0) {
        frame.row = line_count - 1;
        format_text(text_buffer, g_009afe40);
        ((CompText *)&text_2)->set_text(text_buffer);
        ((T *)&text_2)->draw_wrapped_text(panel, 120, 770, (u32)&frame.row, 3, orange_colour, 0, 0);
    }
    s32 count_4 = 5;
    s32 value_4 = (u32)frame.table;
    s32 value_5 = bonus_limit;
    do {
        s32 value_6 = value_4 + 4;
        s32 value_7 = value_5 + bonus_limit;
        count_4--;
        *(s32 *)value_4 = value_5 / 5;
        value_4 = value_6;
        value_5 = value_7;
    } while (count_4 != 0);
    s32 param_b = 42;
    count = (s16 *)frame.text;
    for (s32 left = 3; left != 0; left--) {
        s16 area = *count;
        if (area != -1) {
            s32 count_5 = 0;
            do {
                ((Cash *)&money)->set_from_table(count_5, (u32)frame.table, 5);
                format_money_amount(text_buffer, 2000, ((Cash *)&money)->get_converted_amount(10), 10);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b, *(s32 *)&money, area);
                count_5++;
            } while ((s16)count_5 < 5);
        }
        count++;
        param_b++;
    }
}
