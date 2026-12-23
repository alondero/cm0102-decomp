#include "match.h"

struct T {
    void fn_006cdd00(u32);
};

void T::fn_006cdd00(u32 object)
{
    u32 self = (u32)this;
    s32 index;
    s32 count;
    u32 counter_address;
    u8 value;
    index = *(s8 *)(object + 0x27);
    *(u8 *)(object + 0x102) = 8;
    *(u8 *)(object + 0x103) = 6;
    count = *(s8 *)(self + (u32)index + 0x4592);
    *(u32 *)(self + (u32)(count + index * 11) * 4u + 0x453a) = object;
    index = *(s8 *)(object + 0x27);
    counter_address = self + (u32)index + 0x4592;
    value = *(u8 *)counter_address;
    *(u8 *)(object + 0x28) = value;
    value = *(u8 *)counter_address;
    ++value;
    *(u8 *)counter_address = value;
    object & 0xffffff00u | value;
}
