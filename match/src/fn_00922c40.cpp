#include "match.h"

extern "C" u8 g_00ad4e24[];
s32 fn_0090cba0(s32, s32);
extern "C" s32 fn_00946fd8(s32, s32, s32, s32);
struct T {
    u8 fn_00922c40(s32, s32);
    s8 fn_00922d20(s32, s32);
};

u8 T::fn_00922c40(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_7d0[2000];
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    if (fn_0090cba0(a1, (u32)local_7d0) == 0) {
        return 0;
    }
    if (fn_00946fd8((u32)local_7d0, (u32)g_00ad4e24, a2, a2 + 4) != 2) {
        return 0;
    }
    v4 = ((T *)self)->fn_00922d20(a1, a2 + 30);
    if (v4 == 0) {
        return v4;
    }
    v3 = ((T *)self)->fn_00922d20(a1, a2 + 49);
    if (v3 == 0) {
        return v3;
    }
    v2 = ((T *)self)->fn_00922d20(a1, a2 + 68);
    if (v2 == 0) {
        return v2;
    }
    v1 = ((T *)self)->fn_00922d20(a1, a2 + 87) != 0;
    return v1;
}
