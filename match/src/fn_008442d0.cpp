#include "game.h"

u8 ContractManager::clear_contract_flag_two(Person *argument)
{
    ContractManager *unused_this = this;
    Person *result;
    ContractManager *self = contract_manager_2;
    result = self->find_contract(argument);
    if (!result) {
        return 0;
    }
    *(u8 *)&result->wage &= 0xfd;
    return 1;
}
