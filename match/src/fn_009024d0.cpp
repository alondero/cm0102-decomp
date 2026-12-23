#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_009024d0(u8);
    void fn_009024f0();
};

u32 T::fn_009024d0(u8 flags)
{
    u32 self = (u32)this;
    ((T *)(void *)self)->fn_009024f0();
    if ((flags & 1u) != 0u) {
        fn_00944c94((void *)self);
    }
    return self;
}
