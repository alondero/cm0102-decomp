#include "game.h"

u8 ContractManager::clear_contract_flag_two(Person *argument)
{
    u32 unused_this = (u32)this;
    Person *result;
    u32 self = (u32)contract_manager_2;
    result = ((ContractManager *)self)->find_contract(argument);
    if (!result) {
        return 0;
    }
    *(u8 *)&result->wage &= 0xfd;
    return 1;
}
