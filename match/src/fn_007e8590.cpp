#include "match.h"

struct T {
    u32 fn_007e82e0(u32, u32);
    u32 fn_007e8590(u32);
};

u32 T::fn_007e8590(u32 key)
{
    u32 self = (u32)this;
    u32 result;
    result = ((T *)self)->fn_007e82e0(key, 0);
    if (result != 0) {
        *(u16 *)(result + 6) = 0xffffu;
    }
    return result;
}
