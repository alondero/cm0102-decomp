#include "match.h"

struct T {
    u32 *fn_0072b1d0(s32);
    u32 fn_0072b240(s32);
};

u32 *T::fn_0072b1d0(s32 param_2)
{
    u32 *param_1 = (u32 *)this;
    u32 *obj;
    s32 arg;
    obj = param_1;
    arg = param_2;
    obj[3] = 0;
    obj[4] = 0;
    obj[5] = 0;
    obj[0] = 0;
    obj[1] = 0;
    obj[2] = 0;
    if (arg != 0) {
        ((T *)(s32 *)param_1)->fn_0072b240(arg);
    }
    return param_1;
}
