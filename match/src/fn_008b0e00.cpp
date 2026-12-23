#include "match.h"

extern "C" u8 g_00b63c98[];
struct T {
    void fn_005fcb60(s32, s32, u8);
    u32 fn_008b0e00(s32);
    s32 fn_008b5220(s32);
};

u32 T::fn_008b0e00(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)(*(s8 *)(self + 2009) * 155 + self + 250))->fn_008b5220(a1);
    if (v1 == 0) {
        return v1;
    }
    *(s32 *)(self + *(s8 *)(self + 2009) * 4 + 2010) = 1;
    *(s32 *)(self + 2050) = 1;
    ((T *)*(s32 *)g_00b63c98)->fn_005fcb60(a1, 0, 3);
    return 1;
}
