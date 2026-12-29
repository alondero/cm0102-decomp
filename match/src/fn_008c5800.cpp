#include "game.h"

s8 TransferManager::get_status_for_reason(Person *person, s16 reason)
{
    Club *club_contract;
    Club *club;
    Person *contract;
    contract = contract_manager_2->find_contract(person);
    found_contract = contract;
    if (contract != 0) {
        club = &clubs[(s32)contract->first_name];
    } else {
        club = 0;
    }
    club_contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (club_contract == 0) {
        return 0;
    }
    s8 status = *(u8 *)&club_contract->short_name[23] >> 4;
    switch (reason) {
    case 512:
        status = 1;
        break;
    case 1024:
        return 2;
    case 0x2000:
        return 5;
    }
    return status;
}
