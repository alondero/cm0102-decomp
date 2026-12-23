#include "match.h"

extern "C" u8 g_00de1f54[];
s32 fn_0053d740(s32, s32);
struct T {
    s8 fn_0084b180(s32, s32, s32);
    s8 fn_008c7950(s32, s32, s32, s32, s32);
};

s8 T::fn_0084b180(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(a1 + 26);
    if (v2 == 0) {
        return 0;
    }
    v1 = *(s32 *)(a3 + 83);
    if (*(s8 *)(v1 + 118) == 14 && v2 != v1 && *(s32 *)(a1 + 30) != v1 && fn_0053d740(a1, v1) == 0) {
        if (*(s32 *)(a1 + 36) == 0 && *(s8 *)(a1 + 34) == 0) {
            return 0;
        }
        return ((T *)*(s32 *)g_00de1f54)->fn_008c7950(a1, *(s32 *)(a3 + 83), 0, 0, 0);
    }
    return 1;
}
