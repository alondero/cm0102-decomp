#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_005de4f0(u32);
    void fn_005de510();
};

u32 T::fn_005de4f0(u32 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_005de510();
    if ((flags & 1) != 0) {
        fn_00944c94((void *)self);
    }
    return self;
}
