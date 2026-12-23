#include "match.h"

extern "C" u8 g_009e7ad9[];
struct T {
    u8 fn_0062ec00(u32);
};

u8 T::fn_0062ec00(u32 selector)
{
    u32 unused_this = (u32)this;
    u32 index;
    u8 value;
    index = (u32)(s32)(s8)selector;
    value = *(u8 *)((u32)g_009e7ad9 + index * 13);
    return value;
}
