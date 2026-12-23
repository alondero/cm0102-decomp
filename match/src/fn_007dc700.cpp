#include "match.h"

extern "C" u8 g_0096ead4[];
extern "C" u8 g_009cf2ac[];
extern "C" u8 g_009cfa10[];
struct T {
    u32 fn_007dc700(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007dc700(u32 input)
{
    u32 self = (u32)this;
    u32 first;
    u32 second;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096ead4;
    *(u8 *)(self + 4u) = 0;
    *(u8 *)(self + 5u) = 0x21;
    *(u8 *)(self + 6u) = 0xa;
    first = *(u32 *)g_009cf2ac;
    *(u32 *)(self + 0x17u) = first;
    second = *(u32 *)g_009cfa10;
    *(u32 *)(self + 0x1bu) = second;
    *(u8 *)(self + 0x1fu) = 0x21;
    *(u8 *)(self + 0x20u) = 0xff;
    *(u8 *)(self + 0x21u) = 1;
    *(u8 *)(self + 0x22u) = 0;
    return self;
}
