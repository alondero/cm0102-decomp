#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_0090a310(u8);
    void fn_0090a330();
};

u32 T::fn_0090a310(u8 flags)
{
    u32 self = (u32)this;
    ((T *)(void *)self)->fn_0090a330();
    if (flags & 1) {
        fn_00944c94((void *)self);
    }
    return self;
}
