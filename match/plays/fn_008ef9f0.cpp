#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
struct T {
    void fn_008e5710();
};

s32 click_offer_confirm_screen(s32 click)
{
    s32 result;
    s32 widget;
    s32 value;
    s32 unused;
    Person *draft_slot;
    char *text;
    Person *old_slot;
    s32 mark_read;
    s8 *draft;
    s32 action;
    char *text_2;
    Club *club;
    s32 unused_2;
    Person *person;
    TransferOffer *transfer_offer;
    char *text_3;
    char *text_4;
    char *text_5;
    s32 shortlist_entry;
    Club *club_2;
    s16 unused_3;
    char *text_6;
    s32 value_2;
    s32 unused_4;
    action = screens.get_page_value(1);
    widget = click;
    value_2 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_2 == 3) {
        club_2 = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
        draft_slot = (Person *)screens.get_page_value(0);
        old_slot = (Person *)screens.get_page_value(2);
        if (draft_slot != 0) {
            draft = (s8 *)*(s32 *)draft_slot;
        } else {
            draft = (s8 *)*(s32 *)old_slot;
        }
        if (action == 35) {
            ((TransferManager *)(T *)g_00de1f54)->counter_offer((TransferOffer *)*(s32 *)old_slot, club_2, 8);
            if (draft_slot != 0 && draft_slot != old_slot) {
                text_6 = (char *)*(s32 *)draft_slot;
                if (text_6 != 0) {
                    ((T *)text_6)->fn_008e5710();
                    delete_object((s32)text_6);
                }
            } else {
                goto L15_l;
            }
        } else if (action == 2) {
            shortlist_entry = *(s8 *)(*(s32 *)draft_slot + 45) == (s8)action;
            if (old_slot != 0) {
                if (club_2 != 0 && *(s32 *)club_2 == *(s32 *)(*(s32 *)old_slot + 8)) {
                    ((TransferManager *)(T *)g_00de1f54)->cancel_offer(old_slot, (Person *)shortlist_entry, 0);
                } else {
                    ((TransferManager *)(T *)g_00de1f54)->reject_offer(old_slot, shortlist_entry, 0);
                }
            }
            if (draft_slot == 0 || draft_slot == old_slot) {
                goto L15_l;
            }
            text_5 = (char *)*(s32 *)draft_slot;
            if (text_5 != 0) {
                ((T *)text_5)->fn_008e5710();
                delete_object((s32)text_5);
                *(s32 *)draft_slot = 0;
                return -10;
            }
        } else if (action == 1) {
            ((TransferManager *)(T *)g_00de1f54)->add_transfer_offer((TransferOffer *)*(s32 *)draft_slot, 0);
            if (draft_slot == 0 || draft_slot == old_slot) {
                goto L15_l;
            }
            text_4 = (char *)*(s32 *)draft_slot;
            if (text_4 != 0) {
                ((T *)text_4)->fn_008e5710();
                delete_object((s32)text_4);
                *(s32 *)draft_slot = 0;
                return -10;
            }
        } else if (action == 27) {
            ((TransferManager *)(T *)g_00de1f54)->refuse_offer(old_slot, draft[45] == 2, 0);
            if (draft_slot == 0 || draft_slot == old_slot) {
                goto L15_l;
            }
            text_3 = (char *)*(s32 *)draft_slot;
            if (text_3 != 0) {
                ((T *)text_3)->fn_008e5710();
                delete_object((s32)text_3);
                *(s32 *)draft_slot = 0;
                return -10;
            }
        } else if (action == 28) {
            transfer_offer = (TransferOffer *)*(s32 *)draft_slot;
            person = (Person *)(*(s32 *)g_00ae23bc + (s32)transfer_offer->person_id * 110);
            ((TransferManager *)(T *)g_00de1f54)->add_counter_offer((TransferOffer *)*(s32 *)old_slot, transfer_offer, transfer_offer->field_2d == 2);
            if (*(s32 *)(*(s32 *)draft_slot + 27) != *(s32 *)(*(s32 *)old_slot + 27)) {
                club = club_of(person);
                ((TransferManager *)(T *)g_00de1f54)->change_contract_happiness(person, club, ((TransferOffer2 *)*(s32 *)draft_slot)->get_total_value(1, 0, 0, 1), (u32)&click, -1, 0, 1);
            }
            if (draft_slot == 0 || draft_slot == old_slot) {
                goto L15_l;
            }
            text_2 = (char *)*(s32 *)draft_slot;
            if (text_2 != 0) {
                ((T *)text_2)->fn_008e5710();
                delete_object((s32)text_2);
                *(s32 *)draft_slot = 0;
                return -10;
            }
        } else if (action == 29) {
            mark_read = draft[45] == 2;
            if (draft[31] == 1) {
                ((TransferManager *)(T *)g_00de1f54)->agree_offer(old_slot, mark_read);
            } else {
                ((TransferManager *)(T *)g_00de1f54)->accept_offer(old_slot, mark_read);
            }
            if (draft_slot == 0 || draft_slot == old_slot) {
                goto L15_l;
            }
            text = (char *)*(s32 *)draft_slot;
            if (text != 0) {
                ((T *)text)->fn_008e5710();
                delete_object((s32)text);
                *(s32 *)draft_slot = 0;
                return -10;
            }
        } else {
            goto L56_l;
        }
        *(s32 *)draft_slot = 0;
    L15_l:;
        ;
        return -10;
    }
L56_l:;
    ;
    value = row_first_or_usual((u32)&screens, (s16)widget);
    if (value == 2) {
        return -9;
    }
    result = run_menubar_action(widget);
    if (result == 0) {
        return follow_screen_link(widget);
    }
    return result;
}
