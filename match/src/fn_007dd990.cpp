#include "match.h"

extern "C" u8 g_0096eb74[];
extern "C" u8 g_009cf2fc[];
extern "C" u8 g_009cfa10[];
struct T {
    u32 fn_007dd990(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007dd990(u32 input)
{
    u32 self = (u32)this;
    u32 first;
    u32 second;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096eb74;
    *(u8 *)(self + 4u) = 0;
    *(u8 *)(self + 5u) = 0xa;
    *(u8 *)(self + 6u) = 7;
    first = *(u32 *)g_009cf2fc;
    *(u32 *)(self + 0x17u) = first;
    second = *(u32 *)g_009cfa10;
    *(u32 *)(self + 0x1bu) = second;
    *(u8 *)(self + 0x1fu) = 0xa;
    *(u8 *)(self + 0x20u) = 0xb;
    *(u8 *)(self + 0x21u) = 1;
    *(u8 *)(self + 0x22u) = 0;
    return self;
}
