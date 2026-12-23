#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_0077b6e0();
};

u32 T::fn_0077b6e0()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)self;
    if (value != 0) {
        value = fn_00944c94((void *)value);
    }
    *(u32 *)self = 0;
    return value;
}
