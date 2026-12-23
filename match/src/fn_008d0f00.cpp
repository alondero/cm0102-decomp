#include "match.h"

extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_008b4e00();
struct T {
    s32 fn_008d0f00(s32);
};

s32 T::fn_008d0f00(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[16];
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)a1;
    if ((s8)(*(s8 *)(*(s32 *)(self + 2158) + v3 * 8) & 4) != 0) {
        *(s32 *)local_10 = v3;
        v1 = fn_00946464((u32)local_10, *(s32 *)(self + 2200), *(s32 *)(self + 2208), 13, (u32)fn_008b4e00);
        if (v1 != 0) {
            return v1;
        }
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) -= 4;
    }
    return 0;
}
