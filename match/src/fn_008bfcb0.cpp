#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 found_contract[];  // g_00ae1080
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];
s32 is_managed_by_human(s32, s32, u8, s32, u8);  // fn_00600a50
#pragma pack(push, 1)
struct P110 { u8 x[110]; };
#pragma pack(pop)
inline s32 a_unless(s32 i) { return (*(s32 *)found_contract = ((Entries *)*(s32 *)contract_manager_2)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 && (*(u8 *)(*(s32 *)found_contract + 0x35) & 0x3f) != 5 ? *(s32 *)clubs + *(s32 *)(*(s32 *)found_contract + 4) * 581 : 0; }
inline s32 a_is(s32 i) { return (*(s32 *)found_contract = ((Entries *)*(s32 *)contract_manager_2)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 ? (*(u8 *)(*(s32 *)found_contract + 0x35) & 0x3f) == 5 : 0; }
inline s32 a_of(s32 i) { return (*(s32 *)found_contract = ((Entries *)*(s32 *)contract_manager_2)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 ? *(s32 *)clubs + *(s32 *)(*(s32 *)found_contract + 4) * 581 : 0; }
struct T {
    void remove_offer(s32, s32);  // fn_004cca70
    void remove_offer_by_transfer(s32, s32);  // fn_004ccb30
    void confirm_club_offers(s32);  // fn_004cf4a0
    s32 fn_004cf5a0(s32);  // find_contract
    s32 next_item();  // fn_0068d1b0
    s8 is_on_shortlist(s32, s32);  // fn_00842080
    void update_shortlist_entry(s32, s32, s32, s8);  // fn_00843e10
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void reset_target_slots(s32, s32);  // fn_0084aeb0
    void cancel_offer(s32, s32, s16);  // fn_008bfcb0
    void react_to_broken_move(s32);  // fn_008c1290
    void schedule_offer(s32, s8, u8);  // fn_008c6220
    void fn_008c6db0(s32);
    void remove_future_transfer(s32);  // fn_008cbf70
    void post_offer_update_news(s32, s16);  // fn_008d5170
};

void T::cancel_offer(s32 offer_ref, s32 shortlist_entry, s16 reason)
{
    s32 self = (s32)this;
    s32 item;
    s32 offer;
    s32 buying_club;
    s32 unused;
    s32 selling_club;
    s32 unused_2;
    s32 item_2;
    s32 value;
    s32 shortlist_slot;
    s32 item_3;
    s32 item_4;
    s32 person_club;
    s32 contract;
    s32 unused_3;
    s32 unused_4;
    s32 person;
    offer = *(s32 *)offer_ref;
    selling_club = a_of(*(s32 *)(offer + 12));
    buying_club = *(s32 *)clubs + *(s32 *)(offer + 8) * 581;
    person_club = 0;
    if (shortlist_entry != 0) {
        *(s8 *)(*(s32 *)offer_ref + 45) = 1;
    }
    if (*(s8 *)(*(s32 *)offer_ref + 44) == 19) {
        ((T *)self)->remove_future_transfer(*(s32 *)offer_ref);
    }
    if (*(s8 *)(offer + 44) >= 11) {
        ((T *)*(s32 *)contract_manager_2)->confirm_club_offers(*(s32 *)(offer + 12));
    }
    *(s8 *)(offer + 44) = 3;
    ((T *)self)->fn_008c6db0(offer);
    person = (s32)&((P110 *)*(s32 *)g_00ae23bc)[*(s32 *)(offer + 12)];
    contract = ((T *)*(s32 *)contract_manager_2)->fn_004cf5a0(person);
    *(s32 *)found_contract = contract;
    person_club = contract != 0 ? *(s32 *)(contract + 4) * 581 + *(s32 *)clubs : 0;
    ((T *)*(s32 *)(self + 2134))->reset_target_slots(*(s32 *)clubs + *(s32 *)(offer + 8) * 581, person);
    if (*(s32 *)(offer + 4) != 0) {
        *(s32 *)(*(s32 *)(offer + 4) + 10) = *(s32 *)(*(s32 *)(offer + 4) + 2);
        while ((item_4 = ((T *)*(s32 *)(offer + 4))->next_item()) != 0) {
            ((T *)*(s32 *)(self + 2134))->reset_target_slots(person_club, *(s32 *)g_00ae23bc + *(s32 *)item_4 * 110);
        }
    }
    *(s8 *)(offer + 16) = 4;
    ((T *)self)->schedule_offer(offer, 10, 0);
    if (*(s8 *)(offer + 44) != 2 && *(s8 *)(offer + 44) != 3 && *(s8 *)(offer + 44) != 20) {
        if (*(s8 *)(offer + 44) == 15) {
            goto L21_l;
        }
        if (*(s8 *)(offer + 44) != 16 && *(s8 *)(offer + 44) != 4) {
            goto L35_l;
        }
    }
    if (*(s8 *)(offer + 44) != 15) {
        goto L22_l;
    }
L21_l:;
    ;
    if (*(u8 *)(offer + 46) < 3) {
        goto L35_l;
    }
L22_l:;
    ;
    if (*(s32 *)offer != 0) {
        *(s32 *)(*(s32 *)offer + 10) = *(s32 *)(*(s32 *)offer + 2);
        while ((item_3 = ((T *)*(s32 *)offer)->next_item()) != 0) {
            if (*(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)item_3 * 4) + 44) != 2 && *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)item_3 * 4) + 44) != 3 && *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)item_3 * 4) + 44) != 20) {
                if (*(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)item_3 * 4) + 44) == 15) {
                    goto L31_l;
                }
                if (*(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)item_3 * 4) + 44) != 16 && *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)item_3 * 4) + 44) != 4) {
                    goto L35_l;
                }
            }
            if (*(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)item_3 * 4) + 44) != 15) {
                continue;
            }
        L31_l:;
            ;
            if (*(u8 *)(*(s32 *)(*(s32 *)self + *(s32 *)item_3 * 4) + 46) < 3) {
                goto L35_l;
            }
        }
    }
    if (((Bits0_1 *)(*(s32 *)(self + 2158) + *(s32 *)(offer + 12) * 8))->field != 0) {
        { u8 *at = (u8 *)(*(s32 *)(self + 2158) + *(s32 *)(offer + 12) * 8); *(s8 *)at = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(offer + 12) * 8) & 254; }
    }
L35_l:;
    ;
    if (reason == 2) {
        ((T *)self)->react_to_broken_move(offer);
    }
    shortlist_slot = ((T *)*(s32 *)(self + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(offer + 8) * 581, *(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110, *(s8 *)(offer + 17) != 11, 0);
    if (shortlist_slot != 0) {
        ((T *)*(s32 *)(self + 2134))->update_shortlist_entry(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110, *(s32 *)clubs + *(s32 *)(offer + 8) * 581, 1, (s8)(*(s8 *)shortlist_slot != 11));
    }
    ((T *)*(s32 *)g_00de1f54)->post_offer_update_news(offer, reason);
    ((T *)*(s32 *)contract_manager_2)->remove_offer(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110, *(s32 *)clubs + *(s32 *)(offer + 8) * 581);
    value = *(s32 *)(offer + 4);
    *(s8 *)(offer + 16) = 0;
    if (value != 0) {
        *(s32 *)(value + 10) = *(s32 *)(value + 2);
        while ((item_2 = ((T *)*(s32 *)(offer + 4))->next_item()) != 0) {
            ((T *)*(s32 *)contract_manager_2)->remove_offer_by_transfer(*(s32 *)g_00ae23bc + *(s32 *)item_2 * 110, *(s32 *)(offer + 32));
            *(s8 *)(item_2 + 4) = 0;
        }
    }
    if (*(s32 *)(offer + 4) != 0 && selling_club != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
        *(s32 *)(*(s32 *)(offer + 4) + 10) = *(s32 *)(*(s32 *)(offer + 4) + 2);
        while ((item = ((T *)*(s32 *)(offer + 4))->next_item()) != 0) {
            if (((T *)*(s32 *)(self + 2134))->is_on_shortlist(*(s32 *)g_00ae23bc + *(s32 *)item * 110, buying_club) != 0) {
                ((T *)*(s32 *)(self + 2134))->update_shortlist_entry(*(s32 *)g_00ae23bc + *(s32 *)item * 110, buying_club, 1, 0);
            }
        }
    }
}
