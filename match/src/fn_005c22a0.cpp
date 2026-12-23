#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_005c22a0(u8);
    u32 fn_005c22d0();
};

u32 T::fn_005c22a0(u8 flag)
{
    u32 self = (u32)this;
    ((T *)self)->fn_005c22d0();
    if ((flag & 1) != 0) {
        fn_00944c94((void *)self);
    }
    return self;
}
