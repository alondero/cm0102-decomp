#include "match.h"

extern "C" u8 g_009880a8[];
extern "C" u8 g_009afcc0[];
extern "C" u8 g_009afce8[];
extern "C" u8 g_009afd2c[];
extern "C" u8 g_009afd60[];
extern "C" u8 g_009afd9c[];
extern "C" u8 g_009afdb8[];
extern "C" u8 g_009afdfc[];
extern "C" u8 g_009afe0c[];
extern "C" u8 g_009afe14[];
extern "C" u8 g_009afe1c[];
extern "C" u8 g_009afe2c[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 g_00de1f54;
extern "C" u8 text_buffer[];  // g_00de1f64
void set_person_background(s32, s32, s32);  // fn_0041c790
s32 format_job_title(s32, s32, s32, s32);  // fn_0053ad00
s32 is_player_job(s32);  // fn_0053b620
void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
s32 get_font_height(s32);  // fn_005e5cd0
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_menubar(s32, s32);  // fn_0075db00
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 is_suited_to_job(s32, s32);  // fn_004cb990
    void format_long_day_month(s32, s32, s32);  // fn_0054bef0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
    void draw_title_bar(s32, s32, s32);  // fn_00803f30
    void draw_heading(s32, s32);  // fn_00803f80
    s16 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
    s32 get_position_club_value(s32, s32, s32);  // fn_0084b1f0
    void fn_0084b330(s32, s32, s32);  // format_squad_status
    s32 is_status_allowed_at_age(s32, s32);  // fn_0084b4d0
    s32 get_total_value(s32, s32, s32, s32);  // fn_008e7a70
};

s16 fn_004dd6c0()
{
    u8 whole_frame[768];








    s16 table;
    s32 person;
    s8 offer_kind;
    s32 row;
    s32 club;
    s8 value;
    s32 value_2;
    s32 value_3;
    s32 page_value;
    s32 value_4;
    s8 current_role;
    s8 i;
    s16 table_2;
    s32 result;
    s8 contract_count;
    s8 role_index;
    s32 value_5;
    s32 offer;
    s32 columns;
    s32 result_2;
    s32 value_6;
    s8 kind_index;
    *(s32 *)((*(u8 (*)[7])(whole_frame + 56)) + 2) = 0;
    contract_count = 0;
    *(s8 *)(*(u8 (*)[7])(whole_frame + 56)) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 56)) + 1) = 41;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 56)) + 6) = 0;
    *(s8 *)(*(u8 (*)[14])(whole_frame + 14)) = 3;
    *(s8 *)((*(u8 (*)[14])(whole_frame + 14)) + 1) = 1;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 6)) = 2;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 1) = 17;
    value_2 = 0;
    person = ((T *)(u32)screens)->get_page_value(0);
    offer_kind = ((T *)(u32)screens)->get_page_value(1);
    offer = ((T *)(u32)screens)->get_page_value(2);
    *(s8 *)((*(u8 (*)[14])(whole_frame + 14)) + 6) = ((T *)(u32)screens)->get_page_value(4);
    page_value = ((T *)(u32)screens)->get_page_value(5);
    current_role = ((T *)(u32)screens)->get_page_value(6);
    if (offer != 0) {
        *(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 10) = ((T *)*(s32 *)offer)->get_total_value(0, 0, 1, 1);
    }
    for (kind_index = 0; kind_index <= 15; kind_index++) {
        if (((T *)*(s32 *)contract_manager_2)->is_suited_to_job(kind_index, person) != 0) {
            contract_count++;
        }
    }
    club = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&(*(s32 *)(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 32)));
    format_person_name(person, (u32)(*(u8 (*)[500])(whole_frame + 268)), 500, 1);
    ((T *)(u32)screens)->draw_title_bar(*&(*(s32 *)(whole_frame + 32)), *&(*(s32 *)(whole_frame + 64)), (u32)(*(u8 (*)[500])(whole_frame + 268)));
    format_text((u32)text_buffer, (u32)g_009afe2c);
    ((T *)(u32)screens)->draw_heading((u32)text_buffer, 1);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 125, 10, 790, 70, 0, 0, 1, 0, 0, 12, 7, 0, 0, 0, 2007, person, -1);
    *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = 405 / get_font_height(3);
    columns = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
    result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 2, (u32)(*(u8 (*)[7])(whole_frame + 56)), columns, 0, 2, 0, -1);
    value_6 = *(s32 *)(person + 97);
    *(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2) = result_2;
    row = 0;
    if (value_6 != 0) {
        format_text((u32)text_buffer, (u32)g_009afe1c);
        ((T *)(u32)screens)->add_button(result_2, 1, 0, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0);
        row = 2;
    }
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 2, (u32)(*(u8 (*)[6])(whole_frame + 6)), columns, 0, 1, 0, -1);
    role_index = 1;
    value_3 = 0;
    value_4 = 0;
    while (role_index < 8) {
        value = value_2;
        if (*(s32 *)(person + 97) == 0) {
            break;
        }
        if (role_index != 7) {
            ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084b330(role_index, (u32)(*(u8 (*)[100])(whole_frame + 68)), 2000);
            if (role_index == current_role) {
                print_to_text((u32)text_buffer, (u32)g_009afe14, (u32)(*(u8 (*)[100])(whole_frame + 68)));
                value_4 = 1;
            } else {
                strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[100])(whole_frame + 68)));
            }
            *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = ((T *)*(s32 *)(g_00de1f54 + 2134))->get_position_club_value(club, person, role_index);
            if (is_player_job(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 6)) == 0) {
                ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
            } else if (current_role != 0 && page_value != 0) {
                if (role_index == offer_kind) {
                    ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer);
                } else {
                    ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
                }
            } else {
                if (((T *)*(s32 *)(g_00de1f54 + 2134))->is_status_allowed_at_age(person, role_index) != 0) {
                    value_5 = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
                    if ((offer == 0 || *(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 10) <= value_5 || value_5 == -1) && *(s32 *)(person + 97) != 0) {
                        if (current_role != 0) {
                            if (role_index == offer_kind) {
                                ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 3, role_index);
                            } else {
                                ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 3, role_index);
                            }
                        } else if (role_index == offer_kind) {
                            ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 3, role_index);
                        } else {
                            ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 3, role_index);
                        }
                        goto L54_l;
                    }
                } else {
                    value_5 = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
                }
                print_to_text((u32)text_buffer, (u32)g_009afe0c, (u32)(*(u8 (*)[100])(whole_frame + 68)));
                value_3 = 1;
                if (offer != 0 && *(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 10) > value_5 && value_5 != -1 && *(s32 *)(person + 97) != 0) {
                    value_2 = 1;
                }
                ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
            }
        L54_l:;
            ;
            row++;
        }
        value = value_2;
        role_index++;
    }
    row++;
    if (contract_count > 1) {
        format_text((u32)text_buffer, (u32)g_009afdfc);
        ((T *)(u32)screens)->add_button(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2), 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0);
        row += 2;
        for (i = 0; i <= 15; i++) {
            if (((T *)*(s32 *)contract_manager_2)->is_suited_to_job(i, person) != 0 && (i != 10 || *(s32 *)(person + 105) == 0 || *(s32 *)(person + 97) == 0)) {
                result = format_job_title(i, 0, 1, 0);
                strcpy((s8 *)text_buffer, (s8 *)result);
                if (*(s8 *)((*(u8 (*)[14])(whole_frame + 14)) + 6) == i) {
                    ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 47, i);
                } else {
                    ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 47, i);
                }
                row++;
            }
        }
    }
    if (*(s32 *)(person + 105) == 0 || *(s32 *)(person + 97) == 0) {
        if (current_role != 0 && value_4 != 0) {
            row++;
            if (page_value != 0) {
                ((T *)(page_value + 12))->format_long_day_month((u32)(*(u8 (*)[100])(whole_frame + 168)), 100, 255);
                format_text((u32)text_buffer, (u32)g_009afdb8, 100, (u32)(*(u8 (*)[100])(whole_frame + 168)));
            } else {
                format_text((u32)text_buffer, (u32)g_009afd9c);
            }
            ((T *)(u32)screens)->add_label(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2), 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
        } else if (value_3 != 0) {
            row++;
            if (value != 0 && (club == 0 || club != *(s32 *)(person + 57))) {
                format_text((u32)text_buffer, (u32)g_009afd60);
            } else {
                format_text((u32)text_buffer, (u32)g_009afd2c);
            }
            ((T *)(u32)screens)->add_label(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2), 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
        }
        if (*(s32 *)(person + 97) != 0 && *(s32 *)(person + 105) == 0 && *(s8 *)(person + 24) > 30) {
            format_text((u32)text_buffer, (u32)g_009afce8);
            ((T *)(u32)screens)->add_label(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 2), 1, row + 1, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
        }
    }
    draw_menubar(4, 0);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)(*(u8 (*)[14])(whole_frame + 14)), 1, 0, 1, *&(*(s32 *)(whole_frame + 32)), -1);
    format_text((u32)text_buffer, (u32)g_009880a8);
    ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text((u32)text_buffer, (u32)g_009afcc0, (u32)empty_text);
    if ((offer_kind >= 7 || offer_kind <= 0) && *(s32 *)(person + 97) != 0 && is_player_job(*(s32 *)((*(u8 (*)[14])(whole_frame + 14)) + 6)) != 0) {
        return ((T *)(u32)screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
    return ((T *)(u32)screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}
