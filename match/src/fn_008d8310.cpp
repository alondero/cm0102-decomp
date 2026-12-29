#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void TransferManager::post_offer_rejected_news(TransferOffer *offer, s32 reason)
{
    char clubs_2[120];
    Club **club_slot;
    Person *buyer_manager;
    Person *seller_manager;
    Club *own_club;
    Person *contract;
    s32 value;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    contract = contract_manager_2->find_contract(person);
    found_contract = contract;
    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
        own_club = &clubs[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    s8 club_count_2 = collect_interested_clubs(offer, 47, (u32)clubs_2, 30);
    Message news(4014, 0);
    ((NewsObject *)&news)->set_value(0, *(s32 *)person);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    if (own_club != 0) {
        value = *(s32 *)own_club;
    } else {
        value = -1;
    }
    ((NewsObject *)&news)->set_value(4, value);
    ((NewsObject *)&news)->set_value(5, (s32)offer->buying_club_id);
    ((NewsObject *)&news)->set_value(6, offer->loan_flag);
    ((NewsObject *)&news)->set_value(7, reason);
    if (own_club != 0) {
        seller_manager = own_club->manager;
        if (seller_manager != 0) {
            ((NewsObject *)&news)->set_value(8, *(s32 *)seller_manager);
        }
    }
    s32 buyer_index = (s32)offer->buying_club_id;
    if (buyer_index > -1) {
        buyer_manager = clubs[buyer_index].manager;
        if (buyer_manager != 0) {
            ((NewsObject *)&news)->set_value(9, *(s32 *)buyer_manager);
        }
    }
    if (club_count_2 > 0) {
        club_slot = (Club **)clubs_2;
        s32 left = club_count_2;
        do {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
            club_slot++;
            left--;
        } while (left != 0);
    }
}
