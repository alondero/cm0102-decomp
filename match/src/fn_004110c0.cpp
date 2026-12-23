#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_004110c0(u8);
    void fn_004110e0();
};

u32 T::fn_004110c0(u8 flag)
{
    u32 self = (u32)this;
    ((T *)self)->fn_004110e0();
    if ((flag & 1) != 0) {
        fn_00944c94((void *)self);
    }
    return self;
}
