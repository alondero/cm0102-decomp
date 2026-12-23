#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_0040ea20(u32);
    void fn_0040ea40();
};

u32 T::fn_0040ea20(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_0040ea40();
    if (*(u8 *)&flags & 1u) {
        fn_00944c94((void *)self);
    }
    return self;
}
