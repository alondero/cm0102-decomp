#include "game.h"
struct T {
    void set_from_preset(s32);  // fn_0043f620
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s8 get_attribute_minimum(s32, s32);  // fn_00808190
};
#pragma pack(1)
namespace here {
    s32 fn_0053cee0(s32);
    void fn_005428a0(s32, s32, s32, s32);
    void fn_00543b10(s32, s32, s32, s32);
    s8 fn_0081b0e0(s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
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
        s32 value;
        s32 value_2;
        s32 value_3;
        s32 value_4;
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
    s32 session;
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
    s16 result_2;
    s8 *sorted_position_list;
    s32 table_6;
    s16 area_2;
    s32 left_2;
    Nation *nation;
    s8 *result_3;
    s64 value_5;
    s64 value_6;
    s8 param_c_33;
    s8 param_c_34;
    char *code;
    Nation *nation_2;
    s32 national_team;
    Club *club;
    s32 table_7;
    s8 param_c_35;
    char *text_2;
    s8 third_language;
    char *text_3;
    s8 second_language;
    char *text_4;
    s8 value_7;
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
    s64 value_8;
    s32 left_3;
    s16 result_4;
    s8 *sorted_position_list_2;
    s16 area_3;
    s32 left_4;
    Nation *nation_3;
    s8 *result_5;
    s32 value_9;
    s8 param_c_47;
    Club *club_2;
    s8 param_c_48;
    s64 value_10;
    s64 value_11;
    s64 value_12;
    s64 value_13;
    s64 value_14;
    s64 value_15;
    s8 param_c_49;
    s8 param_c_50;
    s32 table_9;
    s8 param_c_51;
    s8 param_c_52;
    s32 left_5;
    s32 column;
    s32 table_10;
    s8 attribute;
    s8 *count;
    s8 count_2;
    s8 *count_3;
    s32 left_6;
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
    s8 value_16;
    s16 result_6;
    s8 value_17;
    s16 result_7;
    s32 result_8;
    s16 table_12;
    s16 shade;
    s8 flags;
    flags = g_00dd6cc4;
    if ((s8)(flags & 1) == 0) {
        g_00dd6cc4 = flags | 1;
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
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (manager == 0) {
        REPORT_ERROR(search_screens_source, 0x104e);
        return;
    }
    club = manager->club;
    if (club != 0) {
        nation_2 = club->nation;
        if (nation_2 != 0) {
            goto L13_l;
        }
    }
    national_team = (s32)manager->national_job_nation;
    if (national_team != 0) {
        nation_2 = (Nation *)*(s32 *)(national_team + 83);
    } else {
        nation_2 = manager->nation;
    }
L13_l:;
    ;
    if (nation_2 == 0) {
        REPORT_ERROR(search_screens_source, 0x105d);
        return;
    }
    session = screens.get_page_value(0);
    filters = (SearchFilters *)screens.get_page_value(1);
    tab = screens.get_page_value(2);
    set_background(0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    if (*(s8 *)(*(s8 *)session * 688 + session + 11) == 3) {
        height = 350;
        rows = 7;
    } else {
        height = 500;
        rows = 14;
    }
    top = (-height + 600) / 2;
    bottom_2 = top + height - 1;
    shade = make_pixel_colour(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(107, top, 781, bottom_2, 1, 0, 1, 0, 48, shade, -1);
    top += 10;
    bottom_2 -= 10;
    format_text(text_buffer, g_00a8019c, *(s8 *)session * 688 + session + 12);
    screens.draw_label(117, top, 771, top + 45, 48, black_colour, 12, 4, light_grey_colour, text_buffer, 0);
    top += 55;
    table_12 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(117, top, 367, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_00a8016c, empty_text);
    if (tab == 1) {
        ((SearchEditSession *)&screens)->add_label(table_12, 0, 0, 112, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_12, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 1, 1);
    }
    format_text(text_buffer, g_00a80138, empty_text);
    if (tab == 2) {
        ((SearchEditSession *)&screens)->add_label(table_12, 1, 0, 112, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_12, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 1, 2);
    }
    format_text(text_buffer, g_00a80110, empty_text);
    if (*(s32 *)filters == 0x14140081 && *(s32 *)((s32)filters + 4) == 0x44aaa884) {
        screens.draw_label(646, top, 771, top + 20, 48, grey_colour, 44, 1, light_grey_colour, text_buffer, 0);
    } else {
        screens.draw_button(646, top, 771, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 2, 0);
    }
    result_8 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(117, bottom_2 - 30, 771, bottom_2, 2, (u32)frame.row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((SearchEditSession *)&screens)->add_button(result_8, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 8, 0);
    format_text(text_buffer, g_00990f7c);
    ((SearchEditSession *)&screens)->add_button(result_8, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 9, 0);
    bottom_2 -= 50;
    top += 35;
    draw_pitch(127, top, 761, bottom_2, (u32)&frame.value_2, (u32)&frame.value, (u32)&frame.value_3, (u32)&frame.value_4, 1, result_8, 0x40800000);
    top_2 = top + 5;
    bottom = bottom_2 - 5;
    *(s16 *)&frame.row_data[2] = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_2, rows, 0, 1, 0, -1);
    *(s16 *)&frame.row_data[4] = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_3, rows, 0, 1, 0, -1);
    *(s16 *)&frame.row_data[6] = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_4, rows, 0, 1, 0, -1);
    result_7 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_6, rows, 0, 1, 0, -1);
    value_17 = *(s8 *)session;
    *(s16 *)&frame.row_data[8] = result_7;
    result_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(132, top_2, 756, bottom, 9, (u32)frame.row_data_7, (s8)(*(s8 *)(value_17 * 688 + session + 11) == 3 ? 7 : 16), 0, 1, 0, -1);
    value_16 = *(s8 *)session;
    *(s16 *)&frame.row_data[10] = result_6;
    *(s16 *)&frame.row_data[12] = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(132, top_2, 756, bottom, 9, (u32)frame.row_data_8, (s8)(*(s8 *)(value_16 * 688 + session + 11) == 3 ? 7 : 16), 0, 1, 0, -1);
    *(s16 *)&frame.row_data[14] = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(132, top_2, 756, bottom, 7, (u32)frame.row_data_5, rows, 0, 1, 0, -1);
    if (tab == 2) {
        column = 0;
        column_2 = 0;
        row_4 = 0;
        row_5 = 0;
        count_2 = 1;
        count_5 = 1;
        count_3 = (s8 *)frame.text;
        count_6 = (s8 *)frame.text;
        if (*(s8 *)(*(s8 *)session * 688 + session + 11) == 3) {
            do {
                *count_6 = count_5;
                count_5++;
                count_6++;
            } while (count_5 <= 12);
            here::fn_00945333((u32)frame.text, 12, 1, (u32)compare_staff_attribute_names_2);
            table_11 = *(s32 *)&frame.row_data[10];
            count_4 = (s8 *)frame.text;
            for (left_6 = 12; left_6 != 0; left_6--) {
                attribute_2 = *count_4;
                here::fn_00543b10(attribute_2, (u32)frame.arguments_2, 200, 0);
                print_to_text(text_buffer, g_0098ed14, frame.arguments_2);
                if (((T *)filters)->get_attribute_minimum(attribute_2, 1) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2, row_5, 1, 0, 1, 2, yellow_colour, text_buffer, 3, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2, row_5, 1, 0, 1, 2, silver_colour, text_buffer, 3, attribute_2);
                }
                if (((T *)filters)->get_attribute_minimum(attribute_2, 1) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 1, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_0098ba0c, 4, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_11, column_2 + 1, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_0098ba0c);
                }
                print_to_text(text_buffer, number_format, ((T *)filters)->get_attribute_minimum(attribute_2, 1));
                if (((T *)filters)->get_attribute_minimum(attribute_2, 1) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 2, row_5, 1, 0, 12, 2, yellow_colour, text_buffer, 18, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 2, row_5, 1, 0, 12, 2, filter_button_colour, text_buffer, 18, attribute_2);
                }
                if (((T *)filters)->get_attribute_minimum(attribute_2, 1) < 20) {
                    ((SearchEditSession *)&screens)->add_button(table_11, column_2 + 3, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_009afe7c, 5, attribute_2);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_11, column_2 + 3, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_009afe7c);
                }
                if (column_2 == 0) {
                    column_2 = 5;
                } else {
                    column_2 = 0;
                    row_5++;
                }
                count_4++;
            }
            if (filters->field_7d > 1) {
                format_text(text_buffer, g_00a800ec, empty_text);
                table_3 = *(s32 *)&frame.row_data[12];
                ((SearchEditSession *)&screens)->add_label(table_3, 5, row_5, 1, 0, 1, 2, silver_colour, text_buffer);
                if (filters->field_7e > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_3, 6, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_0098ba0c, 6, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_3, 6, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_0098ba0c);
                }
                format_text(text_buffer, g_00a800cc, filters->field_7e, filters->field_7d);
                ((SearchEditSession *)&screens)->add_label(table_3, 7, row_5, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                if (filters->field_7e < filters->field_7d) {
                    ((SearchEditSession *)&screens)->add_button(table_3, 8, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_009afe7c, 7, 0);
                    return;
                }
                ((SearchEditSession *)&screens)->add_label(table_3, 8, row_5, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_009afe7c);
            } else {
                return;
            }
        } else {
            do {
                *count_3 = count_2;
                count_2++;
                count_3++;
            } while (count_2 <= 31);
            here::fn_00945333((u32)frame.text, 31, 1, (u32)compare_staff_attribute_names_setup);
            table_10 = *(s32 *)&frame.row_data[10];
            count = (s8 *)frame.text;
            for (left_5 = 31; left_5 != 0; left_5--) {
                attribute = *count;
                here::fn_005428a0(attribute, (u32)frame.arguments_2, 200, 0);
                print_to_text(text_buffer, g_0098ed14, frame.arguments_2);
                if (((T *)filters)->get_attribute_minimum(attribute, 0) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column, row_4, 1, 0, 1, 2, yellow_colour, text_buffer, 3, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_10, column, row_4, 1, 0, 1, 2, silver_colour, text_buffer, 3, attribute);
                }
                if (((T *)filters)->get_attribute_minimum(attribute, 0) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 1, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_0098ba0c, 4, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_10, column + 1, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_0098ba0c);
                }
                print_to_text(text_buffer, number_format, ((T *)filters)->get_attribute_minimum(attribute, 0));
                if (((T *)filters)->get_attribute_minimum(attribute, 0) > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 2, row_4, 1, 0, 12, 2, yellow_colour, text_buffer, 18, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 2, row_4, 1, 0, 12, 2, filter_button_colour, text_buffer, 18, attribute);
                }
                if (((T *)filters)->get_attribute_minimum(attribute, 0) < 20) {
                    ((SearchEditSession *)&screens)->add_button(table_10, column + 3, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_009afe7c, 5, attribute);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_10, column + 3, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_009afe7c);
                }
                if (column == 0) {
                    column = 5;
                } else {
                    column = 0;
                    row_4++;
                }
                count++;
            }
            if (filters->field_63 > 1) {
                format_text(text_buffer, g_00a800ec, empty_text);
                table_2 = *(s32 *)&frame.row_data[12];
                ((SearchEditSession *)&screens)->add_label(table_2, 5, row_4, 1, 0, 1, 2, silver_colour, text_buffer);
                if (filters->field_64 > 1) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 6, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_0098ba0c, 6, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, 6, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_0098ba0c);
                }
                format_text(text_buffer, g_00a800cc, filters->field_64, filters->field_63);
                ((SearchEditSession *)&screens)->add_label(table_2, 7, row_4, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                if (filters->field_64 < filters->field_63) {
                    ((SearchEditSession *)&screens)->add_button(table_2, 8, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_009afe7c, 7, 0);
                    return;
                }
                ((SearchEditSession *)&screens)->add_label(table_2, 8, row_4, 48, very_dark_green_colour, 12, 1, light_grey_colour, g_009afe7c);
            } else {
                return;
            }
        }
        return;
    }
    row_3 = 0;
    if (*(s8 *)(*(s8 *)session * 688 + session + 11) != 4) {
        format_text(text_buffer, g_00a800c4);
        table_9 = *(s32 *)&frame.row_data[14];
        ((SearchEditSession *)&screens)->add_label(table_9, 0, 0, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a8009c, empty_text);
        if ((filters->field_0 & 0x20000000000000i64) != 0) {
            param_c_52 = here::fn_0081b0e0(0, 0x200000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, 0, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_52, table_9);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_9, 1, 0, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x200000));
        }
        format_text(text_buffer, g_00a80090);
        if ((filters->field_0 & 0x40000000000000i64) != 0) {
            param_c_51 = here::fn_0081b0e0(0, 0x400000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, 0, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_51, table_9);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_9, 2, 0, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x400000));
        }
        if ((filters->field_0 & 0x40000000000000i64) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x80018, 0, 0, 0, 0, 4, 0, 1, 0, 0, 1, 2, filter_button_colour, (char *)&filters->field_7f, 25, 0, 0, table_9);
        }
        row_3 = 1;
    }
    format_text(text_buffer, g_0098edb8);
    table_8 = *(s32 *)&frame.row_data[4];
    ((SearchEditSession *)&screens)->add_label(table_8, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a80070, empty_text);
    if ((filters->field_0 & 1) != 0) {
        param_c_50 = here::fn_0081b0e0(1, 0);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_50, table_8);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_8, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(1, 0));
    }
    code = nation_2->code;
    strcpy(text_buffer, code);
    if ((filters->field_0 & 2) != 0) {
        param_c_49 = here::fn_0081b0e0(2, 0);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_49, table_8);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_8, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(2, 0));
    }
    format_text(text_buffer, g_00a80068);
    value_13 = filters->field_0;
    value_14 = filters->field_0;
    value_15 = filters->field_0;
    if ((filters->field_0 & 4) == 0 && (value_15 & 8) == 0 && (value_14 & 16) == 0 && (value_13 & 32) == 0) {
        ((SearchEditSession *)&screens)->add_button(table_8, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(64, 0));
    } else {
        ((SearchEditSession *)&screens)->add_label(table_8, 3, row_3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    }
    value_10 = filters->field_0;
    value_11 = filters->field_0;
    value_12 = filters->field_0;
    if ((filters->field_0 & 4) != 0 || (value_12 & 8) != 0 || (value_11 & 16) != 0 || (value_10 & 32) != 0) {
        area_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_8, 5, row_3, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        value_9 = 0;
        if (nation_2->group_membership == 2) {
            format_text(text_buffer, g_00a8005c);
            param_c_48 = here::fn_0081b0e0(4, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, param_c_48, area_3);
            value_9 = 1;
        }
        club_2 = manager->club;
        if (club_2 != 0 && is_special_english_club(club_2) != 0) {
            format_text(text_buffer, g_00a80054);
            param_c_47 = here::fn_0081b0e0(8, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 10, param_c_47, area_3);
        } else if (value_9 == 0) {
            goto L133_l;
        }
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
    L133_l:;
        ;
        result_5 = (s8 *)sort_fame_categories_key_nation(0);
        for (left_4 = 35; left_4 != 0; left_4--) {
            nation_3 = (Nation *)*(s32 *)((u32)nation_season_table + *result_5 * 72);
            if (nation_3 != 0 && nation_3->league_standard > 8) {
                if ((filters->field_0 & 16) != 0 && (s32)filters->field_18 == nation_3->id) {
                    print_to_text(text_buffer, g_00a78880);
                    get_nation_adjective(nation_3, long_text_buffer, 2000, 12);
                    ((SearchEditSession *)&screens)->add_button(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(nation_3));
                }
                get_nation_adjective(nation_3, frame.out_2, 200, 12);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.out_2, 0, 11, nation_3->id, area_3);
            }
            result_5++;
        }
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
        format_text(text_buffer, g_00a7e80c);
        result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        sorted_position_list_2 = (s8 *)get_sorted_position_list(12);
        for (left_3 = 14; left_3 != 0; left_3--) {
            get_region_name(*sorted_position_list_2, frame.arguments_2, 200, 12);
            if ((filters->field_0 & 32) != 0 && filters->field_1c == *sorted_position_list_2) {
                print_to_text(text_buffer, text_format, frame.arguments_2);
                ((SearchEditSession *)&screens)->add_label(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.arguments_2, 0, 12, *sorted_position_list_2, result_4);
            sorted_position_list_2++;
        }
        value_8 = filters->field_0;
        if ((filters->field_0 & 4) != 0) {
            format_text(text_buffer, g_00a80044);
            ((SearchEditSession *)&screens)->add_label(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
        } else if ((value_8 & 8) != 0) {
            format_text(text_buffer, g_00a80038);
            ((SearchEditSession *)&screens)->add_label(table_8, 4, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
        }
    }
    row_3++;
    format_text(text_buffer, g_0098eda8);
    table = *(s32 *)&frame.row_data[2];
    ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a80020, empty_text);
    if ((filters->field_0 & 128) != 0) {
        param_c_46 = here::fn_0081b0e0(128, 0);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_46, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(128, 0));
    }
    if (*(s8 *)(*(s8 *)session * 688 + session + 11) == 3) {
        format_text(text_buffer, g_00a80018);
        if ((filters->field_0 & 0x2000) != 0) {
            param_c_45 = here::fn_0081b0e0(0x2000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_45, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x2000, 0));
        }
        format_text(text_buffer, g_00a80010);
        if ((filters->field_0 & 0x4000) != 0) {
            param_c_44 = here::fn_0081b0e0(0x4000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_44, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x4000, 0));
        }
        format_text(text_buffer, g_00a80008);
        if ((filters->field_0 & 0x8000) != 0) {
            param_c_43 = here::fn_0081b0e0(0x8000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_43, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x8000, 0));
        }
        format_text(text_buffer, g_00a80000);
        if ((filters->field_0 & 0x10000) != 0) {
            param_c_42 = here::fn_0081b0e0(0x10000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 5, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_42, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 5, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x10000, 0));
        }
        format_text(text_buffer, g_00a7fffc);
        if ((filters->field_0 & 0x20000) != 0) {
            param_c_41 = here::fn_0081b0e0(0x20000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 6, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_41, table);
            goto L207_l;
        }
        value_7 = here::fn_0081b0e0(0x20000, 0);
    } else {
        format_text(text_buffer, g_00a7fff4);
        if ((filters->field_0 & 256) != 0) {
            param_c_40 = here::fn_0081b0e0(256, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_40, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(256, 0));
        }
        format_text(text_buffer, g_00a7ffec);
        if ((filters->field_0 & 512) != 0) {
            param_c_39 = here::fn_0081b0e0(512, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_39, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(512, 0));
        }
        format_text(text_buffer, g_00a7ffe4);
        if ((filters->field_0 & 1024) != 0) {
            param_c_38 = here::fn_0081b0e0(1024, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_38, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(1024, 0));
        }
        format_text(text_buffer, g_00a7ffdc);
        if ((filters->field_0 & 2048) != 0) {
            param_c_37 = here::fn_0081b0e0(2048, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 5, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_37, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 5, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(2048, 0));
        }
        format_text(text_buffer, g_00a7ffd8);
        if ((filters->field_0 & 0x1000) != 0) {
            param_c_36 = here::fn_0081b0e0(0x1000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 6, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_36, table);
            goto L207_l;
        }
        value_7 = here::fn_0081b0e0(0x1000, 0);
    }
    ((SearchEditSession *)&screens)->add_button(table, 6, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, value_7);
L207_l:;
    ;
    row_3++;
    format_text(text_buffer, g_00a7ffcc);
    ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a7ffac, empty_text);
    if ((filters->field_0 & 0x40000) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x40000, 0));
    }
    text_4 = (char *)here::fn_0053cee0(nation_2->first_language);
    strcpy(text_buffer, text_4);
    if ((filters->field_0 & 0x80000) != 0 && filters->language_mode == 1) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 13, 1);
    }
    second_language = nation_2->second_language;
    if (second_language >= 1 && second_language <= 64) {
        text_3 = (char *)here::fn_0053cee0(second_language);
        strcpy(text_buffer, text_3);
        if ((filters->field_0 & 0x80000) != 0 && filters->language_mode == 2) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 13, 2);
        }
    }
    third_language = nation_2->third_language;
    if (third_language >= 1 && third_language <= 64) {
        text_2 = (char *)here::fn_0053cee0(third_language);
        strcpy(text_buffer, text_2);
        if ((filters->field_0 & 0x80000) != 0 && filters->language_mode == 3) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 0, 0, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 13, 3);
        }
    }
    row_3++;
    format_text(text_buffer, g_00a7ffa4);
    table_7 = *(s32 *)&frame.row_data[6];
    ((SearchEditSession *)&screens)->add_label(table_7, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a7ff88, empty_text);
    if ((filters->field_0 & 0x100000) != 0) {
        param_c_35 = here::fn_0081b0e0(0x100000, 0);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_35, table_7);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_7, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x100000, 0));
    }
    strcpy(text_buffer, code);
    if ((filters->field_0 & 0x200000) != 0) {
        param_c_34 = here::fn_0081b0e0(0x200000, 0);
        table_6 = *(s32 *)&frame.row_data[6];
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_34, table_6);
    } else {
        ((SearchEditSession *)&screens)->add_button(*(s16 *)&frame.row_data[6], 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x200000, 0));
        table_6 = *(s32 *)&frame.row_data[6];
    }
    format_text(text_buffer, g_00a7ff80);
    if ((filters->field_0 & 0x400000) != 0) {
        param_c_33 = here::fn_0081b0e0(0x400000, 0);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_33, table_6);
    } else {
        ((SearchEditSession *)&screens)->add_button(table_6, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x400000, 0));
    }
    format_text(text_buffer, g_00a80068);
    value_6 = filters->field_0;
    if ((filters->field_0 & 0x800000i64) == 0 && (value_6 & 0x1000000) == 0) {
        ((SearchEditSession *)&screens)->add_button(table_6, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x2000000, 0));
    } else {
        ((SearchEditSession *)&screens)->add_label(table_6, 4, row_3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    }
    value_5 = filters->field_0;
    if ((filters->field_0 & 0x800000i64) != 0 || (value_5 & 0x1000000) != 0) {
        area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_6, 6, row_3, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        result_3 = (s8 *)sort_fame_categories_key_nation(0);
        for (left_2 = 35; left_2 != 0; left_2--) {
            nation = (Nation *)*(s32 *)((u32)nation_season_table + *result_3 * 72);
            if (nation != 0 && nation->league_standard > 8) {
                if ((filters->field_0 & 0x800000i64) != 0 && (s32)filters->field_1e == nation->id) {
                    print_to_text(text_buffer, text_format, nation->short_name);
                    ((SearchEditSession *)&screens)->add_button(table_6, 5, row_3, 1, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)get_national_team(nation));
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, nation->short_name, 0, 14, nation->id, area_2);
            }
            result_3++;
        }
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
        format_text(text_buffer, g_00a7e80c);
        result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_2));
        sorted_position_list = (s8 *)get_sorted_position_list(-1);
        for (left = 14; left != 0; left--) {
            get_region_name(*sorted_position_list, frame.arguments_2, 200, -1);
            if ((filters->field_0 & 0x1000000) != 0 && filters->field_22 == *sorted_position_list) {
                print_to_text(text_buffer, text_format, frame.arguments_2);
                ((SearchEditSession *)&screens)->add_label(table_6, 5, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
            }
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.arguments_2, 0, 15, *sorted_position_list, result_2);
            sorted_position_list++;
        }
    }
    if (*(s8 *)(*(s8 *)session * 688 + session + 11) == 3) {
        row_2 = row_3 + 1;
        format_text(text_buffer, g_00a7ff78);
        table_5 = *(s32 *)&frame.row_data[8];
        ((SearchEditSession *)&screens)->add_label(table_5, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7ff60, empty_text);
        if ((filters->field_0 & 0x80000000000i64) != 0) {
            param_c_32 = here::fn_0081b0e0(0, 2048);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_32, table_5);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_5, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 2048));
        }
        format_text(text_buffer, g_00a80090);
        if ((filters->field_0 & 0x100000000000i64) != 0) {
            param_c_31 = here::fn_0081b0e0(0, 0x1000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_31, table_5);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_5, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x1000));
        }
        if ((filters->field_0 & 0x100000000000i64) != 0) {
            area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_5, 4, row_2, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
            format_text(text_buffer, g_009b6440);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 3, area);
            if (filters->level_filter == 3) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_00a7ff54);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 4, area);
            if (filters->level_filter == 4) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_009b6448);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 5, area);
            if (filters->level_filter == 5) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_009b67d8);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 6, area);
            if (filters->level_filter == 6) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_009b6710);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 7, area);
            if (filters->level_filter == 7) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_009ca078);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 8, area);
            if (filters->level_filter == 8) {
                strcpy(frame.arguments, text_buffer);
            }
            format_text(text_buffer, g_009b6b04);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, 9, area);
            if (filters->level_filter == 9) {
                strcpy(frame.arguments, text_buffer);
            }
            print_to_text(text_buffer, text_format, frame.arguments);
            ((SearchEditSession *)&screens)->add_label(*(s16 *)&frame.row_data[8], 3, row_2, 1, 0, 1, 2, yellow_colour, text_buffer);
        }
    } else {
        row_3++;
        format_text(text_buffer, g_0098ed54);
        table_4 = *(s32 *)&frame.row_data[8];
        ((SearchEditSession *)&screens)->add_label(table_4, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7ff10, empty_text);
        if ((filters->field_0 & 0x4000000) != 0) {
            param_c_29 = here::fn_0081b0e0(0x4000000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_29, table_4);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_4, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x4000000, 0));
        }
        format_text(text_buffer, g_00a7ff08);
        if ((filters->field_0 & 0x8000000) != 0) {
            param_c_28 = here::fn_0081b0e0(0x8000000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_28, table_4);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_4, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x8000000, 0));
        }
        if ((filters->field_0 & 0x8000000) != 0) {
            result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_4, 4, row_3, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
            for (i = 7; i >= -1; i--) {
                if (i == -1) {
                    format_text(frame.out, g_0098e614);
                } else if (i < 7) {
                    ((T *)&money)->set_from_preset(i);
                    format_money_amount(frame.arguments, 200, ((Cash *)&money)->get_converted_amount(5), 5);
                    print_to_text(frame.out, g_00a7ff00, frame.arguments);
                } else {
                    ((T *)&money)->set_from_preset((s8)(i - 1));
                    format_money_amount(frame.arguments, 200, ((Cash *)&money)->get_converted_amount(5), 5);
                    print_to_text(frame.out, g_00a7fef8, frame.arguments);
                }
                if (i == filters->field_23) {
                    print_to_text(text_buffer, text_format, frame.out);
                    ((SearchEditSession *)&screens)->add_label(table_4, 3, row_3, 1, 0, 1, 2, yellow_colour, text_buffer);
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.out, 0, 17, i, result);
            }
        }
        row_3++;
        format_text(text_buffer, g_00a7fef0);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fed4, empty_text);
        if ((filters->field_0 & 0x10000000) != 0) {
            param_c_27 = here::fn_0081b0e0(0x10000000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_27, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x10000000, 0));
        }
        format_text(text_buffer, g_00a7fecc);
        if ((filters->field_0 & 0x20000000) != 0) {
            param_c_26 = here::fn_0081b0e0(0x20000000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_26, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x20000000, 0));
        }
        format_text(text_buffer, g_00a7fec0);
        if ((filters->field_0 & 0x40000000) != 0) {
            param_c_25 = here::fn_0081b0e0(0x40000000, 0);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_25, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x40000000, 0));
        }
        row_3++;
        format_text(text_buffer, g_0098eec4);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fea0, empty_text);
        if ((filters->field_0 & 0x380000000i64) == 0) {
            param_c_24 = here::fn_0081b0e0(0x80000000u, 3);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_24, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x80000000u, 3));
        }
        format_text(text_buffer, g_00a7fe98);
        if ((filters->field_0 & 0x100000000i64) != 0) {
            param_c_23 = here::fn_0081b0e0(0, 1);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_23, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 1));
        }
        format_text(text_buffer, g_00a7fe8c);
        if ((filters->field_0 & 0x200000000i64) != 0) {
            param_c_22 = here::fn_0081b0e0(0, 2);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_22, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 2));
        }
        if (g_00ae233c == 1) {
            format_text(text_buffer, g_00a7fe58, empty_text);
            if ((filters->field_0 & 0x80000000i64) != 0) {
                param_c_21 = here::fn_0081b0e0(0x80000000u, 0);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_21, table);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0x80000000u, 0));
            }
        }
        row_3++;
        format_text(text_buffer, g_00a7fe4c);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fe2c, empty_text);
        if ((filters->field_0 & 0x400000000i64) != 0) {
            param_c_20 = here::fn_0081b0e0(0, 4);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_20, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 4));
        }
        format_text(text_buffer, g_00a7fe28);
        if ((filters->field_0 & 0x800000000i64) != 0) {
            param_c_19 = here::fn_0081b0e0(0, 8);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_19, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 8));
        }
        format_text(text_buffer, g_00a7fe24);
        if ((filters->field_0 & 0x1000000000i64) != 0) {
            param_c_18 = here::fn_0081b0e0(0, 16);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_18, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 16));
        }
        format_text(text_buffer, g_00a7fe20);
        if ((filters->field_0 & 0x2000000000i64) != 0) {
            param_c_17 = here::fn_0081b0e0(0, 32);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 4, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_17, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 32));
        }
        format_text(text_buffer, g_00a7fe1c);
        if ((filters->field_0 & 0x4000000000i64) != 0) {
            param_c_16 = here::fn_0081b0e0(0, 64);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 5, row_3, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_16, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 5, row_3, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 64));
        }
        row_2 = row_3 + 1;
        format_text(text_buffer, g_00a7fe14);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fdf8, empty_text);
        if ((filters->field_0 & 0x8000000000i64) != 0) {
            param_c_15 = here::fn_0081b0e0(0, 128);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_15, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 128));
        }
        format_text(text_buffer, g_009b7444);
        if ((filters->field_0 & 0x10000000000i64) != 0) {
            param_c_14 = here::fn_0081b0e0(0, 256);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_14, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 256));
        }
        format_text(text_buffer, g_009b7420);
        if ((filters->field_0 & 0x20000000000i64) != 0) {
            param_c_13 = here::fn_0081b0e0(0, 512);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_13, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 512));
        }
        format_text(text_buffer, g_009b7464);
        if ((filters->field_0 & 0x40000000000i64) != 0) {
            param_c_12 = here::fn_0081b0e0(0, 1024);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 4, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_12, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 4, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 1024));
        }
    }
    if (*(s8 *)(*(s8 *)session * 688 + session + 11) == 4) {
        row_2++;
        format_text(text_buffer, g_00a7ff48);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7ff2c, empty_text);
        if ((filters->field_0 & 0x80000000000000i64) != 0) {
            param_c_30 = here::fn_0081b0e0(0, 0x800000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_30, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x800000));
        }
        format_text(text_buffer, g_0099ccdc);
        if ((filters->field_0 & 0x100000000000000i64) != 0) {
            param_c_11 = here::fn_0081b0e0(0, 0x1000000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_11, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x1000000));
        }
        format_text(text_buffer, g_00a7fdf0);
        if ((filters->field_0 & 0x200000000000000i64) != 0) {
            param_c_10 = here::fn_0081b0e0(0, 0x2000000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_10, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 3, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x2000000));
        }
    }
    if (*(s8 *)(*(s8 *)session * 688 + session + 11) != 3) {
        row_2++;
        format_text(text_buffer, g_00a7fde4);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fdc4, empty_text);
        if ((filters->field_0 & 0x200000000000i64) != 0) {
            param_c_9 = here::fn_0081b0e0(0, 0x2000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_9, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x2000));
        }
        format_text(text_buffer, g_00a7fda4, empty_text);
        if ((filters->field_0 & 0x400000000000i64) != 0) {
            param_c_8 = here::fn_0081b0e0(0, 0x4000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_8, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x4000));
        }
    }
    row_2++;
    format_text(text_buffer, g_00a7fd70, empty_text);
    ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a7fd50, empty_text);
    if ((filters->field_0 & 0x800000000000i64) != 0) {
        param_c_7 = here::fn_0081b0e0(0, 0x8000);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_7, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x8000));
    }
    format_text(text_buffer, g_0098e8d0);
    if ((filters->field_0 & 0x1000000000000i64) != 0) {
        param_c_6 = here::fn_0081b0e0(0, 0x10000);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_6, table);
    } else {
        ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x10000));
    }
    if (*(s8 *)(*(s8 *)session * 688 + session + 11) != 3) {
        row_2++;
        format_text(text_buffer, g_00a7fd40);
        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a7fd1c, empty_text);
        if ((filters->field_0 & 0x4000000000000000i64) != 0) {
            param_c_5 = here::fn_0081b0e0(0, 0x40000000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_5, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x40000000));
        }
        format_text(text_buffer, g_00a7fcf8, empty_text);
        if ((filters->field_0 & -0x8000000000000000i64) != 0) {
            param_c_4 = here::fn_0081b0e0(0, 0x80000000u);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row_2, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_4, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x80000000u));
        }
    }
    if (*(s8 *)(*(s8 *)session * 688 + session + 11) != 3 && manager->club != 0) {
        row = row_2 + 1;
        format_text(text_buffer, g_00a7fce8);
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_0098e8cc);
        if ((filters->field_0 & 0x400000000000000i64) != 0) {
            param_c_3 = here::fn_0081b0e0(0, 0x4000000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 1, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_3, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x4000000));
        }
        format_text(text_buffer, g_0098e8d0);
        if ((filters->field_0 & 0x800000000000000i64) != 0) {
            param_c_2 = here::fn_0081b0e0(0, 0x8000000);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 2, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c_2, table);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x8000000));
        }
        if (has_internal_reserves(manager->club) != 0) {
            format_text(text_buffer, g_00a7fce0);
            if ((filters->field_0 & 0x1000000000000000i64) != 0) {
                param_c = here::fn_0081b0e0(0, 0x10000000);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, param_c, table);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x10000000));
            }
            format_text(text_buffer, g_009b5b40);
            if ((filters->field_0 & 0x2000000000000000i64) != 0) {
                reserve_icon = here::fn_0081b0e0(0, 0x20000000);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 4, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, reserve_icon, table);
                return;
            }
            ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x20000000));
            return;
        }
        if (get_linked_club(manager->club, 0, 1) != 0) {
            format_text(text_buffer, g_00a7fcbc, empty_text);
            if ((filters->field_0 & 0x1000000000000000i64) != 0) {
                first_icon = here::fn_0081b0e0(0, 0x10000000);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 3, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, first_icon, table);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x10000000));
            }
            format_text(text_buffer, g_00a7fc98, empty_text);
            if ((filters->field_0 & 0x2000000000000000i64) != 0) {
                second_icon = here::fn_0081b0e0(0, 0x20000000);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, 4, row, 545, yellow_colour, yellow_colour, 12, 2, yellow_colour, text_buffer, 0, 10, second_icon, table);
                return;
            }
            ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 12, 2, filter_button_colour, text_buffer, 10, here::fn_0081b0e0(0, 0x20000000));
        }
    }
}
