#include "match.h"

extern "C" u8 g_0096ea94[];
extern "C" u8 g_009cf260[];
extern "C" u8 g_009cfa1c[];
struct T {
    u32 fn_007dc080(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007dc080(u32 input)
{
    u32 self = (u32)this;
    u32 first;
    u32 second;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096ea94;
    *(u8 *)(self + 4u) = 0;
    *(u8 *)(self + 5u) = 6;
    *(u8 *)(self + 6u) = 5;
    first = *(u32 *)g_009cf260;
    *(u32 *)(self + 0x17u) = first;
    second = *(u32 *)g_009cfa1c;
    *(u32 *)(self + 0x1bu) = second;
    *(u8 *)(self + 0x1fu) = 6;
    *(u8 *)(self + 0x20u) = 7;
    *(u8 *)(self + 0x21u) = 2;
    *(u8 *)(self + 0x22u) = 0;
    return self;
}
