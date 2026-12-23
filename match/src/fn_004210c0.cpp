#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_004210c0(u8);
    void fn_004210e0();
};

u32 T::fn_004210c0(u8 flags)
{
    u32 self = (u32)this;
    ((T *)(u8 *)self)->fn_004210e0();
    if (flags & 1) {
        fn_00944c94((void *)self);
    }
    return self;
}
