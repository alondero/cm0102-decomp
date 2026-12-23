#include "match.h"

extern "C" u8 g_0096eed4[];
extern "C" u8 g_009cf4dc[];
extern "C" u8 g_009cfa10[];
struct T {
    u32 fn_007e3a10(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007e3a10(u32 input)
{
    u32 self = (u32)this;
    u32 value;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096eed4;
    *(u8 *)(self + 4u) = 1;
    *(u8 *)(self + 5u) = 0x26;
    *(u8 *)(self + 6u) = 0x0a;
    value = *(u32 *)g_009cf4dc;
    *(u32 *)(self + 0x17u) = value;
    value = *(u32 *)g_009cfa10;
    *(u32 *)(self + 0x1bu) = value;
    *(u8 *)(self + 0x20u) = 0x26;
    *(u8 *)(self + 0x1fu) = 0x25;
    *(u8 *)(self + 0x21u) = 1;
    *(u8 *)(self + 0x22u) = 0;
    return self;
}
