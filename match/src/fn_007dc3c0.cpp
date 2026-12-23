#include "match.h"

extern "C" u8 g_0096eab4[];
extern "C" u8 g_009cf260[];
extern "C" u8 g_009cfa1c[];
struct T {
    u32 fn_007dc3c0(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007dc3c0(u32 input)
{
    u32 self = (u32)this;
    u32 value;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096eab4;
    *(u8 *)(self + 4) = 1;
    *(u8 *)(self + 5) = 7;
    *(u8 *)(self + 6) = 5;
    value = *(u32 *)g_009cf260;
    *(u32 *)(self + 0x17) = value;
    value = *(u32 *)g_009cfa1c;
    *(u32 *)(self + 0x1b) = value;
    *(u8 *)(self + 0x20) = 7;
    *(u8 *)(self + 0x1f) = 6;
    *(u8 *)(self + 0x21) = 2;
    *(u8 *)(self + 0x22) = 0;
    return self;
}
