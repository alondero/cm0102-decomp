#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

Club *TransferManager::post_offer_accepted_news(TransferOffer *offer)
{
    char clubs_2[120];
    Club *result;
    Club **club_slot;
    s32 value;
    Club *own_club;
    Person *contract;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    contract = contract_manager_2->find_contract(person);
    found_contract = contract;
    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
        own_club = &clubs[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    s8 club_count_2 = collect_interested_clubs(offer, 45, (u32)clubs_2, 30);
    Message news(4003, 0);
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
    ((NewsObject *)&news)->set_value(6, (s32)offer->exchange_list);
    ((NewsObject *)&news)->set_value(7, (s32)offer->offer_id);
    ((NewsObject *)&news)->set_value(8, (s32)offer->field_24);
    result = (Club *)((NewsObject *)&news)->set_value(9, offer->loan_flag);
    if (club_count_2 > 0) {
        club_slot = (Club **)clubs_2;
        s32 left = club_count_2;
        do {
            result = ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
            club_slot++;
            left--;
        } while (left != 0);
    }
    return result;
}
