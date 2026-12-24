#include "match.h"

struct T {
    s32 fn_00417c10(s32, s32);
    s32 fn_00549ef0(s16, u16);
    s32 fn_008aff50(s32);
};

s32 T::fn_008aff50(s32 a1)
{
    u8 local_10[16];
    ((T *)(((s32)this) + 578))->fn_00417c10((u32)(local_10 + 8), ((T *)(u32)local_10)->fn_00549ef0(-1, a1 - *(s8 *)(((s32)this) + 37)));
    return ((T *)(((s32)this) + 586))->fn_00417c10((u32)local_10, ((T *)(u32)(local_10 + 8))->fn_00549ef0(-1, a1));
}
