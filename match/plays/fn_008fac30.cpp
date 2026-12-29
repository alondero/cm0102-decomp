#include "game.h"
struct T {

};
extern "C" s32 g_00de1f54;
namespace here {
    void fn_008fb5e0(s32, s32, s32, s32, s32, s32, s32);
}

s32 click_loan_bid_screen(s32 click)
{
    s32 result;
    TransferOffer *offer;
    s16 value;
    s16 unused;
    s32 value_2;
    s16 unused_2;
    s16 value_3;
    s16 unused_3;
    s32 value_4;
    s16 value_5;
    s16 unused_4;
    s32 value_6;
    Person *offer_serial;
    s16 value_7;
    s16 unused_5;
    s32 value_8;
    Person *offer_slot;
    s16 value_9;
    s16 unused_6;
    s32 value_10;
    s32 second_clause;
    s32 first_clause;
    s8 percentage;
    u16 end_year;
    s8 end_month;
    s32 person;
    s16 value_11;
    s16 unused_7;
    s32 value_12;
    s16 value_13;
    s16 unused_8;
    s32 value_14;
    s16 value_15;
    s16 unused_9;
    s32 value_16;
    s32 page_value;
    s32 page_value_2;
    s32 value_17;
    s32 value_18;
    s16 value_19;
    s16 unused_10;
    s32 value_20;
    s16 value_21;
    s16 unused_11;
    s32 value_22;
    s32 value_23;
    s16 unused_12;
    s32 unused_13;
    s8 value_24;
    s32 value_25;
    s32 unused_14;
    s8 value_26;
    s32 value_27;
    s32 unused_15;
    s32 value_28;
    s32 unused_16;
    s32 value_29;
    s32 unused_17;
    person = screens.get_page_value(0);
    offer = (TransferOffer *)screens.get_page_value(7);
    screens.get_page_value(10);
    percentage = screens.get_page_value(11);
    end_month = screens.get_page_value(12);
    end_year = screens.get_page_value(13);
    first_clause = screens.get_page_value(14);
    second_clause = screens.get_page_value(15);
    value_29 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_29 == 5) {
        return -9;
    }
    value_28 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_28 == 6) {
        here::fn_008fb5e0(person, end_month, end_year, percentage, first_clause, second_clause, 0);
        return -4;
    }
    value_27 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_27 == 1) {
        screens.get_page_value(3);
        screens.get_page_value(4);
        screens.get_page_value(0);
        value_26 = end_month - 1;
        if (value_26 < 0) {
            value_26 = 11;
            end_year--;
        }
        screens.set_page_value(12, value_26, 0);
        screens.set_page_value(13, end_year, 0);
        return -11;
    }
    value_25 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_25 == 2) {
        screens.get_page_value(5);
        screens.get_page_value(6);
        screens.get_page_value(0);
        value_24 = end_month + 1;
        if (value_24 > 11) {
            value_24 = 0;
            end_year++;
        }
        screens.set_page_value(12, value_24, 0);
        screens.set_page_value(13, end_year, 0);
        return -11;
    }
    value_23 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_23 == 3) {
        screens.set_page_value(11, (s8)(percentage - 10), 0);
        return -11;
    }
    value_22 = row_first((u32)&screens, (s16)click);
    value_21 = value_22;
    if ((s16)value_22 == 0) {
        value_21 = g_00dd6bde;
    }
    if (value_21 == 4) {
        screens.set_page_value(11, (s8)(percentage + 10), 0);
        return -11;
    }
    value_20 = row_first((u32)&screens, (s16)click);
    value_19 = value_20;
    if ((s16)value_20 == 0) {
        value_19 = g_00dd6bde;
    }
    if (value_19 == 7) {
        value_18 = row_second((u32)&screens, (s16)click);
        page_value_2 = screens.get_page_value(1);
        page_value = screens.get_page_value(2);
        value_17 = page_value_2;
        if (page_value_2 >= page_value) {
            value_17 = page_value;
        }
        if (value_18 >= value_17) {
            value_18 = page_value_2;
            if (page_value_2 >= page_value) {
                value_18 = page_value;
            }
        }
        screens.set_page_value(11, (s8)(value_18 * 100 / page_value_2), 0);
        return -11;
    }
    value_16 = row_first((u32)&screens, (s16)click);
    value_15 = value_16;
    if ((s16)value_16 == 0) {
        value_15 = g_00dd6bde;
    }
    if (value_15 == 8) {
        screens.set_page_value(14, first_clause == 0, 0);
        return -11;
    }
    value_14 = row_first((u32)&screens, (s16)click);
    value_13 = value_14;
    if ((s16)value_14 == 0) {
        value_13 = g_00dd6bde;
    }
    if (value_13 == 9) {
        screens.set_page_value(15, second_clause == 0, 0);
        return -11;
    }
    value_12 = row_first((u32)&screens, (s16)click);
    value_11 = value_12;
    if ((s16)value_12 == 0) {
        value_11 = g_00dd6bde;
    }
    if (value_11 == 10) {
        offer_serial = (Person *)screens.get_page_value(9);
        if (offer->field_24 == offer_serial && offer->status != 3) {
            here::fn_008fb5e0(person, end_month, end_year, percentage, first_clause, second_clause, (s32)offer);
            return -4;
        }
    } else {
        value_10 = row_first((u32)&screens, (s16)click);
        value_9 = value_10;
        if ((s16)value_10 == 0) {
            value_9 = g_00dd6bde;
        }
        if (value_9 == 11) {
            offer_serial = (Person *)screens.get_page_value(9);
            if (offer->field_24 == offer_serial && offer->status != 3) {
                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot(offer->offer_id);
                if (screens.open_page((u32)draw_offer_confirm_screen, (char *)(u32)click_offer_confirm_screen, 1, 0, 0) != 0) {
                    screens.set_page_value(0, 0, 0);
                    screens.set_page_value(1, 29, 0);
                } else {
                    goto L119_l;
                }
            } else {
                goto L130_l;
            }
        } else {
            value_8 = row_first((u32)&screens, (s16)click);
            value_7 = value_8;
            if ((s16)value_8 == 0) {
                value_7 = g_00dd6bde;
            }
            if (value_7 == 12) {
                offer_serial = (Person *)screens.get_page_value(9);
                if (offer->field_24 == offer_serial && offer->status != 3) {
                    offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot(offer->offer_id);
                    if (screens.open_page((u32)draw_offer_confirm_screen, (char *)(u32)click_offer_confirm_screen, 1, 0, 0) == 0) {
                        goto L119_l;
                    }
                    screens.set_page_value(0, 0, 0);
                    screens.set_page_value(1, 27, 0);
                } else {
                    goto L130_l;
                }
            } else {
                value_6 = row_first((u32)&screens, (s16)click);
                value_5 = value_6;
                if ((s16)value_6 == 0) {
                    value_5 = g_00dd6bde;
                }
                if (value_5 == 14) {
                    screens.set_page_value(11, screens.get_page_value(16), 0);
                    screens.set_page_value(12, screens.get_page_value(17), 0);
                    screens.set_page_value(13, screens.get_page_value(18), 0);
                    screens.set_page_value(14, screens.get_page_value(19), 0);
                    screens.set_page_value(15, screens.get_page_value(20), 0);
                    return -11;
                }
                value_4 = row_first((u32)&screens, (s16)click);
                value_3 = value_4;
                if ((s16)value_4 == 0) {
                    value_3 = g_00dd6bde;
                }
                if (value_3 == 13) {
                    screens.set_page_value(11, screens.get_page_value(21), 0);
                    screens.set_page_value(12, screens.get_page_value(22), 0);
                    screens.set_page_value(13, screens.get_page_value(23), 0);
                    screens.set_page_value(14, screens.get_page_value(24), 0);
                    screens.set_page_value(15, screens.get_page_value(25), 0);
                    return -11;
                }
                value_2 = row_first((u32)&screens, (s16)click);
                value = value_2;
                if ((s16)value_2 == 0) {
                    value = g_00dd6bde;
                }
                if (value == 15) {
                    ((TransferManager *)(T *)g_00de1f54)->cancel_offer(((TransferManager *)(T *)g_00de1f54)->get_offer_slot(offer->offer_id), 0, 0);
                    return -9;
                }
                result = run_menubar_action(click);
                if (result == 0) {
                    return follow_screen_link(click);
                }
                return result;
            }
        }
        screens.set_page_value(2, (s32)offer_slot, 0);
    L119_l:;
        ;
        return -4;
    }
L130_l:;
    ;
    if (screens.open_page((u32)draw_offer_changed_screen, (char *)(u32)on_okay_click_2, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)offer, 0);
        screens.set_page_value(1, (s32)offer_serial, 0);
    }
    return -11;
}
