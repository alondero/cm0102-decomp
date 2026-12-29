#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 contract_screens_source[];  // g_009afc8c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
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
    s32 get_manager_contract(s32);  // fn_005fd930
    s32 get_page_value(s32);  // fn_007ff010
    void send_control_number(s32, s32);  // fn_00800580
    void send_control_long(s32, s32);  // fn_00801350
    void send_control_text(s32, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_control_value(s32, s32);  // fn_008022d0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void set_release_clause(s32);  // fn_0085f7a0
    void clear_release_clause(s32);  // fn_0085f7e0
};

u32 fn_004e4160(s16 button_row)
{
    s32 value;
    s32 draft_offer;
    s32 offer;
    s32 value_2;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s16 control;
    s16 control_2;
    s16 control_3;
    s32 value_3;
    s32 unused_4;
    s32 result;
    s16 control_4;
    s16 control_5;
    s32 page_value;
    s32 value_4;
    s32 unused_5;
    s32 value_5;
    s32 unused_6;
    s32 page_value_2;
    s32 value_6;
    s32 value_7;
    s32 unused_7;
    s32 value_8;
    s32 unused_8;
    offer = ((T *)(u32)screens)->get_page_value(2);
    draft_offer = ((T *)g_00b63c98)->get_manager_contract(0);
    if (draft_offer == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)contract_screens_source, draft_offer, draft_offer, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x10a1);
            show_message((u32)error_title, (u32)message_text, draft_offer);
            *(s32 *)left_button_down = draft_offer;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value_8 = row_first_or_usual((u32)screens, button_row);
    if (value_8 == 38) {
        *(s32 *)(draft_offer + 33) = row_second((u32)screens, button_row);
        result = -11;
    } else {
        value_7 = row_first_or_usual((u32)screens, button_row);
        if (value_7 == 18) {
            value_6 = row_second((u32)screens, button_row);
            *(s8 *)&value = value_6;
            if ((s8)value_6 == 1) {
                page_value_2 = ((T *)(u32)screens)->get_page_value(23);
                if (*(s32 *)(draft_offer + 33) < page_value_2) {
                    *(s32 *)(draft_offer + 33) = page_value_2;
                }
            }
            ((T *)draft_offer)->set_release_clause(*(s8 *)&value);
            result = -11;
        } else {
            value_5 = row_first_or_usual((u32)screens, button_row);
            if (value_5 == 19) {
                ((T *)draft_offer)->clear_release_clause(row_second((u32)screens, button_row));
                result = -11;
            } else {
                value_4 = row_first_or_usual((u32)screens, button_row);
                if (value_4 == 40) {
                    Money money(*(s32 *)(draft_offer + 33));
                    ((T *)(u32)(u8 *)&money)->step_amount_down(4);
                    *(s32 *)(draft_offer + 33) = *(s32 *)&money;
                    control_4 = ((T *)(u32)screens)->get_page_value(14);
                    if (*(s8 *)(draft_offer + 29) == 1) {
                        page_value = ((T *)(u32)screens)->get_page_value(23);
                    } else {
                        page_value = 5;
                    }
                    if (*(s32 *)&money <= page_value) {
                        ((T *)(u32)screens)->send_control_number(control_4, 6);
                        ((T *)(u32)screens)->send_control_long(control_4, 44);
                        ((T *)(u32)screens)->send_control_dword(control_4, 0);
                    } else {
                        ((T *)(u32)screens)->send_control_number(control_4, 2);
                        ((T *)(u32)screens)->send_control_long(control_4, 12);
                        ((T *)(u32)screens)->send_control_dword(control_4, 40);
                    }
                    ((T *)(u32)screens)->send_control_value(control_4, 0);
                    control_5 = control_4 + 1;
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(6), 6);
                    if (strlen((s8 *)text_buffer) > 8) {
                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(5), 5);
                    }
                    ((T *)(u32)screens)->send_control_text(control_5, (u32)text_buffer);
                    control = control_4 + 2;
                } else {
                    value_3 = row_first_or_usual((u32)screens, button_row);
                    if (value_3 == 39) {
                        Money money_2(*(s32 *)(draft_offer + 33));
                        ((T *)(u32)(u8 *)&money_2)->step_amount_up(4);
                        *(s32 *)(draft_offer + 33) = *(s32 *)&money_2;
                        control_2 = ((T *)(u32)screens)->get_page_value(14);
                        ((T *)(u32)screens)->send_control_number(control_2, 2);
                        ((T *)(u32)screens)->send_control_long(control_2, 12);
                        ((T *)(u32)screens)->send_control_dword(control_2, 40);
                        ((T *)(u32)screens)->send_control_value(control_2, 0);
                        control_3 = control_2 + 1;
                        format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(6), 6);
                        if (strlen((s8 *)text_buffer) > 8) {
                            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money_2)->get_converted_amount(5), 5);
                        }
                        ((T *)(u32)screens)->send_control_text(control_3, (u32)text_buffer);
                        control = control_2 + 2;
                        if (*(s32 *)&money_2 >= 0x2faf080) {
                            ((T *)(u32)screens)->send_control_number(control, 6);
                            ((T *)(u32)screens)->send_control_long(control, 44);
                            ((T *)(u32)screens)->send_control_dword(control, 0);
                            goto L53_l;
                        }
                    } else {
                        value_2 = row_first_or_usual((u32)screens, button_row);
                        if (value_2 == 41) {
                            *(s32 *)(draft_offer + 33) = *(s32 *)(offer + 33);
                            if (*(s8 *)(draft_offer + 29) == 1 && *(s32 *)(draft_offer + 33) < ((T *)(u32)screens)->get_page_value(23)) {
                                *(s32 *)(draft_offer + 33) = ((T *)(u32)screens)->get_page_value(23);
                            }
                            result = -11;
                            return result;
                        }
                        goto L54_l;
                    }
                }
                ((T *)(u32)screens)->send_control_number(control, 2);
                ((T *)(u32)screens)->send_control_long(control, 12);
                ((T *)(u32)screens)->send_control_dword(control, 39);
            L53_l:;
                ;
                ((T *)(u32)screens)->send_control_value(control, 0);
                ((T *)(u32)screens)->send_refresh_packet(0, 0);
            L54_l:;
                ;
                result = 0;
            }
        }
    }
    return result;
}
