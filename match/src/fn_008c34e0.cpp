#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];

void TransferManager::review_agreed_offer(TransferOffer *offer, s32 ignore_reason)
{
    u8 reason[8];
    Club *buying_club;
    Club *all_clubs;
    Person *joined_contract;
    Club *selling_club;
    Person *contract;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    *(s32 *)&reason[4] = (s32)person;
    contract = contract_manager_2->find_contract(person);
    all_clubs = clubs;
    found_contract = contract;
    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
        selling_club = &all_clubs[(s32)contract->first_name];
    } else {
        selling_club = 0;
    }
    buying_club = &all_clubs[(s32)offer->buying_club_id];
    s8 decision = check_offer_progress(offer, buying_club, (u32)reason, 0);
    if (ignore_reason == 0 || *(s16 *)reason != 9) {
        if (is_managed_by_human(buying_club, 0, 1, 0, 0) == 0 && decision == 1) {
            counter_offer(offer, buying_club, 0);
            return;
        }
        if (decision == 2 || decision == 1) {
            reject_broken_offer(offer, buying_club, *(s32 *)reason, 1);
            return;
        }
    }
    if (selling_club != 0) {
        s8 seller_decision = check_offer_progress(offer, selling_club, (u32)reason, 0);
        if (is_managed_by_human(selling_club, 0, 1, 0, 0) == 0 && seller_decision == 1) {
            counter_offer(offer, selling_club, 0);
            return;
        }
        if (seller_decision == 2 || seller_decision == 1) {
            reject_broken_offer(offer, selling_club, *(s32 *)reason, 1);
            return;
        }
    }
    drop_offer_players(offer);
    contract_manager_2->remove_club_offers(offer->person_id);
    post_signing_news(offer);
    if (offer->field_2f != 0 && selling_club != 0 && ((Bits0_4 *)(s32)&offer->completion_timing)->field == 3) {
        joined_contract = contract_manager_2->find_contract((Person *)*(s32 *)&reason[4]);
        if (joined_contract != 0) {
            add_future_transfer(offer, (Date *)&joined_contract->joined_nation.leap);
            return;
        }
    }
    complete_transfer(offer);
}
