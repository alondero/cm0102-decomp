#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

Club *TransferManager::post_sell_on_fee_news(s32 clause, s32 amount, TransferOffer *offer, s32 has_offer)
{
    Club *own_club;
    Person *contract;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(clause + 9) * 110);
    Message news(4007, 0);
    ((NewsObject *)&news)->set_value(0, *(s32 *)person);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, *(s8 *)clause);
    ((NewsObject *)&news)->set_value(5, *(s32 *)(clause + 5));
    ((NewsObject *)&news)->set_value(6, *(s32 *)(clause + 1));
    ((NewsObject *)&news)->set_value(7, amount);
    ((NewsObject *)&news)->set_value(8, has_offer);
    if (has_offer != 0) {
        ((NewsObject *)&news)->set_value(9, (s32)offer->buying_club_id);
    } else {
        s32 contract_2 = (s32)contract_manager_2->find_contract(person);
        found_contract = (Person *)contract_2;
        if (contract_2 == 0) {
            return (Club *)contract_2;
        }
        contract_2 = (s32)&clubs[*(s32 *)(contract_2 + 4)];
        if (contract_2 == 0) {
            return (Club *)contract_2;
        }
        contract = contract_manager_2->find_contract(person);
        found_contract = contract;
        if (contract != 0) {
            own_club = &clubs[(s32)contract->first_name];
        } else {
            own_club = 0;
        }
        ((NewsObject *)&news)->set_value(9, *(s32 *)own_club);
    }
    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, &clubs[*(s32 *)(clause + 5)]);
    return ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, &clubs[*(s32 *)(clause + 1)]);
}
