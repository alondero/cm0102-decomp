#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_007ca6b0(u8);
    void fn_007ca6d0();
};

u32 T::fn_007ca6b0(u8 flags)
{
    u32 self = (u32)this;
    ((T *)(void *)self)->fn_007ca6d0();
    if ((flags & 1) != 0) {
        fn_00944c94((void *)self);
    }
    return self;
}
