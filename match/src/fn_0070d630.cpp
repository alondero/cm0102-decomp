#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
struct T {
    s8 fn_006cd5f0(s32);
    u8 fn_0070d630();
};

u8 T::fn_0070d630()
{
    s32 self = (s32)this;
    s8 v1;
    if (*(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - (s8)(*(s8 *)(self + 39) != 0 ? 11 : 0)) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4)) > 1.0) {
        v1 = ((T *)*(s32 *)(self + 414))->fn_006cd5f0(self);
        if (v1 == 0) {
            return v1;
        }
    }
    return 1;
}
