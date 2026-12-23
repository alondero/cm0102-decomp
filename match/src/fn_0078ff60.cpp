#include "match.h"

extern "C" void fn_00944c94(u32);
struct T {
    u32 fn_0078ff60(u32);
    void fn_0078ff80();
};

u32 T::fn_0078ff60(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_0078ff80();
    if ((u8)flags & 1u) {
        fn_00944c94(self);
    }
    return self;
}
