#include "match.h"

extern "C" u8 g_00dd7eec[];
struct T {
    u32 fn_008029f0(u32);
    u32 fn_0084cc80(u32);
};

u32 T::fn_008029f0(u32 argument)
{
    u32 self = (u32)this;
    u32 index;
    u32 receiver;
    if ((u8)argument == 0xffu) {
        return 0;
    }
    index = (u32)(s32)(s16)*(u16 *)(self + 0x382au);
    if (!*(u16 *)(self + index * 768u + 0x7d4u)) {
        receiver = *(u32 *)g_00dd7eec;
        if (!receiver) {
            return 0;
        }
        return ((T *)receiver)->fn_0084cc80(argument);
    }
    return *(u32 *)(self + (index * 10u + (u32)(s32)(s8)argument) * 4u + 0x26250au);
}
