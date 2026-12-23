#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_0042d520(u8);
    void fn_0042d540();
};

u32 T::fn_0042d520(u8 param_2)
{
    u32 param_1 = (u32)this;
    u32 self;
    self = param_1;
    ((T *)(void *)self)->fn_0042d540();
    if ((param_2 & 1) != 0) {
        fn_00944c94((void *)self);
    }
    return self;
}
