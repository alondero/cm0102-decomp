#include "match.h"

extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_0058e330();
    u32 fn_0062a8a0();
    void fn_0068d040();
};

u32 T::fn_0062a8a0()
{
    u32 self = (u32)this;
    u32 value;
    u32 object;
    value = *(u32 *)self;
    if (value != 0) {
        fn_009452ca(value);
    }
    value = *(u32 *)(self + 4);
    if (value != 0) {
        fn_009452ca(value);
    }
    object = *(u32 *)(self + 0xc);
    if (object != 0) {
        ((T *)object)->fn_0058e330();
        fn_00944c94((void *)object);
    }
    value = *(u32 *)(self + 0x10);
    if (value != 0) {
        value = fn_009452ca(value);
    }
    object = *(u32 *)(self + 0x28);
    if (object != 0) {
        ((T *)object)->fn_0068d040();
        value = fn_00944c94((void *)object);
    }
    object = *(u32 *)(self + 0x1c);
    if (object != 0) {
        value = fn_009452ca(object);
    }
    return value;
}
