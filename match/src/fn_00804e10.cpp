#include "match.h"

extern "C" u8 g_00b63c98[];
struct T {
    u32 fn_005fcb60(u32, u32, u32);
    u32 fn_007ae780(u32);
    u32 fn_007ae7d0(u32);
    u32 fn_007b3660(u32, u32);
    u32 fn_00804e10(u32, u32);
};

u32 T::fn_00804e10(u32 item, u32 value)
{
    u32 self = (u32)this;
    u32 receiver;
    u32 result;
    receiver = self + 1u + (u32)(s32)*(s8 *)self * 0x2b0u;
    ((T *)receiver)->fn_007ae780(0);
    if (value != 0) {
        receiver = self + 1u + (u32)(s32)*(s8 *)self * 0x2b0u;
        ((T *)receiver)->fn_007ae7d0(value);
        receiver = self + 1u + (u32)(s32)*(s8 *)self * 0x2b0u;
        result = ((T *)receiver)->fn_007b3660(item, 1);
        receiver = self + 1u + (u32)(s32)*(s8 *)self * 0x2b0u;
        ((T *)receiver)->fn_007ae7d0(0);
    } else {
        receiver = self + 1u + (u32)(s32)*(s8 *)self * 0x2b0u;
        result = ((T *)receiver)->fn_007b3660(item, 1);
    }
    if (result == 0) {
        return 0;
    }
    *(u32 *)(self + 0x361au) = 0;
    receiver = *(u32 *)g_00b63c98;
    ((T *)receiver)->fn_005fcb60(item, 0, 2);
    return 1;
}
