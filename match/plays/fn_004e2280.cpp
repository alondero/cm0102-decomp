#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 contract_screens_source[];  // g_009afc8c
extern "C" u8 g_009b0288[];
extern "C" u8 g_009b02b4[];
extern "C" s8 g_00a83608;
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00ae2a38;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u16 game_year;  // g_00ae2c92
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
s32 get_short_month_name(s32);  // fn_0054d210
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" u32 strlen(s8 *);
struct T {
    s64 get_converted_amount(s32);  // fn_0043f460
    s32 step_amount_up(s32);  // fn_0043f4e0
    void step_amount_down(s32);  // fn_0043f580
    s32 is_suited_to_job(s32, s32);  // fn_004cb990
    s32 get_contract_wage(s32);  // fn_004d0c20
    s8 month_index();  // fn_0054cfb0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 get_wage_limit_for_job(s32);  // fn_00597db0
    s32 get_club_finances(s32);  // fn_005a0590
    s32 get_manager_contract(s32);  // fn_005fd930
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void send_control_number(s32, s32);  // fn_00800580
    void send_control_long(s32, s32);  // fn_00801350
    void send_control_text(s32, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void format_wage(s32, s32, s32);  // fn_0085e750
    void set_offer_terms(s32, s32, s32, s32, s32, s32, s32);  // fn_0085fc50
    void round_wage_to_currency();  // fn_00867b70
    void round_wage_to_currency_2();  // fn_00867c50
};

#pragma optimize("p", on)
u32 fn_004e2280(s16 button_row)
{
    u8 whole_frame[536];
    u8 frame__44[4];
    u8 frame__3c[4];
    u8 frame__20[20];
    u8 frame__4[24];


    s32 offer;
    s32 draft_offer;
    s8 value;
    u8 value_2;
    u32 value_3;
    s8 page_value;
    s32 person;
    s32 club;
    double contract_wage;
    s32 value_4;
    s32 unused;
    s32 unused_2;
    s32 unused_3;
    s32 wage_limit;
    s32 job;
    s32 value_5;
    s32 value_6;
    s32 result;
    s16 control;
    s16 control_2;
    s16 control_3;
    s16 control_4;
    s16 control_5;
    s16 control_6;
    s16 control_7;
    s16 control_8;
    s16 control_9;
    s16 control_10;
    s16 control_11;
    s16 control_12;
    s16 control_13;
    s32 value_7;
    s32 page_value_2;
    u16 page_value_3;
    u16 frame__44_2;
    s8 page_value_4;
    s8 value_8;
    s32 value_9;
    s32 frame__3c_2;
    s8 value_10;
    s32 value_11;
    u16 value_12;
    u16 value_13;
    s16 control_14;
    s8 count;
    s32 value_14;
    s32 value_15;
    s8 value_16;
    s8 value_17;
    s32 value_18;
    s16 control_15;
    s16 control_16;
    s16 control_17;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 chosen_value;
    s16 control_18;
    s64 converted_amount;
    s16 control_19;
    u32 value_22;
    s32 button_kind;
    s32 unused_4;
    s16 unused_5;
    s32 value_23;
    s32 offer_slot;
    s16 unused_6;
    s32 person_index;
    s32 value_24;
    value_24 = g_00b63c98;
    *(s32 *)((u8 *)&frame__4 + 16) = -1;
    draft_offer = ((T *)value_24)->get_manager_contract(0);
    if (draft_offer == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)contract_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2868);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    person_index = ((T *)(u32)screens)->get_page_value(0);
    *(s32 *)((u8 *)&frame__4 + 4) = *(s32 *)g_00ae23bc + person_index * 110;
    *(s32 *)&frame__20 = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    offer = ((T *)(u32)screens)->get_page_value(2);
    *(s32 *)((u8 *)&frame__4 + 20) = ((T *)(u32)screens)->get_page_value(21);
    *(s32 *)((u8 *)&frame__20 + 16) = *(s32 *)(draft_offer + 12);
    Money o_frame_1c(*(s32 *)(draft_offer + 8));
    offer_slot = ((T *)(u32)screens)->get_page_value(3);
    if (offer_slot != 0) {
        value_23 = *(s32 *)offer_slot;
        if (value_23 != 0) {
            *(s32 *)((u8 *)&frame__4 + 16) = *(s32 *)(value_23 + 32);
        }
    }
    page_value_4 = ((T *)(u32)screens)->get_page_value(9);
    page_value_3 = ((T *)(u32)screens)->get_page_value(10);
    Money money(((T *)(u32)screens)->get_page_value(11));
    page_value_2 = ((T *)(u32)screens)->get_page_value(12);
    value_13 = page_value_2;
    value_12 = page_value_2;
    button_kind = row_first_or_usual((u32)screens, button_row);
    value_22 = button_kind - 4;
    switch ((s32)value_22) {
    case 3:
    case 4:
        *(s32 *)(draft_offer + 12) = row_second((u32)screens, button_row);
        result = -11;
        return result;
    case 0:
        ((T *)(u32)screens)->get_page_value(8);
        ((T *)draft_offer)->round_wage_to_currency();
        {
        Money money_2(((T *)(u32)screens)->get_page_value(24));
        control_13 = ((T *)(u32)screens)->get_page_value(15);
        ((T *)(u32)screens)->send_control_number(control_13, 2);
        ((T *)(u32)screens)->send_control_long(control_13, 12);
        ((T *)(u32)screens)->send_control_dword(control_13, 5);
        control_19 = control_13 + 1;
        {
        Money money_3(*(s32 *)(draft_offer + 12));
        ((T *)draft_offer)->format_wage((u32)text_buffer, 0, 2);
        ((T *)(u32)screens)->send_control_text(control_19, (u32)text_buffer);
        control_12 = control_13 + 2;
        ((T *)(u32)(u8 *)&money_3)->step_amount_up(8);
        converted_amount = ((T *)(u32)(u8 *)&money_3)->get_converted_amount(8);
        if (converted_amount > ((T *)(u32)(u8 *)&money_2)->get_converted_amount(8)) {
            ((T *)(u32)screens)->send_control_dword(control_12, 6);
            ((T *)(u32)screens)->send_control_long(control_12, 44);
            ((T *)(u32)screens)->send_control_dword(control_12, 0);
            goto L113_l;
        }
        ((T *)(u32)screens)->send_control_dword(control_12, 2);
        ((T *)(u32)screens)->send_control_long(control_12, 12);
        ((T *)(u32)screens)->send_control_dword(control_12, 4);
        goto L113_l;
        }
        }
    case 1:
        ((T *)draft_offer)->round_wage_to_currency_2();
        control_11 = ((T *)(u32)screens)->get_page_value(15);
        if (*(s32 *)(draft_offer + 12) <= 100) {
            ((T *)(u32)screens)->send_control_dword(control_11, 6);
            ((T *)(u32)screens)->send_control_long(control_11, 44);
            ((T *)(u32)screens)->send_control_dword(control_11, 0);
        } else {
            ((T *)(u32)screens)->send_control_dword(control_11, 2);
            ((T *)(u32)screens)->send_control_long(control_11, 12);
            ((T *)(u32)screens)->send_control_dword(control_11, 5);
        }
        control_18 = control_11 + 1;
        ((T *)draft_offer)->format_wage((u32)text_buffer, 0, 2);
        ((T *)(u32)screens)->send_control_text(control_18, (u32)text_buffer);
        control_10 = control_11 + 2;
        ((T *)(u32)screens)->send_control_number(control_10, 2);
        ((T *)(u32)screens)->send_control_long(control_10, 12);
        ((T *)(u32)screens)->send_control_dword(control_10, 4);
        goto L113_l;
    case 2:
        result = -11;
        *(s32 *)(draft_offer + 12) = *(s32 *)(offer + 12);
        return result;
    case 21:
        chosen_value = row_second((u32)screens, button_row);
        value_21 = *(s32 *)((u8 *)&frame__4 + 20);
        *(s32 *)(draft_offer + 8) = chosen_value;
        if (chosen_value > value_21) {
            *(s32 *)(draft_offer + 8) = value_21;
        }
        result = -11;
        return result;
    case 18:
        value_20 = *(s32 *)(offer + 8);
        value_19 = *(s32 *)((u8 *)&frame__4 + 20);
        *(s32 *)(draft_offer + 8) = value_20;
        if (value_20 > value_19) {
            *(s32 *)(draft_offer + 8) = value_19;
        }
        result = -11;
        return result;
    case 19:
        ((T *)(u32)(u8 *)&o_frame_1c)->step_amount_up(4);
        *(s32 *)(draft_offer + 8) = *(s32 *)&o_frame_1c;
        control_9 = ((T *)(u32)screens)->get_page_value(16);
        ((T *)(u32)screens)->send_control_number(control_9, 2);
        ((T *)(u32)screens)->send_control_long(control_9, 12);
        ((T *)(u32)screens)->send_control_dword(control_9, 24);
        control_17 = control_9 + 1;
        *(s32 *)&money = *(s32 *)(draft_offer + 8);
        format_money_amount((u32)text_buffer, 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(6), 6);
        if (strlen((s8 *)text_buffer) > 8) {
            format_money_amount((u32)text_buffer, 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(5), 5);
        }
        ((T *)(u32)screens)->send_control_text(control_17, (u32)text_buffer);
        control_7 = control_9 + 2;
        if (((T *)(u32)(u8 *)&money)->step_amount_up(4) > *(s32 *)((u8 *)&frame__4 + 20)) {
            ((T *)(u32)screens)->send_control_dword(control_7, 6);
            ((T *)(u32)screens)->send_control_long(control_7, 44);
            ((T *)(u32)screens)->send_control_dword(control_7, 0);
            goto L113_l;
        }
        ((T *)(u32)screens)->send_control_dword(control_7, 2);
        break;
    case 20:
        ((T *)(u32)(u8 *)&o_frame_1c)->step_amount_down(4);
        *(s32 *)(draft_offer + 8) = *(s32 *)&o_frame_1c;
        control_8 = ((T *)(u32)screens)->get_page_value(16);
        if (*(s32 *)(draft_offer + 8) == 0) {
            ((T *)(u32)screens)->send_control_dword(control_8, 6);
            ((T *)(u32)screens)->send_control_long(control_8, 44);
            ((T *)(u32)screens)->send_control_dword(control_8, 0);
        } else {
            ((T *)(u32)screens)->send_control_dword(control_8, 2);
            ((T *)(u32)screens)->send_control_long(control_8, 12);
            ((T *)(u32)screens)->send_control_dword(control_8, 24);
        }
        control_16 = control_8 + 1;
        {
        Money money_4(*(s32 *)(draft_offer + 8));
        format_money_amount((u32)text_buffer, 200, ((T *)(u32)(u8 *)&money_4)->get_converted_amount(6), 6);
        if (strlen((s8 *)text_buffer) > 8) {
            format_money_amount((u32)text_buffer, 200, ((T *)(u32)(u8 *)&money_4)->get_converted_amount(5), 5);
        }
        ((T *)(u32)screens)->send_control_text(control_16, (u32)text_buffer);
        control_7 = control_8 + 2;
        ((T *)(u32)screens)->send_control_number(control_7, 2);
        break;
        }
    case 25:
        control_4 = ((T *)(u32)screens)->get_page_value(17);
        value_17 = *(s8 *)(draft_offer + 53);
        if ((s8)(value_17 & 63) == 1) {
            *(s8 *)(draft_offer + 53) = value_17 & 194 | 2;
            ((T *)(u32)screens)->send_control_number(control_4, 2);
            ((T *)(u32)screens)->send_control_long(control_4, 12);
            ((T *)(u32)screens)->send_control_dword(control_4, 10);
            value_18 = (u16)page_value_2;
            control_15 = control_4 + 1;
            format_text((u32)text_buffer, (u32)g_009b0288, get_short_month_name(*(s32 *)&money), value_18);
            ((T *)(u32)screens)->send_control_text(control_15, (u32)text_buffer);
            control = control_4 + 2;
            if (value_18 - g_00a83608 >= game_year) {
                ((T *)(u32)screens)->send_control_number(control, 6);
                ((T *)(u32)screens)->send_control_long(control, 44);
                ((T *)(u32)screens)->send_control_dword(control, 0);
                goto L113_l;
            }
            goto L98_l;
        }
        *(s8 *)(draft_offer + 53) = value_17 & 193 | 1;
        ((T *)(u32)screens)->send_control_number(control_4, 3);
        ((T *)(u32)screens)->send_control_long(control_4, 44);
        ((T *)(u32)screens)->send_control_dword(control_4, 0);
        control_2 = control_4 + 1;
        format_text((u32)text_buffer, (u32)g_009b02b4);
        goto L97_l;
    case 5:
        value_16 = *(s8 *)(draft_offer + 53);
        if ((s8)(value_16 & 63) == 1) {
            *(s8 *)(draft_offer + 53) = value_16 & 194 | 2;
        } else {
            count = *(s8 *)&money;
            *(s8 *)(draft_offer + 53) = value_16 & 194 | 2;
            value_15 = (u16)page_value_2;
            value_14 = game_year + 1;
            if ((value_15 != value_14 || count < page_value_4) && value_15 <= value_14) {
                count++;
                *(s8 *)&money = count;
                if (count > 11) {
                    value_13 = page_value_2 + 1;
                    count = 0;
                    *(s8 *)&money = 0;
                }
            } else {
                value_13 = page_value_2 + 1;
            }
            ((T *)(u32)screens)->set_page_value(11, count, 0);
            ((T *)(u32)screens)->set_page_value(12, value_13, 0);
            value_12 = value_13;
        }
        control_6 = ((T *)(u32)screens)->get_page_value(17);
        ((T *)(u32)screens)->send_control_number(control_6, 2);
        ((T *)(u32)screens)->send_control_long(control_6, 12);
        ((T *)(u32)screens)->send_control_dword(control_6, 10);
        control_14 = control_6 + 1;
        format_text((u32)text_buffer, (u32)g_009b0288, get_short_month_name(*(s32 *)&money), value_12);
        ((T *)(u32)screens)->send_control_text(control_14, (u32)text_buffer);
        control_5 = control_6 + 2;
        if (value_12 - g_00a83608 >= game_year) {
            ((T *)(u32)screens)->send_control_number(control_5, 6);
            ((T *)(u32)screens)->send_control_long(control_5, 44);
            ((T *)(u32)screens)->send_control_dword(control_5, 0);
            goto L113_l;
        }
        ((T *)(u32)screens)->send_control_number(control_5, 2);
        ((T *)(u32)screens)->send_control_long(control_5, 12);
        ((T *)(u32)screens)->send_control_dword(control_5, 9);
        goto L113_l;
    case 6:
        value_11 = (u16)page_value_2;
        if ((value_11 != game_year + 1 || *(s8 *)&money <= ((T *)(u32)game_date)->month_index()) && value_11 <= game_year + 1) {
            value_10 = *(s8 *)&money -= 1;
            if (value_10 < 0) {
                page_value_2 += 0xffff;
                *(s8 *)&money = 11;
            }
        } else {
            page_value_2 += 0xffff;
        }
        frame__3c_2 = *(s8 *)&money;
        *(s32 *)&frame__3c = frame__3c_2;
        ((T *)(u32)screens)->set_page_value(11, frame__3c_2, 0);
        value_7 = (u16)page_value_2;
        ((T *)(u32)screens)->set_page_value(12, value_7, 0);
        control_3 = ((T *)(u32)screens)->get_page_value(17);
        value_8 = *(s8 *)&money;
        value_9 = *(u16 *)(draft_offer + 39) + 1;
        *(s32 *)&frame__44 = page_value_2;
        if ((value_7 != value_9 || *(s8 *)&money <= ((T *)(draft_offer + 37))->month_index()) && value_7 <= *(u16 *)(draft_offer + 39) + 1) {
            value_8 = *(s8 *)&money - 1;
            if (value_8 < 0) {
                frame__44_2 = page_value_2 - 1;
                value_8 = 11;
            } else {
                frame__44_2 = *(s32 *)&frame__44;
            }
        } else {
            frame__44_2 = page_value_2 - 1;
        }
        if (frame__44_2 == page_value_3) {
            if (value_8 > page_value_4) {
                if (frame__44_2 < page_value_3) {
                    goto L91_l;
                }
            } else {
                goto L91_l;
            }
        } else if (frame__44_2 < page_value_3) {
            goto L91_l;
        }
        if ((s16)page_value_2 == *(s16 *)(draft_offer + 39) && *(s32 *)&frame__3c == ((T *)(draft_offer + 37))->month_index() + 1 || value_7 == *(u16 *)(draft_offer + 39) + 1 && *(s8 *)&money == 0 && ((T *)(draft_offer + 37))->month_index() == 11) {
            ((T *)(u32)screens)->send_control_number(control_3, 2);
            ((T *)(u32)screens)->send_control_long(control_3, 12);
            ((T *)(u32)screens)->send_control_dword(control_3, 29);
            goto L96_l;
        }
        if (((Bits0_6 *)(draft_offer + 53))->field != 1) {
            ((T *)(u32)screens)->send_control_number(control_3, 2);
            ((T *)(u32)screens)->send_control_long(control_3, 12);
            ((T *)(u32)screens)->send_control_dword(control_3, 10);
            goto L96_l;
        }
    L91_l:;
        ;
        ((T *)(u32)screens)->send_control_number(control_3, 6);
        ((T *)(u32)screens)->send_control_long(control_3, 44);
        ((T *)(u32)screens)->send_control_dword(control_3, 0);
    L96_l:;
        ;
        control_2 = control_3 + 1;
        format_text((u32)text_buffer, (u32)g_009b0288, get_short_month_name(*(s32 *)&money), value_7);
        goto L97_l;
    default:
        goto L114_l;
    case 7:
        ((T *)(u32)screens)->set_page_value(11, ((T *)(offer + 45))->month_index(), 0);
        ((T *)(u32)screens)->set_page_value(12, *(u16 *)(offer + 47), 0);
        ((SBits0_6 *)(draft_offer + 53))->field = ((SBits0_6 *)(offer + 53))->field;
        result = -11;
        return result;
    case 22:
        value_6 = row_second((u32)screens, button_row);
        ((T *)(u32)screens)->set_page_value(7, value_6, 0);
        result = -11;
        return result;
    case 44:
        value_5 = row_second((u32)screens, button_row);
        ((T *)(u32)screens)->set_page_value(28, value_5, 0);
        result = -11;
        return result;
    case 24:
        page_value = ((T *)(u32)screens)->get_page_value(8);
        person = *(s32 *)((u8 *)&frame__4 + 4);
        club = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
        if (*(s32 *)(person + 97) != 0) {
            page_value = page_value == 11 ? 15 : 11;
        } else {
            do {
                page_value++;
                *(s8 *)((u8 *)&frame__4 + 4) = page_value;
                if (page_value == 11) {
                    page_value = 0;
                    *(s8 *)((u8 *)&frame__4 + 4) = 0;
                }
                job = *(s32 *)((u8 *)&frame__4 + 4);
            } while (((T *)*(s32 *)contract_manager_2)->is_suited_to_job(job, person) == 0);
            if (page_value != 11 && page_value != 12 && page_value != 15 && page_value != 13) {
                wage_limit = ((T *)((T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_job(job);
                *(double *)&frame__20 = (double)wage_limit;
                if (club_of(person) != 0) {
                    value_4 = club_of(person);
                    if (value_4 == club) {
                        contract_wage = (double)((T *)*(s32 *)contract_manager_2)->get_contract_wage(person);
                        if (contract_wage > *(double *)&frame__20) {
                            *(double *)&frame__20 = contract_wage;
                        }
                    }
                }
            } else {
                *(double *)&frame__20 = (double)((T *)((T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_person(person, -1);
            }
            ((T *)(u32)screens)->set_page_value(24, (s32)*(double *)&frame__20, 0);
        }
        ((T *)(u32)screens)->set_page_value(8, page_value, 0);
        result = -11;
        return result;
    case 26:
        ((Bits7_1 *)(draft_offer + 53))->field = (s8)(*(s8 *)(draft_offer + 53) & 128) == 0;
        result = -11;
        return result;
    case 27:
        value_2 = *(u8 *)(draft_offer + 79);
        value_3 = (s8)(value_2 >> 4) - 1;
        switch ((s32)value_3) {
        case 0:
            if (*(s8 *)(*(s32 *)((u8 *)&frame__4 + 4) + 24) < 24) {
                value = value_2 & 15 | 80;
                goto L155_l;
            }
            break;
        case 1:
            value = value_2 & 15 | 16;
            goto L155_l;
        case 2:
            value = value_2 & 15 | 32;
            goto L155_l;
        case 3:
            value = value_2 & 15 | 48;
            goto L155_l;
        case 4:
            break;
        default:
            goto L156_l;
        }
        value = value_2 & 15 | 64;
    L155_l:;
        ;
        *(s8 *)(draft_offer + 79) = value;
    L156_l:;
        ;
        ((T *)offer)->set_offer_terms(*(s32 *)((u8 *)&frame__4 + 4), *(s32 *)&frame__20, *(s32 *)((u8 *)&frame__4 + 16), ((Bits4_4 *)(draft_offer + 79))->field, 11, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)));
        ((T *)(u32)screens)->set_page_value(25, *&(*(s32 *)(whole_frame + 0)), 0);
        ((T *)(u32)screens)->set_page_value(26, (s32)(*(float *)&(*(s32 *)(whole_frame + 4)) * 1000.0), 0);
        result = -11;
        return result;
    }
    ((T *)(u32)screens)->send_control_long(control_7, 12);
    ((T *)(u32)screens)->send_control_dword(control_7, 23);
    goto L113_l;
L97_l:;
    ;
    ((T *)(u32)screens)->send_control_text(control_2, (u32)text_buffer);
    control = control_2 + 1;
L98_l:;
    ;
    ((T *)(u32)screens)->send_control_number(control, 2);
    ((T *)(u32)screens)->send_control_long(control, 12);
    ((T *)(u32)screens)->send_control_dword(control, 9);
L113_l:;
    ;
    ((T *)(u32)screens)->send_refresh_packet(0, 0);
L114_l:;
    ;
    result = 0;
    return result;
}
