#include "match.h"

extern "C" void fn_00944c94(u32);
struct T {
    void fn_005a53c0();
    u32 fn_008ba920(u32);
};

u32 T::fn_008ba920(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_005a53c0();
    if ((u8)flags & 1u) {
        fn_00944c94(self);
    }
    return self;
}
