#include "game.h"
struct T {
    void counter_offer(u32, u32, u32);  // fn_008c36b0
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];

void T::counter_offer(u32 offer, u32 club, u32 reason)
{
    s32 round;
    u8 counter_count;
    s32 club_index;
    s32 club_offset;
    TransferOffer *record;
    u8 attempts;
    Club *selling_club;
    Person *contract;
    s8 *bytes;
    s8 stage;
    bytes = (s8 *)offer;
    stage = bytes[44];
    if (stage != 17 && stage != 18) {
        bytes[46]++;
        record = (TransferOffer *)offer;
        if (*(s32 *)*(s32 *)(&offer + 1) == (s32)record->buying_club_id) {
            round = *(s32 *)(&offer + 2);
            record->status = 18;
            if ((s16)round == 8) {
                ((TransferManager *)this)->schedule_offer((TransferOffer *)offer, 7, 0);
                return;
            }
            contract = contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + (s32)((TransferOffer *)offer)->person_id * 110));
            found_contract = contract;
            if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
                selling_club = &clubs[(s32)contract->first_name];
                if (selling_club != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) != 0) {
                    goto L23_l;
                }
            }
            attempts = ((TransferOffer *)offer)->refusal_count;
            if (attempts > 1 && random_below(attempts * 2) != 0) {
                ((TransferManager *)this)->reject_offer((Person *)&offer, 0, 6);
                return;
            }
        } else {
            record->status = 17;
            ((TransferManager *)this)->react_to_broken_move((TransferOffer *)offer);
            round = *(s32 *)(&offer + 2);
            club_index = (s32)((TransferOffer *)offer)->buying_club_id;
            club_offset = club_index * 9;
            if ((s16)round == 8) {
                if (is_managed_by_human((Club *)((s32)clubs + club_index * 5 + club_offset * 64), 0, 1, 0, 0) == 0 && random_below((u8)((TransferOffer *)offer)->refusal_count * 2) != 0) {
                    ((TransferManager *)this)->cancel_offer((Person *)&offer, 0, 6);
                    return;
                }
                ((TransferManager *)this)->schedule_offer((TransferOffer *)offer, 7, 0);
                return;
            }
            if (is_managed_by_human((Club *)((s32)clubs + club_index * 5 + club_offset * 64), 0, 1, 0, 0) == 0) {
                counter_count = ((TransferOffer *)offer)->refusal_count;
                if (counter_count > 1 && random_below(counter_count * 2) != 0) {
                    ((TransferManager *)this)->cancel_offer((Person *)&offer, 0, 6);
                    return;
                }
            }
        }
    L23_l:;
        ;
        ((TransferManager *)this)->schedule_offer((TransferOffer *)offer, 7, 0);
        ((TransferManager *)this)->post_club_approach_news((TransferOffer *)offer, round);
    }
}
