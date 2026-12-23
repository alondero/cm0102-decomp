#include "match.h"

extern "C" void fn_00944c94(u32);
struct T {
    u32 fn_005eb4c0(u32);
    void fn_005eb4e0();
};

u32 T::fn_005eb4c0(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_005eb4e0();
    if ((u8)flags & 1u) {
        fn_00944c94(self);
    }
    return self;
}
