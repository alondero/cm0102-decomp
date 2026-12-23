#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_00856180(u8);
    void fn_008561a0();
};

u32 T::fn_00856180(u8 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_008561a0();
    if (flags & 1) {
        fn_00944c94((void *)self);
    }
    return self;
}
