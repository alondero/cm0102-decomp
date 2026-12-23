#include "match.h"

extern "C" u8 g_0096ea74[];
extern "C" u8 g_009cf244[];
extern "C" u8 g_009cfa10[];
struct T {
    u32 fn_007dbca0(u32);
    u32 fn_007e7760(u32);
};

u32 T::fn_007dbca0(u32 input)
{
    u32 self = (u32)this;
    u32 value;
    ((T *)self)->fn_007e7760(input);
    *(u32 *)self = (u32)g_0096ea74;
    *(u8 *)(self + 4) = 0;
    *(u8 *)(self + 5) = 4;
    *(u8 *)(self + 6) = 5;
    value = *(u32 *)g_009cf244;
    *(u32 *)(self + 0x17) = value;
    value = *(u32 *)g_009cfa10;
    *(u32 *)(self + 0x1b) = value;
    *(u8 *)(self + 0x20) = 5;
    *(u8 *)(self + 0x1f) = 4;
    *(u8 *)(self + 0x21) = 1;
    *(u8 *)(self + 0x22) = 0;
    return self;
}
