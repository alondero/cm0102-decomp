#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void TransferManager::post_loan_date_news(TransferOffer *offer, StaffContracts *loan_terms)
{
    char clubs_2[120];
    Club **club_slot;
    Club *own_club;
    Person *contract;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    s8 club_count_2 = collect_interested_clubs(offer, 95, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4022, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        contract = contract_manager_2->find_contract(person);
        found_contract = contract;
        if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
            own_club = &clubs[(s32)contract->first_name];
        } else {
            own_club = 0;
        }
        ((NewsObject *)&news)->set_value(5, *(s32 *)own_club);
        ((NewsObject *)&news)->set_value(7, 0);
        ((NewsObject *)&news)->set_value(8, loan_terms->expiry_date);
        ((NewsObject *)&news)->set_value(9, loan_terms->expiry_year);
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
}
