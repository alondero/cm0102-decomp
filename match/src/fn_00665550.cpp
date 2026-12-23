#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_00665550(u8);
    void fn_00665570();
};

u32 T::fn_00665550(u8 flags)
{
    u32 self = (u32)this;
    u32 saved;
    saved = self;
    ((T *)self)->fn_00665570();
    if (flags & 1) {
        fn_00944c94((void *)self);
    }
    return saved;
}
