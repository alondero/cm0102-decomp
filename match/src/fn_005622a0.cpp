#include "match.h"

extern "C" u8 g_009c3764[];
extern "C" u8 g_00de1f64[];
extern "C" u32 fn_00944c9f(u32, u32, ...);
struct T {
    void fn_005622a0(u32, u32);
    u32 fn_00562370(u32, u32, u32);
};

void T::fn_005622a0(u32 object, u32 arg)
{
    u32 self = (u32)this;
    u32 first;
    u32 second;
    u32 third;
    u32 fourth;
    u32 total;
    s32 a;
    s32 b;
    second = 0;
    third = 0;
    fourth = 0;
    if (!object || !*(u32 *)(object + 0xc3a5a)) {
        0;
        return;
    }
    first = ((T *)self)->fn_00562370(object, arg, 0);
    total = first;
    if (!*(u32 *)(self + 0x12f505)) {
        second = ((T *)self)->fn_00562370(object, arg, 2);
        third = ((T *)self)->fn_00562370(object, arg, 1);
        fourth = ((T *)self)->fn_00562370(object, arg, 3);
        total = fourth + first + third + second;
    }
    b = *(s16 *)(self + 0x12e9a0);
    a = *(s16 *)(self + 0x12e99e);
    fn_00944c9f((u32)g_00de1f64, (u32)g_009c3764, total, first, a, second, b, third, fourth);
}
