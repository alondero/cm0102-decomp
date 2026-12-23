#include "match.h"

extern "C" u8 g_0096eaf4[];
extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cfa10[];
struct T {
    u32 fn_007dcae0(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007dcae0(u32 input)
{
    u32 self = (u32)this;
    u32 value;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096eaf4;
    *(u8 *)(self + 4) = 0;
    *(u8 *)(self + 5) = 8;
    *(u8 *)(self + 6) = 1;
    value = *(u32 *)g_009cf2c0;
    *(u32 *)(self + 0x17) = value;
    value = *(u32 *)g_009cfa10;
    *(u32 *)(self + 0x1b) = value;
    *(u8 *)(self + 0x21) = 1;
    *(u8 *)(self + 0x1f) = 8;
    *(u8 *)(self + 0x20) = 0xff;
    *(u8 *)(self + 0x22) = 0;
    return self;
}
