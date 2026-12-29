#include "game.h"

s32 NorwayAwards::find_person_contract(s32 first_arg, Person *person, s32 third_arg, s32 fourth_arg)
{
    Person *contract;
    contract = contract_manager_2->find_contract(person);
    found_contract = contract;
    return 1;
}
