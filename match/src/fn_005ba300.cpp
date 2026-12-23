#include "match.h"

extern "C" void fn_00944c94(u32);
struct T {
    u32 fn_005ba300(u32);
    void fn_005ba320();
};

u32 T::fn_005ba300(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_005ba320();
    if ((u8)flags & 1u) {
        fn_00944c94(self);
    }
    return self;
}
