#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00562370(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);

u32 CM_THISCALL cm_fn_005622a0(u32 self, u32 object, u32 arg)
{
    u32 first, second = 0, third = 0, fourth = 0, total;
    s32 a, b;
    if (!object || !*(volatile u32 *)(object + 0xc3a5a))
        return 0;
    first = cm_fn_00562370(self, object, arg, 0);
    total = first;
    if (!*(volatile u32 *)(self + 0x12f505)) {
        second = cm_fn_00562370(self, object, arg, 2);
        third = cm_fn_00562370(self, object, arg, 1);
        fourth = cm_fn_00562370(self, object, arg, 3);
        total = fourth + first + third + second;
    }
    b = *(volatile s16 *)(self + 0x12e9a0);
    a = *(volatile s16 *)(self + 0x12e99e);
    return cm_fn_00944c9f(0xde1f64, 0x9c3764, total, first, a,
                          second, b, third, fourth);
}
