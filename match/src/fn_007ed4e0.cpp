#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_007ed4e0(u8);
    void fn_007ed500();
};

u32 T::fn_007ed4e0(u8 flags)
{
    u32 self = (u32)this;
    u32 keep;
    keep = self;
    ((T *)(void *)keep)->fn_007ed500();
    if (flags & 1) {
        fn_00944c94((void *)keep);
    }
    return keep;
}
