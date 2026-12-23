#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_005230c0(u8);
    void fn_00523300();
};

u32 T::fn_005230c0(u8 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_00523300();
    if ((flags & 1) != 0) {
        fn_00944c94((void *)self);
    }
    return self;
}
