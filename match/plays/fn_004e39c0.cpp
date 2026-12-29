#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 contract_screens_source[];  // g_009afc8c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s16 g_00dd6bde;
extern "C" u8 text_buffer[];  // g_00de1f64
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" u32 strlen(s8 *);
struct T {
    s64 get_converted_amount(s32);  // fn_0043f460
    void step_amount_up(s32);  // fn_0043f4e0
    void step_amount_down(s32);  // fn_0043f580
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 get_club_finances(s32);  // fn_005a0590
    s32 get_manager_contract(s32);  // fn_005fd930
    s32 get_page_value(s32);  // fn_007ff010
    void send_control_number(s32, s32);  // fn_00800580
    void send_control_long(s32, s32);  // fn_00801350
    void send_control_text(s32, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_control_value(s32, s32);  // fn_008022d0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void set_bonus(s32, s32);  // fn_0085f7d0
    void clear_bonus(s32);  // fn_0085f7f0
};

u32 fn_004e39c0(s16 button_row)
{
    s32 value;
    s32 draft_offer;
    s16 unused;
    s16 value_2;
    s16 unused_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 page_value;
    s16 value_6;
    s16 unused_3;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 person;
    s32 value_11;
    s16 value_12;
    s16 unused_4;
    s32 value_13;
    s16 control;
    s16 control_2;
    s32 person_2;
    s16 control_3;
    s32 bonus_index;
    s32 value_14;
    s16 value_15;
    s16 unused_5;
    s32 value_16;
    s32 result;
    s32 value_17;
    s16 control_4;
    s16 control_5;
    s16 value_18;
    s16 unused_6;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s16 value_22;
    s16 unused_7;
    s32 value_23;
    s16 value_24;
    s16 unused_8;
    s32 value_25;
    s32 button_kind;
    s16 unused_9;
    s32 unused_10;
    page_value = ((T *)(u32)screens)->get_page_value(2);
    draft_offer = ((T *)g_00b63c98)->get_manager_contract(0);
    if (draft_offer == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)contract_screens_source, draft_offer, draft_offer, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3787);
            show_message((u32)error_title, (u32)message_text, draft_offer);
            *(s32 *)left_button_down = draft_offer;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    button_kind = row_first_or_usual((u32)screens, button_row);
    if (button_kind >= 42) {
        value_25 = row_first((u32)screens, button_row);
        value_24 = value_25;
        if ((s16)value_25 == 0) {
            value_24 = g_00dd6bde;
        }
        if (value_24 <= 45) {
            if (button_row != -1) {
                value_21 = *(s32 *)((u32)page_displays + current_page * 768) + button_row * 396;
                value_20 = *(s32 *)(value_21 + 0xba9a6);
                value_23 = *(s32 *)(value_21 + 0xba966);
            } else {
                value_20 = 0;
                value_23 = 0;
            }
            value_22 = value_23;
            if ((s16)value_23 == 0) {
                value_22 = g_00dd6bde;
            }
            result = -11;
            *(s32 *)(draft_offer + value_22 * 4 - 152) = value_20;
            return result;
        }
    }
    value_19 = row_first((u32)screens, button_row);
    value_18 = value_19;
    if ((s16)value_19 == 0) {
        value_18 = g_00dd6bde;
    }
    if (value_18 == 16) {
        value_17 = row_second((u32)screens, button_row);
        bonus_index = (s8)value_17;
        Money money(*(s32 *)(draft_offer + bonus_index * 4 + 16));
        ((T *)(u32)(u8 *)&money)->step_amount_down(8);
        *(s32 *)(draft_offer + bonus_index * 4 + 16) = *(s32 *)&money;
        control_4 = ((T *)(u32)screens)->get_page_value(bonus_index + 18);
        if (*(s32 *)&money <= 5) {
            ((T *)(u32)screens)->send_control_number(control_4, 6);
            ((T *)(u32)screens)->send_control_long(control_4, 44);
            ((T *)(u32)screens)->send_control_dword(control_4, 0);
            ((T *)(u32)screens)->send_control_value(control_4, 0);
        } else {
            ((T *)(u32)screens)->send_control_number(control_4, 2);
            ((T *)(u32)screens)->send_control_long(control_4, 12);
            ((T *)(u32)screens)->send_control_dword(control_4, 16);
            ((T *)(u32)screens)->send_control_value(control_4, bonus_index);
        }
        control_5 = control_4 + 1;
        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(10), 10);
        if (strlen((s8 *)text_buffer) > 8) {
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(9), 9);
        }
        ((T *)(u32)screens)->send_control_text(control_5, (u32)text_buffer);
        control = control_4 + 2;
    } else {
        value_16 = row_first((u32)screens, button_row);
        value_15 = value_16;
        if ((s16)value_16 == 0) {
            value_15 = g_00dd6bde;
        }
        if (value_15 == 15) {
            value_14 = row_second((u32)screens, button_row);
            bonus_index = (s8)value_14;
            Money money_2(*(s32 *)(draft_offer + bonus_index * 4 + 16));
            ((T *)(u32)(u8 *)&money_2)->step_amount_up(8);
            *(s32 *)(draft_offer + bonus_index * 4 + 16) = *(s32 *)&money_2;
            control_2 = ((T *)(u32)screens)->get_page_value(bonus_index + 18);
            ((T *)(u32)screens)->send_control_number(control_2, 2);
            ((T *)(u32)screens)->send_control_long(control_2, 12);
            ((T *)(u32)screens)->send_control_dword(control_2, 16);
            ((T *)(u32)screens)->send_control_value(control_2, bonus_index);
            control_3 = control_2 + 1;
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(10), 10);
            if (strlen((s8 *)text_buffer) > 8) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(9), 9);
            }
            ((T *)(u32)screens)->send_control_text(control_3, (u32)text_buffer);
            control = control_2 + 2;
            person_2 = *(s32 *)g_00ae23bc + *(s32 *)page_value * 110;
            if (*(s32 *)&money_2 >= ((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)clubs + *(s32 *)(page_value + 4) * 581))->get_wage_limit_for_person(person_2, -1) / 10) {
                ((T *)(u32)screens)->send_control_number(control, 6);
                ((T *)(u32)screens)->send_control_long(control, 44);
                ((T *)(u32)screens)->send_control_dword(control, 0);
                ((T *)(u32)screens)->send_control_value(control, 0);
                goto L40_l;
            }
        } else {
            value_13 = row_first((u32)screens, button_row);
            value_12 = value_13;
            if ((s16)value_13 == 0) {
                value_12 = g_00dd6bde;
            }
            if (value_12 == 17) {
                value_10 = row_second((u32)screens, button_row);
                value_9 = (s8)value_10 * 4 + 16;
                value_11 = *(s32 *)(value_9 + page_value);
                if (value_11 > -1) {
                    *(s32 *)(value_9 + draft_offer) = value_11;
                } else {
                    *(s32 *)(value_9 + draft_offer) = *(s32 *)(page_value + 12) / 10;
                }
                person = *(s32 *)g_00ae23bc + *(s32 *)page_value * 110;
                value_8 = ((T *)((T *)g_00ae2a38)->get_club_finances(*(s32 *)clubs + *(s32 *)(page_value + 4) * 581))->get_wage_limit_for_person(person, -1) / 10;
                if (*(s32 *)(value_9 + draft_offer) > value_8) {
                    *(s32 *)(value_9 + draft_offer) = value_8;
                }
                result = -11;
                return result;
            }
            value_7 = row_first((u32)screens, button_row);
            value_6 = value_7;
            if ((s16)value_7 == 0) {
                value_6 = g_00dd6bde;
            }
            if (value_6 == 13) {
                value_5 = row_second((u32)screens, button_row);
                *(s8 *)&value = value_5;
                value_4 = *(s32 *)(page_value + (s8)value_5 * 4 + 16);
                if (value_4 > -1) {
                    ((T *)draft_offer)->set_bonus(*(s8 *)&value, value_4);
                    result = -11;
                    return result;
                }
                ((T *)draft_offer)->set_bonus(*(s8 *)&value, *(s32 *)(draft_offer + 12) / 10);
                result = -11;
                return result;
            }
            value_3 = row_first((u32)screens, button_row);
            value_2 = value_3;
            if ((s16)value_3 == 0) {
                value_2 = g_00dd6bde;
            }
            if (value_2 == 14) {
                ((T *)draft_offer)->clear_bonus(row_second((u32)screens, button_row));
                result = -11;
                return result;
            }
            goto L41_l;
        }
    }
    ((T *)(u32)screens)->send_control_number(control, 2);
    ((T *)(u32)screens)->send_control_long(control, 12);
    ((T *)(u32)screens)->send_control_dword(control, 15);
    ((T *)(u32)screens)->send_control_value(control, bonus_index);
L40_l:;
    ;
    ((T *)(u32)screens)->send_refresh_packet(0, 0);
L41_l:;
    ;
    result = 0;
    return result;
}
