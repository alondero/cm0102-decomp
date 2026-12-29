#include "game.h"

u32 __stdcall fn_008442b0(u32 argument)
{
    ContractManager *self;
    Person *result;
    self = contract_manager_2;
    result = self->find_contract((Person *)argument);
    if (result != 0) {
        u8 value = *(u8 *)&result->wage;
        *(u8 *)&result->wage = value | 2u;
    }
    return (s32)result;
}
