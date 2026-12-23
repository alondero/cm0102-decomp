#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_007d0b60(u8);
    void fn_007d0b80();
};

u32 T::fn_007d0b60(u8 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_007d0b80();
    if (flags & 1) {
        fn_00944c94((void *)self);
    }
    return self;
}
