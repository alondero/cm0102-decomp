#include "match.h"

extern "C" u8 g_00ae1050[];
struct T {
    s32 fn_004cf5a0(s32);
    u32 fn_008c3e50(s32, s8);
};

u32 T::fn_008c3e50(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    if (a2 == 4) {
        return *(u8 *)(a1 + 34) - *(u8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 7);
    }
    if (((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1) != 0) {
        return (u16)*(s16 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1) + 59);
    }
    return 0;
}
