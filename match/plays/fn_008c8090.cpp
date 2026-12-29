#include "game.h"
struct T {
    s32 fn_008cd240(s32, s32, s32);
    void fn_008e5710();
};
struct Held1bt25 { u8 gap[0x1b]; Date date; u8 rest[0x2]; Held1bt25() {} ~Held1bt25() {} };
struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void TransferManager::player_decides_on_offers(Person *offer_ref, s32 is_preview)
{
    struct Frame {
        u8 unused[4];
        s32 reason;
        u8 unused_2[20];
        char out_days[28];
        s32 out_offer[4];
        u8 unused_3[40];
        s32 value;
        u8 unused_4[524];
    } frame;
    s32 left;
    s8 count;
    s32 value_2;
    char *copy;
    char **slot;
    s32 old_value;
    Person *person;
    s32 offer;
    double old_value_double;
    double new_value;
    s32 accepted;
    TransferOffer *chosen;
    s8 i;
    s32 status;
    s32 total_wage;
    s8 offer_count;
    s32 best_rank;
    s8 rank;
    Club *best_wage;
    Club *base_wage;
    Club *other_wage;
    Club *buying_club;
    s32 item;
    s32 transfer_offer;
    s32 difference;
    Person *member_copy;
    Person *member;
    Person *all_people;
    s8 positions;
    s32 players_2;
    s32 entry;
    TransferOffer *other_offer;
    s32 other_index;
    s8 stage;
    LinkedList *linked_offers;
    Club *selling_club;
    s32 unused_5;
    s8 flags;
    best_rank = 255;
    *(s32 *)&frame.out_days[20] = 0;
    Held1bt25 held1bt25;
    flags = *(s8 *)((u8 *)&held1bt25 + 36) & 228 | 4;
    *(s32 *)((u8 *)&held1bt25 + 11) = 0x2710;
    offer = *(s32 *)offer_ref;
    *(s8 *)((u8 *)&held1bt25 + 36) = flags;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
    buying_club = &clubs[*(s32 *)(offer + 8)];
    selling_club = club_unless_5(person);
    *(s32 *)&frame.out_days[4] = (s32)selling_club;
    if (person->player == 0) {
        *(s8 *)(offer + 44) = 16;
        schedule_offer((TransferOffer *)offer, 1, 0);
    } else {
        frame.reason = 0;
        value_2 = 0;
        if (*(s8 *)(offer + 31) == 1) {
            if (is_preview == 0) {
                refuse_offer(offer_ref, 0, 0);
            }
        } else if (((T *)this)->fn_008cd240(*(s32 *)offer_ref, 0, 0) != 0) {
            if (is_preview == 0) {
                accept_offer(offer_ref, 0);
            }
        } else {
            if (selling_club != 0 && is_managed_by_human(selling_club, 1, 1, 0, 0) != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(get_acting_manager(selling_club)) != 0) {
                if (((HumanManager *)(T *)g_00b63c98)->get_match_option(0, get_acting_manager(selling_club)) != 0 && *(s32 *)(offer + 4) != 0) {
                    reject_offer(offer_ref, 0, 0);
                    return;
                }
                if (((HumanManager *)(T *)g_00b63c98)->get_match_option(0, get_acting_manager(selling_club)) == 1) {
                    reject_offer(offer_ref, 0, 0);
                    return;
                }
            }
            best_wage = contract_manager_2->calculate_asking_price(selling_club, buying_club, person, (Club *)&frame.reason, 1, 1);
            linked_offers = (LinkedList *)*(s32 *)offer;
            *(s32 *)&frame.out_days[12] = (s32)best_wage;
            if (linked_offers != 0 && is_preview == 0) {
                linked_offers->field_a = linked_offers->field_2;
                entry = ((LinkedList *)*(s32 *)offer)->next_item();
                if (entry != 0) {
                    do {
                        other_index = *(s32 *)entry;
                        other_offer = (TransferOffer *)((s32 *)*(s32 *)this)[other_index];
                        if (other_index != *(s32 *)(offer + 32)) {
                            stage = other_offer->status;
                            if (stage != 2 && stage != 3 && stage != 20) {
                                if (stage != 15) {
                                    if (stage != 16 && stage != 4) {
                                        goto L32_l;
                                    }
                                } else {
                                    goto L31_l;
                                }
                            }
                            if (stage != 15) {
                                goto L34_l;
                            }
                        L31_l:;
                            ;
                            if (*(u8 *)&other_offer->refusal_count >= 3) {
                                goto L34_l;
                            }
                        L32_l:;
                            ;
                            other_wage = (Club *)other_offer->get_perceived_value(0, 0, 1, 0, 1);
                            if ((s32)other_wage > (s32)best_wage) {
                                frame.reason = 0;
                                best_wage = other_wage;
                            }
                        }
                    L34_l:;
                        ;
                        entry = ((LinkedList *)*(s32 *)offer)->next_item();
                    } while (entry != 0);
                    *(s32 *)&frame.out_days[12] = (s32)best_wage;
                }
            }
            *(s32 *)&frame.out_days[8] = ((TransferOffer2 *)offer)->get_total_value(1, 0, 0, 1);
            total_wage = ((TransferOffer *)offer)->get_perceived_value(0, 0, 1, 1, 1);
            base_wage = (Club *)((TransferOffer *)offer)->get_perceived_value(0, 1, 1, 1, 1);
            players_2 = *(s32 *)(offer + 4);
            if (players_2 != 0) {
                *(s32 *)(players_2 + 10) = *(s32 *)(players_2 + 2);
                item = ((LinkedList *)*(s32 *)(offer + 4))->next_item();
                if (item != 0) {
                    difference = *(s32 *)&frame.out_days[12] - (s32)base_wage;
                    do {
                        all_people = (Person *)*(s32 *)g_00ae23bc;
                        member = &all_people[*(s32 *)item];
                        member_copy = member;
                        positions = get_player_position_mask(member->player);
                        if ((s8)(positions & 1) != 0) {
                            *(s16 *)((u8 *)&held1bt25 + 1) = 1;
                        } else if ((s8)(positions & 2) != 0) {
                            *(s16 *)((u8 *)&held1bt25 + 1) = 2;
                        } else if ((s8)(positions & 4) != 0) {
                            *(s16 *)((u8 *)&held1bt25 + 1) = 4;
                        } else if ((s8)(positions & 16) != 0) {
                            *(s16 *)((u8 *)&held1bt25 + 1) = 16;
                        } else if ((s8)(positions & 8) != 0) {
                            *(s16 *)((u8 *)&held1bt25 + 1) = 8;
                        } else {
                            *(s16 *)((u8 *)&held1bt25 + 1) = (s8)(positions & 32) != 0 ? 32 : 64;
                        }
                        transfer_offer = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->calculate_transfer_offer((Club *)*(s32 *)&frame.out_days[4], member_copy, (Person *)&held1bt25, (u32)&frame.value, -1, 0);
                        if (transfer_offer > difference) {
                            transfer_offer = difference;
                        }
                        if (is_preview == 0 && this->player_search->try_match_open_slot(member_copy, (Club *)*(s32 *)&frame.out_days[4], transfer_offer, 1) == 0) {
                            *(s32 *)&frame.out_days[20] = 1;
                        }
                        item = ((LinkedList *)*(s32 *)(offer + 4))->next_item();
                    } while (item != 0);
                    best_wage = (Club *)*(s32 *)&frame.out_days[12];
                }
            }
            if ((s32)base_wage > (s32)best_wage) {
                best_wage = base_wage;
            }
            if (create_default_offer(buying_club, person, (u32)frame.out_offer, (u32)frame.out_days, best_wage) != 0) {
                value_2 = 1;
            }
            count = value_2;
            if (build_exchange_offer(buying_club, person, offer, (s32)&frame.out_offer[(s8)value_2], (u32)frame.out_days + (s8)value_2, best_wage) != 0) {
                count = value_2 + 1;
            }
            if (build_youth_offer(buying_club, person, (s32)&frame.out_offer[count], (u32)frame.out_days + count, best_wage) != 0) {
                count++;
            }
            accepted = 0;
            i = 0;
            chosen = 0;
            chosen = 0;
            offer_count = count;
            if (count > 0) {
                *(double *)&frame.out_days[12] = (double)total_wage;
                do {
                    rank = *(s8 *)((u32)frame.out_days + i);
                    if (rank > (s8)best_rank) {
                        chosen = (TransferOffer *)frame.out_offer[i];
                        best_rank = (u8)rank;
                    }
                    if ((double)((TransferOffer *)frame.out_offer[i])->get_perceived_value(0, 0, 1, 1, 1) * 0.85 < *(double *)&frame.out_days[12] && *(s32 *)&frame.out_days[20] == 0) {
                        if (is_preview == 0) {
                            accept_offer(offer_ref, 0);
                        }
                        accepted = 1;
                        goto L76_l;
                    }
                    i++;
                } while (i < count);
                accepted = 0;
            L76_l:;
                ;
                offer_count = count;
            }
            if (offer_count != 0) {
                if (chosen == 0) {
                    REPORT_ERROR(transfer_manager_source, 0x1eee);
                } else {
                    if (accepted == 0) {
                        *(double *)&frame.out_days[20] = (double)total_wage;
                        if ((double)chosen->get_perceived_value(accepted, accepted, accepted, accepted, 1) * 0.75 < *(double *)&frame.out_days[20]) {
                            status = *(s32 *)(offer + 49) & 15;
                            if (status != 1 && status != 2 && is_preview == 0) {
                                ((SBits0_4 *)(s32)&chosen->completion_timing)->field = ((SBits0_4 *)(offer + 48))->field;
                                add_counter_offer((TransferOffer *)offer, chosen, accepted);
                                goto L96_l;
                            }
                        }
                        new_value = (double)*(s32 *)&frame.out_days[8];
                        old_value = person->value;
                        old_value_double = (double)old_value;
                        if (new_value >= old_value_double * 0.55 || old_value - *(s32 *)&frame.out_days[8] <= 0x1e8480) {
                            if (new_value >= old_value_double * 0.1 || old_value - *(s32 *)&frame.out_days[8] <= 0x186a0 || is_preview != 0) {
                            goto L95_l;
                        }
                        }
                        frame.reason = 10;
                    L95_l:;
                        ;
                        reject_offer(offer_ref, 1, frame.reason);
                    }
                L96_l:;
                    ;
                    if (count > 0) {
                        left = count;
                        slot = (char **)frame.out_offer;
                        do {
                            copy = *slot;
                            if (copy != 0) {
                                ((T *)copy)->fn_008e5710();
                                delete_object((s32)copy);
                            }
                            slot++;
                            left--;
                        } while (left != 0);
                    }
                    return;
                }
            }
            reject_offer(offer_ref, 1, frame.reason);
        }
    }
}
