#include "match.h"

struct T {
    u32 fn_00468bd0(s16);
};

u32 T::fn_00468bd0(s16 a1)
{
    s32 self = (s32)this;
    if (a1 != -1) {
        return (u16)*(s16 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + a1 * 396 + 0xba9dc);
    }
    return -1;
}
