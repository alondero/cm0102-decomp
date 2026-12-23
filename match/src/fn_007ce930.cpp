#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_007ce930(u32);
    void fn_007ce950();
};

u32 T::fn_007ce930(u32 flags)
{
    u32 self = (u32)this;
    ((T *)(u8 *)self)->fn_007ce950();
    if (((u8)flags & 1u) != 0) {
        fn_00944c94((void *)self);
    }
    return self;
}
