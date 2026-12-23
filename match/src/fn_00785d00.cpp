#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_00785d00();
};

u32 T::fn_00785d00()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)self;
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)self = 0;
        *(u32 *)(self + 4) = 0;
    }
    value = *(u32 *)(self + 8);
    if (value != 0) {
        value = fn_009452ca(value);
        *(u32 *)(self + 8) = 0;
        *(u32 *)(self + 0xc) = 0;
    }
    return value;
}
