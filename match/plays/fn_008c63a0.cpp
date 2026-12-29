#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 g_00ae23b4[];  // clubs
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
struct T {
    s32 respond_to_offer_entry(s32);  // fn_004cc930
    s32 next_item();  // fn_0068d1b0
    void copy_list_from(s32);  // fn_0068d2f0
    s32 fn_007875e0(s32);
    void reset_target_slots(s32, s32);  // fn_0084aeb0
    s8 judge_transfer_bid(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0084af00
    s8 judge_transfer_bid(s32, s32, s64, s32, s32, s32, s32);  // fn_0084af00
    void reject_offer(s32, s32, s32);  // fn_008bf680
    void refuse_offer(s32, s32, s32);  // fn_008bfa30
    void accept_offer(s32, s32);  // fn_008c0080
    void complete_offer(s32, s32);  // fn_008c0810
    void accept_loan_back_offer(s32);  // fn_008c0f40
    void offer_contract_to_player(s32, s32, s32);  // fn_008c1e40
    void advance_offer(s32);  // fn_008c2f50
    void review_agreed_offer(s32, s32);  // fn_008c34e0
    void schedule_offer(s32, s32, s32);  // fn_008c6220
    void act_on_due_offer(s32);  // fn_008c63a0
    void check_offer_work_permits(s32, s32);  // fn_008c7690
    void player_decides_on_offers(s32, s32);  // fn_008c8090
    s32 fn_008d0d90(s32);
    void delete_offer(s32);  // fn_008d0f60
    void post_offer_news(s32);  // fn_008d3090
    void post_offer_accepted_news(s32);  // fn_008d76d0
    void post_offer_rejected_news(s32, s32);  // fn_008d8310
    s32 get_perceived_value(s32, s32, s32, s32, s32);  // fn_008e7b50
};

void T::act_on_due_offer(s32 offer_slot)
{
    s32 self = (s32)this;
    s32 offer;
    s32 buying_club;
    s32 unused;
    s8 answer;
    s32 is_news_club;
    s32 selling_club;
    s32 unused_2;
    s32 club;
    s32 unused_3;
    s32 rejected_ptr;
    s8 stage;
    s32 list_entry;
    s8 new_stage;
    s32 item;
    s32 value;
    s32 unused_4;
    s32 unused_5;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s8 flag_byte;
    s32 player_index;
    s32 linked_offers;
    s32 flags;
    s32 flag_ptr;
    s32 link;
    s32 links;
    s32 swap_entry;
    s32 record;
    s32 seller;
    s32 unused_6;
    s32 unused_7;
    s32 swap_players;
    s32 member;
    s32 has_offer;
    s32 person;
    s32 entry;
    s32 old_club;
    s32 unused_8;
    s32 unused_9;
    s32 exchange_players;
    s32 player;
    List unused_10;
    offer = *(s32 *)offer_slot;
    person = *(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110;
    selling_club = club_unless_5(person);
    buying_club = *(s32 *)g_00ae23b4 + *(s32 *)(offer + 8) * 581;
    stage = *(s8 *)(offer + 44);
    if (stage == 0) {
        if (selling_club != 0) {
            if (is_managed_by_human(selling_club, 0, 1, 0, 0) != 0) {
                *(s8 *)(offer + 44) = 4;
                ((T *)self)->schedule_offer(offer, 14, 0);
                player = *(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110;
                old_club = club_of(player);
                ((T *)*(s32 *)(self + 2134))->reset_target_slots(*(s32 *)g_00ae23b4 + *(s32 *)(offer + 8) * 581, player);
                exchange_players = *(s32 *)(offer + 4);
                if (exchange_players != 0) {
                    *(s32 *)(exchange_players + 10) = *(s32 *)(exchange_players + 2);
                    entry = ((T *)*(s32 *)(offer + 4))->next_item();
                    if (entry != 0) {
                        do {
                            ((T *)*(s32 *)(self + 2134))->reset_target_slots(old_club, *(s32 *)g_00ae23bc + *(s32 *)entry * 110);
                            entry = ((T *)*(s32 *)(offer + 4))->next_item();
                        } while (entry != 0);
                        goto L102_l;
                    }
                    goto L102_l;
                }
                goto L102_l;
            }
            if (*(s8 *)(*(s32 *)offer_slot + 31) == 1) {
                if (((T *)*(s32 *)(self + 2134))->judge_transfer_bid(selling_club, person, 0, 0, buying_club, -1, -1, 1) == 0) {
                    has_offer = ((T *)*(s32 *)contract_manager_2)->respond_to_offer_entry(*(s32 *)offer_slot);
                    *(s8 *)(*(s32 *)offer_slot + 44) = 8;
                    ((T *)self)->post_offer_accepted_news(*(s32 *)offer_slot);
                    if (has_offer != 0) {
                        ((T *)self)->post_offer_rejected_news(*(s32 *)offer_slot, 0);
                        *(s8 *)(*(s32 *)offer_slot + 44) = 15;
                        *(s8 *)(*(s32 *)offer_slot + 46) = 3;
                        record = *(s32 *)offer_slot;
                        member = *(s32 *)g_00ae23bc + *(s32 *)(record + 12) * 110;
                        seller = club_of(member);
                        ((T *)*(s32 *)(self + 2134))->reset_target_slots(*(s32 *)g_00ae23b4 + *(s32 *)(record + 8) * 581, member);
                        swap_players = *(s32 *)(record + 4);
                        if (swap_players != 0) {
                            *(s32 *)(swap_players + 10) = *(s32 *)(swap_players + 2);
                            swap_entry = ((T *)*(s32 *)(record + 4))->next_item();
                            if (swap_entry != 0) {
                                do {
                                    ((T *)*(s32 *)(self + 2134))->reset_target_slots(seller, *(s32 *)g_00ae23bc + *(s32 *)swap_entry * 110);
                                    swap_entry = ((T *)*(s32 *)(record + 4))->next_item();
                                } while (swap_entry != 0);
                            }
                        }
                        ((T *)self)->schedule_offer(*(s32 *)offer_slot, 10, 0);
                        linked_offers = *(s32 *)offer_slot;
                        if (((T *)self)->fn_008d0d90(linked_offers) != 0) {
                            links = *(s32 *)linked_offers;
                            if (links != 0) {
                                *(s32 *)(links + 10) = *(s32 *)(links + 2);
                                link = ((T *)*(s32 *)linked_offers)->next_item();
                                if (link != 0) {
                                    do {
                                        if (((T *)self)->fn_008d0d90(*(s32 *)(*(s32 *)self + *(s32 *)link * 4)) == 0) {
                                            goto L102_l;
                                        }
                                        link = ((T *)*(s32 *)linked_offers)->next_item();
                                    } while (link != 0);
                                }
                            }
                            player_index = *(s32 *)(linked_offers + 12);
                            flags = *(s32 *)(self + 2158);
                            flag_byte = *(s8 *)(flags + player_index * 8);
                            flag_ptr = flags + player_index * 8;
                            if ((s8)(flag_byte & 1) != 0) {
                                *(s8 *)flag_ptr = flag_byte & 254;
                                goto L102_l;
                            }
                            goto L102_l;
                        }
                        goto L102_l;
                    }
                    goto L102_l;
                }
                ((T *)self)->refuse_offer(offer_slot, 0, 0);
                goto L102_l;
            }
            ((T *)self)->player_decides_on_offers(offer_slot, 0);
            goto L102_l;
        }
        ((T *)self)->accept_offer(offer_slot, 0);
    } else {
        if (stage != 2 && stage != 3 && stage != 20) {
            if (stage != 15) {
                if (stage != 16 && stage != 4) {
                    goto L42_l;
                }
            } else {
                goto L41_l;
            }
        }
        if (stage != 15) {
            goto L44_l;
        }
    L41_l:;
        ;
        if (*(u8 *)(offer + 46) >= 3) {
            goto L44_l;
        }
    L42_l:;
        ;
        if (stage != 15 && stage != 4) {
            goto L49_l;
        }
    L44_l:;
        ;
        if (stage != 19) {
            if (stage == 15 && *(u8 *)(offer + 46) < 3) {
                *(s8 *)(offer + 46) = 3;
                ((T *)self)->schedule_offer(offer, 10, 0);
                goto L102_l;
            }
            ((T *)self)->delete_offer(offer);
            goto L102_l;
        }
    L49_l:;
        ;
        if (stage == 1) {
            if (is_managed_by_human(buying_club, 0, 1, 0, 0) != 0) {
                value_4 = offer + 12;
                *(s8 *)(offer + 44) = 4;
                value_3 = *(s32 *)g_00ae23bc + *(s32 *)value_4 * 110;
                value = club_of(value_3);
                ((T *)*(s32 *)(self + 2134))->reset_target_slots(*(s32 *)g_00ae23b4 + *(s32 *)(offer + 8) * 581, value_3);
                value_2 = *(s32 *)(offer + 4);
                if (value_2 != 0) {
                    *(s32 *)(value_2 + 10) = *(s32 *)(value_2 + 2);
                    item = ((T *)*(s32 *)(offer + 4))->next_item();
                    if (item != 0) {
                        do {
                            ((T *)*(s32 *)(self + 2134))->reset_target_slots(value, *(s32 *)g_00ae23bc + *(s32 *)item * 110);
                            item = ((T *)*(s32 *)(offer + 4))->next_item();
                        } while (item != 0);
                    }
                }
                ((T *)self)->schedule_offer(offer, 10, 0);
                goto L102_l;
            }
            if (*(s8 *)(*(s32 *)offer_slot + 31) == 1) {
                ((T *)self)->accept_loan_back_offer(offer_slot);
                goto L102_l;
            }
            ((T *)self)->complete_offer(offer_slot, 0);
            goto L102_l;
        }
        if (stage != 5 && stage != 6) {
            if (*(s32 *)(offer + 4) != 0 && stage == 7) {
                if (is_managed_by_human(selling_club, 0, 1, 0, 0) != 0) {
                    *(s8 *)(offer + 44) = 8;
                    ((T *)self)->schedule_offer(offer, 10, 0);
                    goto L102_l;
                }
                {
                List list;
                ((T *)(u32)(u8 *)&list)->copy_list_from(*(s32 *)(offer + 4));
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                list_entry = ((T *)(u32)(u8 *)&list)->next_item();
                if (list_entry != 0) {
                    do {
                        ((T *)self)->offer_contract_to_player(selling_club, *(s32 *)g_00ae23bc + *(s32 *)list_entry * 110, offer);
                        new_stage = *(s8 *)(offer + 44);
                        if (new_stage != 2 && new_stage != 3 && new_stage != 20) {
                            if (new_stage != 15) {
                                if (new_stage != 16 && new_stage != 4) {
                                    goto L76_l;
                                }
                            } else {
                                goto L75_l;
                            }
                        }
                        if (new_stage != 15) {
                            break;
                        }
                    L75_l:;
                        ;
                        if (*(u8 *)(offer + 46) >= 3) {
                            break;
                        }
                    L76_l:;
                        ;
                        list_entry = ((T *)(u32)(u8 *)&list)->next_item();
                    } while (list_entry != 0);
                }
                }
                goto L102_l;
            }
            if (stage == 10) {
                ((T *)self)->check_offer_work_permits(offer, 0);
                goto L102_l;
            }
            if (stage == 14) {
                ((T *)self)->review_agreed_offer(offer, 0);
                goto L102_l;
            }
            if (stage == 17 || stage == 18) {
                rejected_ptr = offer + 16;
                *(s8 *)(offer + 44) = 0;
                if (*(s8 *)rejected_ptr == 0) {
                    club = club_of(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
                    is_news_club = ((T *)g_00b7431c)->fn_007875e0(club);
                    if (is_news_club == 0) {
                        answer = ((T *)*(s32 *)(self + 2134))->judge_transfer_bid(selling_club, *(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110, (s64)((T *)offer)->get_perceived_value(0, 0, 0, 0, 1), buying_club, -1, -1, is_news_club);
                        if (answer != 0) {
                            if (answer > 0 && answer <= 2) {
                                ((T *)self)->reject_offer(offer_slot, 0, 0);
                                goto L102_l;
                            }
                            goto L102_l;
                        }
                        ((T *)self)->accept_offer(offer_slot, 0);
                    } else {
                        ((T *)self)->post_offer_news(offer);
                        ((T *)self)->schedule_offer(offer, 28, 0);
                    }
                } else {
                    ((T *)self)->advance_offer(offer);
                }
            }
        } else {
            if (is_managed_by_human(buying_club, 0, 1, 0, 0) != 0) {
                *(s8 *)(offer + 44) = 9;
                ((T *)self)->schedule_offer(offer, 10, 0);
                goto L102_l;
            }
            ((T *)self)->offer_contract_to_player(buying_club, *(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110, offer);
        }
    }
L102_l:;
    ;
}
