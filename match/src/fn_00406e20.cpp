#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_00406e20(u32);
    void fn_00406e40();
};

u32 T::fn_00406e20(u32 param_2)
{
    u32 param_1 = (u32)this;
    ((T *)(u8 *)param_1)->fn_00406e40();
    if ((param_2 & 1) != 0) {
        fn_00944c94((void *)param_1);
    }
    return param_1;
}
