#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};

s8 StaffContracts::is_expired()
{
    s8 result = ((Bits0_6 *)(s32)&this->contract_type)->field == 3;
    return result;
}
