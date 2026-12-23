#include "match.h"

struct T {
    void fn_00549f70(s32, s32, s16, s32);
};

s32 fn_00521e60(s32 a1, s16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    u8 local_8[8];
    s32 v1;
    s8 v2;
    ((T *)(u32)local_8)->fn_00549f70(a3, a4, a5 + a7, a6);
    v1 = a1 + a2 * 104;
    v2 = *(s8 *)(local_8 + 2);
    *(s16 *)v1 = *(s16 *)local_8;
    *(s8 *)(v1 + 2) = v2 - a7;
    return v1;
}
