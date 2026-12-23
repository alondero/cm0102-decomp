#include "match.h"

struct T {
    u32 fn_00403320(s32);
};

u32 T::fn_00403320(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 20) - *(u8 *)(self + 2988) + 1;
    if (a1 >= v1) {
        a1 = v1;
    }
    *(s32 *)(self + 508) = a1 <= 0 ? 0 : a1;
    return a1;
}
