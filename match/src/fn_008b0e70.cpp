#include "match.h"

extern "C" u8 g_00b63c98[];
struct T {
    u32 fn_005fcb60(u32, u32, u8);
    u32 fn_008b0e70(u32);
    u32 fn_008b53d0(u32);
};

u32 T::fn_008b0e70(u32 arg)
{
    u32 self = (u32)this;
    u32 index;
    u32 result;
    u32 receiver;
    index = (u32)(s32)*(s8 *)(self + 0x7d9u);
    result = ((T *)(self + index * 155u + 0xfau))->fn_008b53d0(arg);
    if (result == 0) {
        return 0;
    }
    receiver = *(u32 *)g_00b63c98;
    ((T *)receiver)->fn_005fcb60(arg, 0, 3);
    return 1;
}
