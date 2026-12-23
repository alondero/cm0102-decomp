#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_004c0e10(u8);
    void fn_004c0e30();
};

u32 T::fn_004c0e10(u8 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_004c0e30();
    if (flags & 1) {
        fn_00944c94((void *)self);
    }
    return self;
}
