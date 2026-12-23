#include "match.h"

extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_004c74f0();
    void fn_0068d040();
};

u32 T::fn_004c74f0()
{
    u32 self = (u32)this;
    u32 value;
    u32 object;
    value = *(u32 *)self;
    if (value != 0) {
        fn_009452ca(value);
    }
    value = *(u32 *)(self + 0xc);
    if (value != 0) {
        fn_009452ca(value);
    }
    value = *(u32 *)(self + 0x28);
    if (value != 0) {
        value = fn_009452ca(value);
    }
    object = *(u32 *)(self + 0x34);
    if (object != 0) {
        ((T *)object)->fn_0068d040();
        value = fn_00944c94((void *)object);
    }
    object = *(u32 *)(self + 0x38);
    if (object != 0) {
        ((T *)object)->fn_0068d040();
        value = fn_00944c94((void *)object);
    }
    return value;
}
