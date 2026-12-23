#include "match.h"

extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_00442e20();
    u32 fn_0058e330();
};

u32 T::fn_00442e20()
{
    u32 self = (u32)this;
    u32 p;
    u32 eax;
    p = *(u32 *)self;
    if (p) {
        ((T *)p)->fn_0058e330();
        fn_00944c94((void *)p);
        *(u32 *)self = 0;
    }
    p = *(u32 *)(self + 4);
    if (p) {
        ((T *)p)->fn_0058e330();
        fn_00944c94((void *)p);
        *(u32 *)(self + 4) = 0;
    }
    eax = *(u32 *)(self + 8);
    if (eax) {
        eax = fn_009452ca(eax);
        *(u32 *)(self + 8) = 0;
        *(u32 *)(self + 0xc) = 0;
    }
    return eax;
}
