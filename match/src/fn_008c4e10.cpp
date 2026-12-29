#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 g_00b7431c[];
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
#pragma pack(push, 1)
struct P110 { u8 x[110]; };
#pragma pack(pop)
inline s32 a_unless(s32 i) { return (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)contract_manager_2)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 && (*(u8 *)(*(s32 *)g_00ae1080 + 0x35) & 0x3f) != 5 ? *(s32 *)clubs + *(s32 *)(*(s32 *)g_00ae1080 + 4) * 581 : 0; }
inline s32 a_is(s32 i) { return (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)contract_manager_2)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 ? (*(u8 *)(*(s32 *)g_00ae1080 + 0x35) & 0x3f) == 5 : 0; }
inline s32 a_of(s32 i) { return (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)contract_manager_2)->fn_004cf5a0((s32)&((P110 *)*(s32 *)g_00ae23bc)[i])) != 0 ? *(s32 *)clubs + *(s32 *)(*(s32 *)g_00ae1080 + 4) * 581 : 0; }
struct T {
    void remove_offer(s32, s32);  // fn_004cca70
    void remove_offer_by_transfer(s32, s32);  // fn_004ccb30
    s32 next_item();  // fn_0068d1b0
    s32 fn_007875e0(s32);
    void reject_offer(s32, s32, s32);  // fn_008bf680
    void cancel_offer(s32, s32, s32);  // fn_008bfcb0
    void review_agreed_offer(s32, s32);  // fn_008c34e0
    void apply_transfer_window_close(s32);  // fn_008c4e10
    void schedule_offer(s32, s8, s32);  // fn_008c6220
    void post_work_permit_news(s32, s32);  // fn_008e1150
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 call(s32, s32, s32, s32); };

void T::apply_transfer_window_close(s32 nation)
{
    s32 self = (s32)this;
    s32 offer_index;
    s32 offer;
    s32 old_club;
    s32 unused;
    s32 unused_2;
    s32 item;
    s32 swap_players;
    s32 rules;
    s32 rules_slot;
    s32 seller;
    s32 unused_3;
    s32 seller_club;
    s32 unused_4;
    s32 unused_5;
    s32 selling_club;
    s32 unused_6;
    s32 unused_7;
    s32 entry;
    s32 exchange_players;
    s8 i_2;
    s32 competition;
    competition = get_national_team(nation);
    i_2 = 0;
    rules_slot = self + 2220;
    while (i_2 < 28) {
        if (*(s32 *)(*(s32 *)rules_slot + 10) == *(s32 *)(competition + 83)) {
            rules = *(s32 *)rules_slot;
            goto L4_l;
        }
        i_2++;
        rules_slot += 4;
    }
    rules = 0;
L4_l:;
    ;
    for (offer_index = 0; offer_index < *(s32 *)(self + 4); offer_index++) {
        offer = *(s32 *)(offer_index * 4 + *(s32 *)self);
        if (offer != 0) {
            if (*(s8 *)(offer + 44) == 14) {
                ((T *)self)->review_agreed_offer(offer, 1);
            } else {
                if (*(s32 *)(*(s32 *)clubs + *(s32 *)(offer + 8) * 581 + 83) == nation) {
                    if (*(s8 *)(offer + 44) != 2 && *(s8 *)(offer + 44) != 3 && *(s8 *)(offer + 44) != 20) {
                        if (*(s8 *)(offer + 44) == 15) {
                            goto L17_l;
                        }
                        if (*(s8 *)(offer + 44) != 16 && *(s8 *)(offer + 44) != 4) {
                            goto L18_l;
                        }
                    }
                    if (*(s8 *)(offer + 44) != 15) {
                        goto L39_l;
                    }
                L17_l:;
                    ;
                    if (*(u8 *)(offer + 46) >= 3) {
                        goto L39_l;
                    }
                L18_l:;
                    ;
                    if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110 + 97) != 0 && ((Bits0_4 *)(offer + 48))->field == 0 && *(s8 *)(offer + 44) != 19 && (rules == 0 || ((Vc_0 *)rules)->call(offer, *(s32 *)clubs + *(s32 *)(offer + 8) * 581, (u32)game_date, 0) == 0)) {
                        *(s8 *)(offer + 44) = 1;
                        *(s8 *)(offer + 48) = *(s8 *)(offer + 48) & 241 | 1;
                        ((T *)*(s32 *)contract_manager_2)->remove_offer(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110, *(s32 *)clubs + *(s32 *)(offer + 8) * 581);
                        exchange_players = *(s32 *)(offer + 4);
                        *(s8 *)(offer + 16) = 0;
                        if (exchange_players != 0) {
                            *(s32 *)(exchange_players + 10) = *(s32 *)(exchange_players + 2);
                            entry = ((T *)*(s32 *)(offer + 4))->next_item();
                            if (entry != 0) {
                                do {
                                    ((T *)*(s32 *)contract_manager_2)->remove_offer_by_transfer(*(s32 *)g_00ae23bc + *(s32 *)entry * 110, *(s32 *)(offer + 32));
                                    *(s8 *)(entry + 4) = 0;
                                    entry = ((T *)*(s32 *)(offer + 4))->next_item();
                                } while (entry != 0);
                            }
                        }
                        if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(offer + 8) * 581) == 0) {
                            if (a_unless(*(s32 *)(offer + 12)) != 0) {
                                selling_club = a_unless(*(s32 *)(offer + 12));
                                if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(selling_club) != 0) {
                                    goto L36_l;
                                }
                            }
                            ((T *)self)->cancel_offer(offer_index * 4 + *(s32 *)self, 0, 0);
                            goto L37_l;
                        }
                    L36_l:;
                        ;
                        ((T *)self)->post_work_permit_news(offer, nation);
                    L37_l:;
                        ;
                        if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(offer + 8) * 581, 0, 1, 0, 0) != 0) {
                            continue;
                        }
                        goto L73_l;
                    }
                }
            L39_l:;
                ;
                if (*(s32 *)(offer + 4) == 0) {
                    continue;
                }
                if (a_of(*(s32 *)(offer + 12)) == 0) {
                    continue;
                }
                seller_club = a_of(*(s32 *)(offer + 12));
                if (*(s32 *)(seller_club + 83) != nation) {
                    continue;
                }
                if (*(s8 *)(offer + 44) != 2 && *(s8 *)(offer + 44) != 3 && *(s8 *)(offer + 44) != 20) {
                    if (*(s8 *)(offer + 44) == 15) {
                        goto L53_l;
                    }
                    if (*(s8 *)(offer + 44) != 16 && *(s8 *)(offer + 44) != 4) {
                        goto L54_l;
                    }
                }
                if (*(s8 *)(offer + 44) != 15) {
                    continue;
                }
            L53_l:;
                ;
                if (*(u8 *)(offer + 46) >= 3) {
                    continue;
                }
            L54_l:;
                ;
                if (*(s8 *)(offer + 44) == 19) {
                    continue;
                }
                if (rules != 0) {
                    seller = a_of(*(s32 *)(offer + 12));
                    if (((Vc_0 *)rules)->call(offer, seller, (u32)game_date, 0) != 0) {
                        continue;
                    }
                }
                *(s8 *)(offer + 44) = 1;
                *(s8 *)(offer + 48) = *(s8 *)(offer + 48) & 241 | 1;
                ((T *)*(s32 *)contract_manager_2)->remove_offer(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110, *(s32 *)clubs + *(s32 *)(offer + 8) * 581);
                swap_players = *(s32 *)(offer + 4);
                *(s8 *)(offer + 16) = 0;
                if (swap_players != 0) {
                    *(s32 *)(swap_players + 10) = *(s32 *)(swap_players + 2);
                    item = ((T *)*(s32 *)(offer + 4))->next_item();
                    if (item != 0) {
                        do {
                            ((T *)*(s32 *)contract_manager_2)->remove_offer_by_transfer(*(s32 *)g_00ae23bc + *(s32 *)item * 110, *(s32 *)(offer + 32));
                            *(s8 *)(item + 4) = 0;
                            item = ((T *)*(s32 *)(offer + 4))->next_item();
                        } while (item != 0);
                    }
                }
                if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(offer + 8) * 581) == 0) {
                    if (a_of(*(s32 *)(offer + 12)) != 0) {
                        old_club = a_of(*(s32 *)(offer + 12));
                        if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(old_club) != 0) {
                            goto L71_l;
                        }
                    }
                    ((T *)self)->reject_offer(offer_index * 4 + *(s32 *)self, 0, 0);
                    goto L72_l;
                }
            L71_l:;
                ;
                ((T *)self)->post_work_permit_news(offer, nation);
            L72_l:;
                ;
                if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(offer + 8) * 581, 0, 1, 0, 0) != 0) {
                    continue;
                }
            L73_l:;
                ;
                *(s8 *)(offer + 44) = 3;
                ((T *)self)->schedule_offer(offer, 1, 0);
            }
        }
    }
}
