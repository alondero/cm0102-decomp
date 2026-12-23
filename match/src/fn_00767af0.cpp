#include "match.h"

struct T {
    u32 *fn_00767af0(u32);
    u32 fn_00767b20(u32);
};

u32 *T::fn_00767af0(u32 param_2)
{
    u32 *param_1 = (u32 *)this;
    u8 *base;
    s32 call_callee;
    base = (u8 *)param_1;
    call_callee = param_2 != 0;
    *(base + 0xc) = 0xff;
    *(u16 *)(base + 0xd) = 0;
    *(u32 *)(base + 0x0) = 0;
    *(u32 *)(base + 0x4) = 0;
    *(u32 *)(base + 0x8) = 0;
    if (call_callee) {
        ((T *)param_1)->fn_00767b20(param_2);
    }
    return param_1;
}
