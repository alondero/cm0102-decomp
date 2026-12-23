#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_007293c0();
};

u32 T::fn_007293c0()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)self;
    if (value != 0) {
        value = fn_00944c94((void *)value);
        *(u32 *)self = 0;
        *(u32 *)(self + 4) = 0;
    }
    return value;
}
