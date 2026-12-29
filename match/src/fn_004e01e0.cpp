#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void fn_008e5710();
};
extern "C" u8 g_00b63c98[];

s32 handle_offer_button(s32 button_row)
{
    char text[8];
    char text_2[8];
    s32 result;
    s32 result_2;
    s32 result_3;
    s32 result_4;
    s32 result_5;
    s8 page_value;
    s32 page_value_2;
    s8 page_value_3;
    s8 page_value_4;
    TransferOffer *transfer_offer;
    s32 page_value_5;
    Person *page_value_6;
    s8 status;
    StaffContracts *manager_contract;
    s32 page_value_7;
    s8 page_value_8;
    s32 result_6;
    DbFiles *start_date;
    s32 value;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s32 value_2;
    s32 unused_4;
    s32 offer_slot;
    Person *offer_person;
    TransferOffer *offer;
    char *text_3;
    s8 offer_state;
    s32 value_3;
    s32 unused_5;
    s32 value_4;
    s32 unused_6;
    s32 value_5;
    s32 value_6;
    s32 unused_7;
    s32 value_7;
    s32 value_8;
    s32 unused_8;
    value_8 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_8 == 12) {
        value_7 = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(1, value_7, 0);
        return -11;
    }
    value_6 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_6 == 3) {
        value_5 = row_second((u32)&screens, (s16)button_row);
        screens.set_page_value(0, value_5, 0);
        screens.set_page_value(2, 0, 0);
        return -11;
    }
    value_4 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_4 == 49) {
        open_transfer_rules_screen(0, 0);
        return -4;
    }
    value_3 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_3 == 2) {
        offer_slot = screens.get_page_value(3);
        offer = 0;
        if (offer_slot != 0) {
            offer = (TransferOffer *)*(s32 *)offer_slot;
        }
        if (screens.get_page_value(6) != 0) {
            offer_person = (Person *)screens.get_page_value(5);
            if (offer != 0) {
                if (offer->field_24 == offer_person) {
                    offer_state = offer->status;
                    if (offer_state != 3 && offer_state != 2) {
                        goto L43_l;
                    }
                }
                text_3 = (char *)*(s32 *)offer_slot;
                if (text_3 != 0) {
                    ((T *)text_3)->fn_008e5710();
                    delete_object((s32)text_3);
                }
                *(s32 *)offer_slot = 0;
                open_offer_changed_screen(offer, offer_person);
                return -11;
            }
        L43_l:;
            ;
            open_remove_exchange_screen(offer_slot, ((HumanManager *)*(s32 *)g_00b63c98)->get_manager_contract(0)->field_0);
            return -4;
        }
        if (offer_slot != 0) {
            open_offer_confirm_screen(offer_slot, 2, offer_slot);
            return -4;
        }
        open_contract_offer_page(0, 0, 11, 1, 0, 3);
        return -4;
    }
    value_2 = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value_2 == 27) {
        ((HumanManager *)*(s32 *)g_00b63c98)->get_manager_contract(0)->field_0 = (Person *)-1;
        return -10;
    }
    value = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value == 1) {
        manager_contract = ((HumanManager *)*(s32 *)g_00b63c98)->get_manager_contract(0);
        page_value_5 = screens.get_page_value(3);
        transfer_offer = 0;
        if (page_value_5 != 0) {
            transfer_offer = (TransferOffer *)*(s32 *)page_value_5;
            page_value_4 = transfer_offer->field_2d;
        } else {
            page_value_4 = screens.get_page_value(7);
        }
        page_value_3 = screens.get_page_value(8);
        page_value = screens.get_page_value(28);
        page_value_2 = screens.get_page_value(29);
        page_value_8 = screens.get_page_value(11);
        page_value_7 = screens.get_page_value(12);
        start_date = (DbFiles *)&manager_contract->start_date;
        if (start_date->day_of_month() > 28) {
            result_6 = 28;
        } else {
            result_6 = start_date->day_of_month();
        }
        ((T *)&manager_contract->expiry_date)->copy_date((u32)text_2, (s32)((Date *)text)->set_date(result_6, page_value_8, page_value_7, -1));
        page_value_6 = (Person *)screens.get_page_value(5);
        if (transfer_offer != 0) {
            if (transfer_offer->field_24 == page_value_6) {
                status = transfer_offer->status;
                if (status != 3 && status != 2) {
                    goto L71_l;
                }
            }
            open_offer_changed_screen(transfer_offer, page_value_6);
            return -11;
        }
    L71_l:;
        ;
        open_contract_offer_page(page_value_5, page_value_4, page_value_3, 0, page_value_2, page_value);
        return -4;
    }
    result_5 = handle_contract_edit_button(button_row);
    if (result_5 == 0) {
        result_4 = handle_bonus_button(button_row);
        if (result_4 == 0) {
            result_3 = handle_offer_term_button(button_row);
            if (result_3 == 0) {
                result_2 = run_menubar_action(button_row);
                if (result_2 == 0) {
                    result = follow_screen_link(button_row);
                    return result;
                }
                return result_2;
            }
            return result_3;
        }
        return result_4;
    }
    return result_5;
}
