#include "game.h"
extern "C" u8 g_00ae23bc[];

u16 __stdcall fn_008c54c0(s32 offer)
{
    Club *club_contract;
    Club *club;
    Person *contract;
    Person *person;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110);
    contract = contract_manager_2->find_contract(person);
    found_contract = contract;
    if (contract != 0) {
        club = &clubs[(s32)contract->first_name];
    } else {
        club = 0;
    }
    club_contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (club_contract != 0) {
        u32 status = (s8)(*(u8 *)&club_contract->short_name[23] >> 4) - 1;
        switch ((s32)status) {
        case 0:
            return 512;
        case 1:
        case 2:
            return 1024;
        case 4:
            return 0x2000;
        default:
            return 0;
        case 3:
            return 0;
        }
    } else {
        return 0;
    }
}
