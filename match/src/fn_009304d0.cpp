#include "match.h"

extern "C" u8 g_00ad9c60[];
struct T {
    u32 fn_004142e0(u32, u32);
    void fn_009304d0();
};

void T::fn_009304d0()
{
    u32 self = (u32)this;
    u32 high;
    u32 low;
    u32 target;
    high = *(u32 *)(self + 0x27);
    low = *(u32 *)(self + 0x23);
    target = *(u32 *)g_00ad9c60;
    ((T *)target)->fn_004142e0(low, high);
}
