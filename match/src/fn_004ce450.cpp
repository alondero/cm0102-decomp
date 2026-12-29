#include "game.h"
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
// number 0x989680

s32 ContractManager::get_minimum_wage_demand(Person *first, Club *second)
{
    ContractManager *unused_this = this;
    Search o_scratch;
    s32 minimum = 10000000;
    s32 first_value = ((StaffContracts *)&o_scratch)->set_offer_terms(first, second, 0xffffffffu, 1u, 0xbu, (Person *)0u, 0u);
    if (first_value < minimum) {
        minimum = first_value;
    }
    s32 second_value = ((StaffContracts *)&o_scratch)->set_offer_terms(first, second, 0xffffffffu, 2u, 0xbu, (Person *)0u, 0u);
    s32 result = second_value;
    if (result >= minimum) {
        result = minimum;
    }
    return result;
}
