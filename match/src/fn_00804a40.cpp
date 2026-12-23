#include "match.h"

struct T {
    s32 fn_007af160(s32, s32, s32);
    u32 fn_00804a40(s32, s32, s32);
};

u32 T::fn_00804a40(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = self + 0x361e;
    *(s32 *)a1 = v1;
    if (*(s32 *)(self + 0x3634) == 0) {
        *(s32 *)(self + 0x362c) = ((T *)(*(s8 *)self * 688 + self + 1))->fn_007af160(v1, self + 0x3630, a3);
        *(s32 *)(self + 0x3634) = 1;
    }
    *(s32 *)a2 = *(s32 *)(self + 0x3630);
    return *(s32 *)(self + 0x362c);
}
