#include "game.h"
struct Bits4_2 {
    u8 before : 4;
    u8 field : 2;
};

s8 PlayerRegen::get_retirement_flags(Person *person)
{
    return ((Bits4_2 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11))->field;
}
