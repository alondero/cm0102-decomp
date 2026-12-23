#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_00789fb0(u8);
    void fn_00789fd0();
};

u32 T::fn_00789fb0(u8 flags)
{
    u32 self = (u32)this;
    ((T *)self)->fn_00789fd0();
    if (flags & 1) {
        fn_00944c94((void *)self);
    }
    return self;
}
