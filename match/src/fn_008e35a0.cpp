#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_007875e0(s32);
};

void TransferManager::post_player_permit_refused_news(TransferOffer *offer, Person *refused_person, Club *new_fee)
{
    Club *own_club;
    Person *contract;
    Club *clubs_2;
    Club *buying_club;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    contract = contract_manager_2->find_contract(person);
    clubs_2 = clubs;
    found_contract = contract;
    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
        own_club = &clubs_2[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    buying_club = &clubs_2[(s32)offer->buying_club_id];
    if (((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)buying_club) != 0 || own_club != 0 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)own_club) != 0) {
        Message news(4027, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)own_club);
        ((NewsObject *)&news)->set_value(1, *(s32 *)buying_club);
        ((NewsObject *)&news)->set_value(2, *(s32 *)person);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        ((NewsObject *)&news)->set_value(6, *(s32 *)refused_person);
        ((NewsObject *)&news)->set_value(7, refused_person->first_name->id);
        ((NewsObject *)&news)->set_value(8, refused_person->second_name->id);
        ((NewsObject *)&news)->set_value(9, refused_person->common_name->id);
        ((NewsObject *)&news)->set_value(10, (s32)new_fee);
        ((NewsObject *)&news)->set_value(11, (s32)offer->fee);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, buying_club);
        if (own_club != 0) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, own_club);
        }
    }
}
