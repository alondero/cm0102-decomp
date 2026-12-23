#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_0079f6f0(u8);
    void fn_0079f710();
};

u32 T::fn_0079f6f0(u8 param_2)
{
    u32 param_1 = (u32)this;
    ((T *)param_1)->fn_0079f710();
    if ((param_2 & 1) != 0) {
        fn_00944c94((void *)param_1);
    }
    return param_1;
}
