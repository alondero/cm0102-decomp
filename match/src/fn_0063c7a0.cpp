#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_0063c7a0(u8);
    void fn_0063c7c0();
};

u32 T::fn_0063c7a0(u8 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_0063c7c0();
    if (flags & 1u) {
        fn_00944c94((void *)self);
    }
    return self;
}
