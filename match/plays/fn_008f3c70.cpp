#include "game.h"
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
struct T {
    s32 fn_008cd240(s32, s32, s32);
    void fn_008e5710();
};

s32 click_offer_submit_screen(s32 click)
{
    s32 result;
    Person *offer_serial;
    s32 value;
    Person *old_slot;
    s32 draft_slot;
    char *text;
    s32 widget;
    char *text_2;
    Club *club;
    s16 value_2;
    s16 unused;
    s32 value_3;
    s16 current_page_2;
    s8 news_id;
    s32 page_value;
    Person *page_value_2;
    s32 value_4;
    s32 value_5;
    TransferOffer *transfer_offer;
    s16 value_6;
    s16 unused_2;
    s32 value_7;
    TransferOffer *transfer_offer_2;
    s16 value_8;
    s16 unused_3;
    s32 value_9;
    s8 status;
    TransferOffer *transfer_offer_3;
    s16 value_10;
    s16 unused_4;
    s32 value_11;
    s16 value_12;
    s16 unused_5;
    s32 value_13;
    s16 value_14;
    s16 unused_6;
    s32 value_15;
    s32 value_16;
    s16 unused_7;
    s32 unused_8;
    s8 offer_state;
    draft_slot = ((HumanManager *)(T *)g_00b63c98)->get_negotiation_pointers_2(0);
    club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    old_slot = (Person *)screens.get_page_value(0);
    news_id = screens.get_page_value(3);
    offer_serial = (Person *)screens.get_page_value(4);
    offer_state = screens.get_page_value(6);
    widget = click;
    current_page_2 = current_page;
    value_16 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_16 == 2) {
        if (offer_state == (s8)value_16) {
            ((TransferManager *)(T *)g_00de1f54)->reject_broken_offer((TransferOffer *)*(s32 *)old_slot, club, news_id, 1);
        }
    } else {
        value_15 = row_first((u32)&screens, (s16)widget);
        value_14 = value_15;
        if ((s16)value_15 == 0) {
            value_14 = g_00dd6bde;
        }
        if (value_14 != 1) {
            value_13 = row_first((u32)&screens, (s16)widget);
            value_12 = value_13;
            if ((s16)value_13 == 0) {
                value_12 = g_00dd6bde;
            }
            if (value_12 != 4) {
                value_11 = row_first((u32)&screens, (s16)widget);
                value_10 = value_11;
                if ((s16)value_11 == 0) {
                    value_10 = g_00dd6bde;
                }
                if (value_10 != 3) {
                    goto L29_l;
                }
            }
        }
        transfer_offer_3 = (TransferOffer *)*(s32 *)old_slot;
        if (transfer_offer_3->field_24 == offer_serial) {
            status = transfer_offer_3->status;
            if (status != 2 && status != 3) {
                goto L29_l;
            }
        }
        text = (char *)*(s32 *)draft_slot;
        if (text != 0) {
            ((T *)text)->fn_008e5710();
            delete_object((s32)text);
        }
        *(s32 *)draft_slot = 0;
        value = *(s32 *)old_slot;
        if (screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_okay_click_2, 1, 0, 0) != 0) {
            screens.set_page_value(0, value, 0);
            screens.set_page_value(1, (s32)offer_serial, 0);
        }
        return -11;
    L29_l:;
        ;
        if ((s16)widget != -1) {
            value_9 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)widget * 396 + 0xba966);
        } else {
            value_9 = 0;
        }
        value_8 = value_9;
        if ((s16)value_9 == 0) {
            value_8 = g_00dd6bde;
        }
        if (value_8 == 1) {
            transfer_offer_2 = (TransferOffer *)*(s32 *)old_slot;
            if (club == &clubs[(s32)transfer_offer_2->buying_club_id]) {
                ((TransferManager *)(T *)g_00de1f54)->cancel_offer(old_slot, 0, news_id);
                goto L68_l;
            }
            click = 0;
            if (((T *)g_00de1f54)->fn_008cd240((s32)transfer_offer_2, 0, (u32)&click) != 0) {
                value_5 = click;
                if (screens.open_page((u32)draw_bid_blocked_screen, (char *)(u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                    screens.set_page_value(0, (s32)old_slot, 0);
                    screens.set_page_value(1, 27, 0);
                    screens.set_page_value(2, (s16)value_5, 0);
                    return -4;
                }
            } else {
                ((TransferManager *)(T *)g_00de1f54)->reject_offer(old_slot, 0, click);
                goto L68_l;
            }
        } else {
            if ((s16)widget != -1) {
                value_7 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)widget * 396 + 0xba966);
            } else {
                value_7 = 0;
            }
            value_6 = value_7;
            if ((s16)value_7 == 0) {
                value_6 = g_00dd6bde;
            }
            if (value_6 == 4) {
                page_value_2 = (Person *)screens.get_page_value(1);
                page_value = screens.get_page_value(2);
                transfer_offer = (TransferOffer *)*(s32 *)old_slot;
                if (*(s32 *)club == (s32)transfer_offer->buying_club_id) {
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(page_value_2, page_value, 9, 18, 0);
                } else {
                    if (((T *)g_00de1f54)->fn_008cd240((s32)transfer_offer, 0, (u32)&click) != 0) {
                        value_4 = click;
                        if (screens.open_page((u32)draw_bid_blocked_screen, (char *)(u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
                            screens.set_page_value(0, (s32)old_slot, 0);
                            screens.set_page_value(1, 35, 0);
                            screens.set_page_value(2, (s16)value_4, 0);
                            return -4;
                        }
                        return -4;
                    }
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(page_value_2, page_value, 9, 17, 0);
                }
                ((TransferManager *)(T *)g_00de1f54)->counter_offer((TransferOffer *)*(s32 *)old_slot, club, news_id);
                goto L68_l;
            }
            if ((s16)widget != -1) {
                value_3 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)widget * 396 + 0xba966);
            } else {
                value_3 = 0;
            }
            value_2 = value_3;
            if ((s16)value_3 == 0) {
                value_2 = g_00dd6bde;
            }
            if (value_2 == 3) {
                ((TransferManager *)(T *)g_00de1f54)->record_club_agreement((TransferOffer *)*(s32 *)old_slot, club);
                goto L68_l;
            }
            result = run_menubar_action(widget);
            if (result == 0) {
                return follow_screen_link(widget);
            }
            return result;
        }
        return -4;
    }
L68_l:;
    ;
    text_2 = (char *)*(s32 *)draft_slot;
    if (text_2 != 0) {
        ((T *)text_2)->fn_008e5710();
        delete_object((s32)text_2);
    }
    *(s32 *)draft_slot = 0;
    return -9;
}
