#include "match.h"

extern "C" u32 fn_00944c94(u32);
struct T {
    u32 fn_0090b080(u32);
    void fn_0090b0a0();
};

u32 T::fn_0090b080(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_0090b0a0();
    if ((u8)flags & 1u) {
        fn_00944c94(self);
    }
    return self;
}
