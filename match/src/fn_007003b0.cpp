#include "match.h"

struct T {
    void fn_007003b0(u8);
};

void T::fn_007003b0(u8 value)
{
    u32 self = (u32)this;
    u32 address;
    u8 current;
    *(u8 *)(self + 0x8eabu) = value;
    if (value == 0xffu) {
        return;
    }
    address = self + 0x8d46u + (u32)(s32)(s8)value;
    current = *(u8 *)address;
    *(u8 *)address = (u8)(current + 1u);
    address = self + 0x8d46u + (value == 0);
    current = *(u8 *)address;
    if ((s8)current > 0) {
        *(u8 *)address = (u8)(current - 10u);
    }
}
