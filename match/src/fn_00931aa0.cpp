#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_00931aa0(s16 *);
};

u32 T::fn_00931aa0(s16 *key)
{
    u8 *self = (u8 *)this;
    u32 value;
    u32 result;
    value = *(u16 *)(self + 0xc);
    if ((s32)*key != (s32)value) {
        return value;
    }
    result = *(u32 *)self;
    if (result) {
        result = fn_009452ca(result);
        *(u32 *)self = 0;
    }
    *(u32 *)(self + 4) = 0;
    *(u32 *)(self + 8) = 0;
    return result;
}
