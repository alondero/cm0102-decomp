#include "match.h"

s32 fn_005e4800(s32, s32, s32, s32);
void fn_005e49f0(s16, s32, s32, s32, s32);
struct T {
    u32 fn_004041d0(u32);
};

u32 T::fn_004041d0(u32 a1)
{
    s32 self = (s32)this;
    s32 local_28;
    s32 local_24;
    u8 local_20[32];
    s32 v1;
    s16 v2;
    if (*(s32 *)&a1 != 0) {
        *(s32 *)(local_20 + 16) = 0xf800;
        *(s32 *)(local_20 + 20) = 2016;
    } else {
        *(s32 *)(local_20 + 16) = 0x7c00;
        *(s32 *)(local_20 + 20) = 992;
    }
    v2 = *(s16 *)(self + 524);
    *(s32 *)(local_20 + 24) = 31;
    fn_005e49f0(v2, (u32)&local_24, (u32)&local_28, (u32)&a1, (u32)local_20);
    v1 = fn_005e4800(*&local_24, *&local_28, *(s32 *)&a1, 0);
    *(s16 *)(self + 524) = v1;
    return v1;
}
