#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_005f89e0(u8);
    void fn_005f8a00();
};

u32 T::fn_005f89e0(u8 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_005f8a00();
    if (flags & 1) {
        fn_00944c94((void *)self);
    }
    return self;
}
