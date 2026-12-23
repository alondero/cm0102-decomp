#include "match.h"

extern "C" u32 fn_00944c94(u32);
struct T {
    u32 fn_007efbc0(u8);
    void fn_007efbe0();
};

u32 T::fn_007efbc0(u8 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_007efbe0();
    if (flags & 1u) {
        fn_00944c94(self);
    }
    return self;
}
