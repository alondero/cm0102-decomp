#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
SLOT(4, V10_0, s32, (s32, s32, s32, s32, s32));

s32 ItalyRules::check_deal_allowed(s32 offer, Club *club, Date *date, s32 reason)
{
    Club *club_2;
    Person *person;
    Club *club_3;
    Person *contract;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
    contract = contract_manager_2->find_contract(person);
    found_contract = contract;
    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
        club_3 = &clubs[(s32)contract->first_name];
    } else {
        club_3 = 0;
    }
    club_2 = &clubs[*(s32 *)(offer + 8)];
    if (club == club_2) {
        return ((V10_0 *)(s32)this)->call((s32)club_2, (s32)person, (s32)club_3, (s32)date, reason);
    }
    if (*(s32 *)(offer + 4) != 0) {
        return ((V10_0 *)(s32)this)->call((s32)club_3, (s32)person, (s32)club_2, (s32)date, reason);
    }
    return can_complete_offer(offer, club, date, reason);
}
