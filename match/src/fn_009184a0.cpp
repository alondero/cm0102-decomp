#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_009184a0(u32);
    void fn_009184c0();
};

u32 T::fn_009184a0(u32 arg)
{
    u32 *self = (u32 *)this;
    ((T *)self)->fn_009184c0();
    if ((*(u8 *)&arg & 1) != 0) {
        fn_00944c94((void *)self);
    }
    return (u32)self;
}
