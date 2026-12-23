#include "match.h"

struct T {
    s32 fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    u32 fn_00804160(s32, s32, s32, s32, s32, s32, s32, s32, s32, u32, u32);
};

u32 T::fn_00804160(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u32 a10, u32 a11)
{
    s32 self = (s32)this;
    return ((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_0055f990(1, 0, 0, 0, 0, a2, *(s32 *)a3, a4, a5, 0, a6, a7, a8, a9, 0, 0, 0, a1);
}
