#include "match.h"

extern "C" u8 g_00989858[];
extern "C" u8 g_009899e0[];
extern "C" u8 g_00989adc[];
extern "C" u8 g_00b74450[];
void fn_0041bfb0();
u32 fn_0041c9d0(u32, u32);
u32 fn_0041cad0(u32, u32);
u32 fn_0041cbd0(u32, u32);
u32 fn_004afd80(u32, s8);
u32 fn_0090bde0(u32, u32);
struct T {
    u32 fn_007fee80();
    u32 fn_007feeb0(u32);
};

static __forceinline u32 report(u32 obj, u32 r)
{
    u32 p;
    p = fn_0090bde0((u32)&*(u8 *)g_009899e0, r);
    ((T *)obj)->fn_007feeb0(p);
    return 1u;
}

u32 fn_0041c410(u32 arg1, u32 arg2, u32 arg3)
{
    u32 obj;
    u32 r;
    u32 e;
    obj = (u32)&*(u8 *)g_00b74450;
    r = ((T *)obj)->fn_007fee80();
    if (*(u8 *)r != 0x5cu) {
        r = ((T *)obj)->fn_007fee80();
        if (*(u8 *)r != 0u) {
            return 0u;
        }
    }
    if (*(u32 *)g_00989858 == 0u) {
        ((T *)obj)->fn_007feeb0((u32)&*(u8 *)g_00989adc);
        return 1u;
    }
    if (arg1 != 0u) {
        r = fn_0041cbd0(arg1, arg2);
        if (r != 0u) {
            return report(obj, r);
        }
        if (arg3 != 0u) {
            return 0u;
        }
        r = fn_004afd80(arg1, 0);
        if (r != 0u) {
            r = fn_0041cad0(r, arg2);
            if (r != 0u) {
                return report(obj, r);
            }
        }
        e = *(u32 *)(arg1 + 0x5du);
        if (e != 0u) {
            r = fn_0041c9d0(e, arg2);
            if (r != 0u) {
                return report(obj, r);
            }
        }
    } else {
        if (arg3 != 0u) {
            return 0u;
        }
    }
    r = fn_0041cbd0(0u, arg2);
    if (r != 0u) {
        return report(obj, r);
    }
    fn_0041bfb0();
    return 1u;
}
