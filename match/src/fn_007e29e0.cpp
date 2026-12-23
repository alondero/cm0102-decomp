#include "match.h"

extern "C" u8 g_0096ee34[];
extern "C" u8 g_009cfa1c[];
struct T {
    u32 fn_007e29e0(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007e29e0(u32 input)
{
    u32 self = (u32)this;
    u32 value;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096ee34;
    *(u8 *)(self + 4u) = 2;
    *(u8 *)(self + 5u) = 2;
    *(u8 *)(self + 6u) = 10;
    *(u32 *)(self + 0x17u) = 0xffffffffu;
    *(u32 *)(self + 0x1bu) = *(u32 *)g_009cfa1c;
    *(s8 *)(self + 0x1fu) = -1;
    *(s8 *)(self + 0x20u) = -1;
    *(u8 *)(self + 0x21u) = 2;
    *(u8 *)(self + 0x22u) = 0;
    return self;
}
