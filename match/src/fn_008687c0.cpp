#include "match.h"

extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_0058e330();
    u32 fn_008687c0();
};

u32 T::fn_008687c0()
{
    u32 self = (u32)this;
    u32 p;
    u32 eax;
    p = *(u32 *)self;
    if (p) {
        ((T *)p)->fn_0058e330();
        eax = fn_00944c94((void *)p);
    }
    p = *(u32 *)(self + 4);
    if (p) {
        ((T *)p)->fn_0058e330();
        eax = fn_00944c94((void *)p);
    }
    eax = *(u32 *)(self + 8);
    if (eax) {
        eax = fn_009452ca(eax);
    }
    eax = *(u32 *)(self + 12);
    if (eax) {
        eax = fn_009452ca(eax);
    }
    p = *(u32 *)(self + 16);
    if (p) {
        eax = fn_009452ca(p);
    }
    return eax;
}
