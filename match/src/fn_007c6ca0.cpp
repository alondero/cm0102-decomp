#include "match.h"

extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007c6d40();
struct T {
    s32 fn_007c6a30(s32, u8, s8, s32);
    s32 fn_007c6ca0(s32, s8, s8, s32);
};

s32 T::fn_007c6ca0(s32 a1, s8 a2, s8 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)(self + 60);
    if (v5 == 0) {
        return ((T *)self)->fn_007c6a30(a1, a2, a3, a4);
    }
    *(s32 *)local_8 = *(s32 *)a1;
    *(s8 *)(local_8 + 4) = a2;
    v2 = fn_00946464((u32)local_8, v5, *(s32 *)(self + 68), 6, (u32)fn_007c6d40);
    if (v2 != 0) {
        v3 = *(s8 *)(v2 + 5) += a3;
        if (v3 > 10) {
            *(s8 *)(v2 + 5) = 10;
        }
        return v2;
    }
    v1 = ((T *)self)->fn_007c6a30(a1, a2, a3, a4);
    return v1;
}
