#include "match.h"

extern "C" void fn_00944c94(u32);
struct T {
    u32 fn_007ee200(u32);
    void fn_007ee220();
};

u32 T::fn_007ee200(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_007ee220();
    if ((u8)flags & 1u) {
        fn_00944c94(self);
    }
    return self;
}
