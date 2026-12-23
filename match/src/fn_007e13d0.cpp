#include "match.h"

extern "C" u8 g_0096ed74[];
extern "C" u8 g_009cfa18[];
struct T {
    u32 fn_007e13d0(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007e13d0(u32 input)
{
    u32 self = (u32)this;
    u32 global;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096ed74;
    *(u8 *)(self + 4) = 2;
    *(u8 *)(self + 5) = 0x23;
    *(u8 *)(self + 6) = 0x0a;
    *(u32 *)(self + 0x17) = 0xffffffffu;
    *(u32 *)(self + 0x1b) = *(u32 *)g_009cfa18;
    *(s8 *)(self + 0x1f) = -1;
    *(s8 *)(self + 0x20) = -1;
    *(u8 *)(self + 0x21) = 0x23;
    *(u8 *)(self + 0x22) = 0;
    return self;
}
