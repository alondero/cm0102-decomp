#include "match.h"

u32 fn_0053b3d0(u32);
struct T {
    u32 fn_009058b0(u32, u32);
};

u32 T::fn_009058b0(u32 nation, u32 amount)
{
    u32 self = (u32)this;
    u32 record;
    s32 index;
    u32 entry;
    record = fn_0053b3d0(nation);
    index = *(s8 *)(record + 0x1df);
    entry = self + (u32)(index * 9) * 2u + 0xfu;
    *(u16 *)entry = (u16)(*(u16 *)entry + (u16)(s16)(s8)amount);
    return entry;
}
