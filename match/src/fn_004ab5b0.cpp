#include "match.h"

struct T {
    u32 fn_00448110(u32);
    u32 fn_004ab5b0(u32);
};

u32 T::fn_004ab5b0(u32 src)
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)src;
    *(u32 *)self = value;
    ((T *)(self + 4u))->fn_00448110(src + 4u);
    return self;
}
