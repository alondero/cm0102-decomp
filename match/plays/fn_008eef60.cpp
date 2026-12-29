#include "game.h"
struct T {
    s32 fn_008e7f70(s32);
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];

void fn_008eef60(OwnMoney draft_slot, u32 old_offer)
{
    u8 frame[4];
    TransferOffer2 *offer;
    LinkedList *exchange;
    s16 total_widget = screens.get_page_value(20);
    offer = (TransferOffer2 *)*(s32 *)&draft_slot;
    *(s32 *)&draft_slot = offer->fee;
    s64 total = ((Cash *)&draft_slot)->get_converted_amount(4);
    s32 first_extra = offer->first_extra_fee;
    if (first_extra >= 0) {
        *(s32 *)&draft_slot = first_extra;
        total += ((Cash *)&draft_slot)->get_converted_amount(4);
    }
    s32 second_extra = offer->second_extra_fee;
    if (second_extra >= 0) {
        *(s32 *)&draft_slot = second_extra;
        total += ((Cash *)&draft_slot)->get_converted_amount(4);
    }
    exchange = offer->exchange_list;
    if (exchange != 0) {
        exchange->field_a = exchange->field_2;
        s32 item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                *(s32 *)&draft_slot = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110 + 82);
                total += ((Cash *)&draft_slot)->get_converted_amount(4);
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
    format_money_amount(text_buffer, 2000, total, 34);
    screens.send_control_text(total_widget, text_buffer);
    s32 value = *(s32 *)((u8 *)&draft_slot + 4);
    if (value != 0) {
        if (((T *)offer)->fn_008e7f70(*(s32 *)value) == 0) {
            s16 accept_widget = screens.get_page_value(21);
            if (((Bits0_4 *)(*(s32 *)value + 49))->field == 0) {
                format_text(text_buffer, g_00a6943c);
                screens.send_control_text(accept_widget, text_buffer);
                screens.send_control_dword(accept_widget, 28);
                screens.send_control_long(accept_widget, 12);
            } else {
                format_text(text_buffer, g_00a9e3bc);
                screens.send_control_text(accept_widget, text_buffer);
                screens.send_control_dword(accept_widget, 0);
                screens.send_control_long(accept_widget, 44);
            }
            s16 negotiate_widget = screens.get_page_value(22);
            screens.send_control_number(negotiate_widget, 2);
            screens.send_control_long(negotiate_widget, 12);
            screens.send_control_dword(negotiate_widget, 26);
        } else {
            s16 control = screens.get_page_value(21);
            format_text(text_buffer, g_00a9e3bc);
            screens.send_control_text(control, text_buffer);
            screens.send_control_dword(control, 29);
            screens.send_control_long(control, 12);
            s16 control_2 = screens.get_page_value(22);
            screens.send_control_number(control_2, 1);
            screens.send_control_long(control_2, 44);
            screens.send_control_dword(control_2, 0);
        }
    }
}
