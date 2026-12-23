#include "match.h"

extern "C" u8 g_0096eb34[];
extern "C" u8 g_009cfa10[];
struct T {
    u32 fn_007dd400(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007dd400(u32 input)
{
    u32 self = (u32)this;
    u32 global;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096eb34;
    *(u8 *)(self + 4) = 2;
    *(u8 *)(self + 5) = 1;
    *(u8 *)(self + 6) = 0x0a;
    *(u32 *)(self + 0x17) = 0xffffffffu;
    *(u32 *)(self + 0x1b) = *(u32 *)g_009cfa10;
    *(s8 *)(self + 0x1f) = -1;
    *(s8 *)(self + 0x20) = -1;
    *(u8 *)(self + 0x21) = 1;
    *(u8 *)(self + 0x22) = 0;
    return self;
}
