#include "match.h"

extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_004185f0();
    void fn_0068d040();
};

u32 T::fn_004185f0()
{
    u32 self = (u32)this;
    u32 value;
    u32 object;
    value = *(u32 *)(self + 0xc);
    if (value != 0) {
        value = fn_009452ca(value);
        *(u32 *)(self + 0xc) = 0;
    }
    object = *(u32 *)self;
    if (object != 0) {
        ((T *)object)->fn_0068d040();
        value = fn_00944c94((void *)object);
        *(u32 *)self = 0;
    }
    object = *(u32 *)(self + 4);
    if (object != 0) {
        ((T *)object)->fn_0068d040();
        value = fn_00944c94((void *)object);
        *(u32 *)(self + 4) = 0;
    }
    object = *(u32 *)(self + 8);
    if (object != 0) {
        ((T *)object)->fn_0068d040();
        value = fn_00944c94((void *)object);
        *(u32 *)(self + 8) = 0;
    }
    return value;
}
