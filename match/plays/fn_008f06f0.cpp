#include "game.h"
struct T {
    void change_contract_happiness(s32, s32, s32, s32, s32, s32, s32);  // fn_008ce0e0
    void fn_008e5710();
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
#pragma pack(1)
void before() {}

s32 click_reject_bid_screen(s32 click)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        u8 unused_2[28];
    } frame;
    Person *page_value;
    char *text;
    Person *page_value_2;
    Person *person;
    Club *club;
    Club *club_2;
    char *text_2;
    Person *offer_slot;
    Person *person_2;
    Club *club_3;
    Club *club_4;
    s32 value_3 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_3 == 1) {
        s32 value_4 = row_second((u32)&screens, (s16)click);
        screens.set_page_value(2, value_4, 0);
        return -11;
    }
    s32 value_5 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_5 == 4) {
        List list;
        s32 reason = screens.get_page_value(2);
        s32 draft_slot = screens.get_page_value(0);
        s32 offer_slot_2 = screens.get_page_value(1);
        TransferOffer2 *value_6 = (TransferOffer2 *)*(s32 *)draft_slot;
        frame.value = offer_slot_2;
        person_2 = (Person *)(*(s32 *)g_00ae23bc + value_6->field_c * 110);
        s8 status = ((TransferManager *)(T *)g_00de1f54)->get_status_for_reason(person_2, reason);
        if (((TransferOffer2 *)*(s32 *)draft_slot)->fee != *(s32 *)(*(s32 *)offer_slot_2 + 27)) {
            club_4 = club_of(person_2);
            ((T *)g_00de1f54)->change_contract_happiness((s32)person_2, (s32)club_4, ((TransferOffer2 *)*(s32 *)draft_slot)->get_total_value(1, 0, 0, 1), (u32)&frame.value_2, status, 1, 1);
            offer_slot_2 = frame.value;
        } else {
            club_3 = club_of(person_2);
            ((T *)g_00de1f54)->change_contract_happiness((s32)person_2, (s32)club_3, person_2->value, (u32)&frame.value_2, status, 0, 1);
        }
        ((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person_2, (LinkedList *)&list, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        s32 item = ((LinkedList *)&list)->next_item();
        if (item != 0) {
            do {
                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)item);
                if (*(s8 *)(offer_slot->id + 44) == 0) {
                    ((TransferManager *)(T *)g_00de1f54)->reject_offer(offer_slot, 0, reason);
                }
                item = ((LinkedList *)&list)->next_item();
            } while (item != 0);
        }
        if (draft_slot != offer_slot_2) {
            text_2 = (char *)*(s32 *)draft_slot;
            if (text_2 != 0) {
                ((T *)text_2)->fn_008e5710();
                delete_object((s32)text_2);
            }
            *(s32 *)draft_slot = 0;
        }
        return -10;
    }
    s32 value_7 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_7 == 2) {
        page_value = (Person *)screens.get_page_value(0);
        page_value_2 = (Person *)screens.get_page_value(1);
        s32 page_value_3 = screens.get_page_value(2);
        person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(page_value->id + 12) * 110);
        s8 status_2 = ((TransferManager *)(T *)g_00de1f54)->get_status_for_reason(person, page_value_3);
        ((TransferManager *)(T *)g_00de1f54)->reject_offer(page_value_2, *(s8 *)(page_value->id + 45) == 2, page_value_3);
        if (*(s32 *)(page_value->id + 27) != *(s32 *)(page_value_2->id + 27)) {
            club_2 = club_of(person);
            ((T *)g_00de1f54)->change_contract_happiness((s32)person, (s32)club_2, ((TransferOffer2 *)page_value->id)->get_total_value(1, 0, 0, 1), (u32)&frame.value, status_2, 0, 1);
        } else {
            club = club_of(person);
            ((T *)g_00de1f54)->change_contract_happiness((s32)person, (s32)club, person->value, (u32)&frame.value, status_2, 0, 1);
        }
        if (page_value != 0 && page_value != page_value_2) {
            text = (char *)page_value->id;
            if (text != 0) {
                ((T *)text)->fn_008e5710();
                delete_object((s32)text);
            }
            page_value->id = 0;
        }
        return -10;
    }
    s32 value_8 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_8 == 3) {
        return -9;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        result = follow_screen_link(click);
    }
    return result;
}
