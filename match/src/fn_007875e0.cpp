#include "match.h"

extern "C" u8 g_00b63c98[];
u32 fn_0053ca90(u8 *);
u32 fn_00600a50(u32, u32, u8, u32, u32);
struct T {
    u32 fn_005fd210(u32);
};

u32 __stdcall fn_007875e0(u32 club)
{
    u32 value;
    u32 service;
    if (!club) {
        return 0;
    }
    value = fn_00600a50(club, 1, 1, 0, 0);
    if (!value) {
        return 0;
    }
    value = fn_0053ca90((u8 *)club);
    service = *(u32 *)g_00b63c98;
    ((T *)(void *)service)->fn_005fd210(value);
    return 1;
}
