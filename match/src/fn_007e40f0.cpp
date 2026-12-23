#include "match.h"

extern "C" u8 g_0096ef14[];
extern "C" u8 g_009cf4f8[];
extern "C" u8 g_009cfa14[];
struct T {
    u32 fn_007e40f0(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007e40f0(u32 input)
{
    u32 self = (u32)this;
    u32 value;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096ef14;
    *(u8 *)(self + 4) = 0;
    *(u8 *)(self + 5) = 0x1e;
    *(u8 *)(self + 6) = 10;
    *(u32 *)(self + 0x17) = *(u32 *)g_009cf4f8;
    *(u32 *)(self + 0x1b) = *(u32 *)g_009cfa14;
    *(u8 *)(self + 0x1f) = 0x1e;
    *(s8 *)(self + 0x20) = -1;
    *(s8 *)(self + 0x21) = -1;
    *(u8 *)(self + 0x22) = 0;
    return self;
}
