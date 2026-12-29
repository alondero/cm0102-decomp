#include "game.h"

u32 has_contract_status_flags_database(Person *person, Club *club)
{
    Club *contract;
    Person *contract_2;
    if (person != 0) {
        if (club == 0) {
            contract_2 = contract_manager_2->find_contract(person);
            found_contract = contract_2;
            if (contract_2 != 0) {
                club = &clubs[(s32)contract_2->first_name];
                if (club == 0) {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            if ((s8)(contract->short_name[22] & 2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
