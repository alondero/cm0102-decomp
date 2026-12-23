#include "match.h"

extern "C" u32 fn_00944c94(u32);
extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_005a5120();
    void fn_0068d040();
};

u32 T::fn_005a5120()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)self;
    if (value) {
        ((T *)value)->fn_0068d040();
        fn_00944c94(value);
        *(u32 *)self = 0;
    }
    value = *(u32 *)(self + 4u);
    if (value) {
        ((T *)value)->fn_0068d040();
        fn_00944c94(value);
        *(u32 *)(self + 4u) = 0;
    }
    value = *(u32 *)(self + 8u);
    if (value) {
        value = fn_009452ca(value);
        *(u32 *)(self + 8u) = 0;
    }
    return value;
}
