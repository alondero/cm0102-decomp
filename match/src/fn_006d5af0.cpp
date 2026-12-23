#include "match.h"

struct T {
    s8 fn_005b8960();
    u8 fn_006d5af0(s8);
};

u8 T::fn_006d5af0(s8 a1)
{
    s32 self = (s32)this;
    if (a1 != 0) {
        return ((T *)(self + 0xaac5))->fn_005b8960();
    }
    return ((T *)(self + 0x91e2))->fn_005b8960();
}
