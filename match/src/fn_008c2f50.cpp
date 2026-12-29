#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23b4[];  // clubs
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s8 random_below(s32);  // fn_0090cfc0
#pragma pack(push, 1)
struct P110 { u8 x[110]; };
#pragma pack(pop)
inline s32 a_unless(s32 i) { return (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 && (*(u8 *)(*(s32 *)g_00ae1080 + 0x35) & 0x3f) != 5 ? *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)g_00ae1080 + 4) * 581 : 0; }
inline s32 a_is(s32 i) { return (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 ? (*(u8 *)(*(s32 *)g_00ae1080 + 0x35) & 0x3f) == 5 : 0; }
inline s32 a_of(s32 i) { return (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 ? *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)g_00ae1080 + 4) * 581 : 0; }
struct T {
    s32 next_item();  // fn_0068d1b0
    s32 fn_007875e0(s32);
    void reset_target_slots(s32, s32);  // fn_0084aeb0
    void cancel_offer(s32, s32, s32);  // fn_008bfcb0
    void advance_offer(s32);  // fn_008c2f50
    void record_club_agreement(s32, s32);  // fn_008c3310
    void counter_offer(s32, s32, s32);  // fn_008c36b0
    void schedule_offer(s32, s8, u8);  // fn_008c6220
    s32 does_offer_need_permit(s32);  // fn_008c7470
    s8 check_offer_progress(s32, s32, s32, s32);  // fn_008cfc90
    void fn_008da5e0(s32);  // post_transfer_news
    void post_transfer_blocked_news(s32);  // fn_008e2a00
};

void T::advance_offer(s32 offer)
{
    s32 self = (s32)this;
    s32 value;
    s32 record = offer;
    s32 buying_club = *(s32 *)g_00ae23b4 + *(s32 *)(record + 8) * 581;
    s32 selling_club = a_unless(*(s32 *)(record + 12));
    if (a_is(*(s32 *)(offer + 12)) != 0) {
        selling_club = 0;
    }
    if (*(s8 *)(offer + 44) != 10) {
        if (*(s8 *)(offer + 16) == 2) {
            s32 exchange_players = *(s32 *)(offer + 4);
            if (exchange_players != 0) {
                *(s32 *)(exchange_players + 10) = *(s32 *)(exchange_players + 2);
                s32 entry = ((T *)*(s32 *)(offer + 4))->next_item();
                if (entry != 0) {
                    while (1) {
                        if (*(s8 *)(entry + 4) == 2) {
                            entry = ((T *)*(s32 *)(offer + 4))->next_item();
                            if (entry == 0) {
                                break;
                            }
                        } else {
                            return;
                        }
                    }
                }
            }
            s32 linked_offers = *(s32 *)offer;
            if (linked_offers != 0) {
                *(s32 *)(linked_offers + 10) = *(s32 *)(linked_offers + 2);
                s32 item = ((T *)*(s32 *)offer)->next_item();
                if (item != 0) {
                    do {
                        s32 other_index = *(s32 *)item;
                        s32 other_offer = *(s32 *)(*(s32 *)self + other_index * 4);
                        if (other_offer != 0 && other_index != *(s32 *)(offer + 32)) {
                            *(s8 *)(other_offer + 44) = 15;
                            *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)item * 4) + 46) = 3;
                            ((T *)self)->schedule_offer(*(s32 *)(*(s32 *)self + *(s32 *)item * 4), 20, 0);
                            s32 record_other = *(s32 *)(*(s32 *)self + *(s32 *)item * 4);
                            s32 person = *(s32 *)g_00ae23bc + *(s32 *)(record_other + 12) * 110;
                            s32 old_club = club_of(person);
                            ((T *)*(s32 *)(self + 2134))->reset_target_slots(*(s32 *)g_00ae23b4 + *(s32 *)(record_other + 8) * 581, person);
                            s32 exchange_list = *(s32 *)(record_other + 4);
                            if (exchange_list != 0) {
                                *(s32 *)(exchange_list + 10) = *(s32 *)(exchange_list + 2);
                                s32 exchange_entry = ((T *)*(s32 *)(record_other + 4))->next_item();
                                if (exchange_entry != 0) {
                                    do {
                                        ((T *)*(s32 *)(self + 2134))->reset_target_slots(old_club, *(s32 *)g_00ae23bc + *(s32 *)exchange_entry * 110);
                                        exchange_entry = ((T *)*(s32 *)(record_other + 4))->next_item();
                                    } while (exchange_entry != 0);
                                }
                            }
                        }
                        item = ((T *)*(s32 *)offer)->next_item();
                    } while (item != 0);
                }
            }
            if (((Bits0_4 *)(offer + 48))->field == 0) {
                if (((T *)self)->does_offer_need_permit(offer) != 0 && *(s8 *)(offer + 46) == 0) {
                    s32 p = offer;
                    ((T *)self)->post_transfer_blocked_news(p);
                    *(s8 *)(p + 44) = 10;
                    ((T *)self)->schedule_offer(p, (s8)(random_below(7) + 18), 0);
                    return;
                }
            }
        } else {
            return;
        }
    }
    *(s8 *)(offer + 44) = 11;
    if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(buying_club) != 0 || selling_club != 0 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0(selling_club) != 0) {
        ((T *)self)->fn_008da5e0(offer);
    }
    if (is_managed_by_human(buying_club, 0, 1, 0, 0) == 0) {
        if (((T *)self)->check_offer_progress(offer, buying_club, (u32)&value, 1) == 1) {
            s32 current = offer;
            if (*(u8 *)(current + 46) < 3) {
                ((T *)self)->counter_offer(current, buying_club, *&value);
            } else {
                ((T *)self)->cancel_offer((u32)&offer, 0, *&value);
            }
        } else {
            ((T *)self)->record_club_agreement(offer, buying_club);
        }
    }
    s32 same_offer = offer;
    if (*(s8 *)(same_offer + 47) != 0) {
        ((T *)self)->record_club_agreement(same_offer, selling_club);
    } else {
        if (selling_club != 0) {
            s32 is_human = is_managed_by_human(selling_club, 0, 1, 0, 0);
            if (is_human == 0) {
                if (((T *)self)->check_offer_progress(offer, selling_club, (u32)&value, 1) == 1) {
                    ((T *)self)->counter_offer(offer, selling_club, 0);
                    return;
                }
                ((T *)self)->record_club_agreement(offer, selling_club);
                return;
            }
        } else {
            ((T *)self)->record_club_agreement(same_offer, 0);
        }
    }
}
