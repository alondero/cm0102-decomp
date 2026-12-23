#include "match.h"

extern "C" void fn_00944c94(u32);
struct T {
    u32 fn_008ff700(u32);
    void fn_008ff720();
};

u32 T::fn_008ff700(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_008ff720();
    if ((u8)flags & 1u) {
        fn_00944c94(self);
    }
    return self;
}
