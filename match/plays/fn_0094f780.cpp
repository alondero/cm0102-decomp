#include "match.h"

extern "C" s32 fn_0094f6e1(s32, s32);
extern "C" s32 fn_0094f72a(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);

extern "C" u32 fn_0094f780(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    v1 = 0;
    v3 = a2 / 32;
    v5 = a1 + v3 * 4;
    v4 = 31 - a2 % 32;
    v1 = 0;
    if ((*(s32 *)v5 & 1 << v4) != 0) {
        if (fn_0094f6e1(a1, a2 + 1) == 0) {
            v1 = fn_0094f72a(a1, a2 - 1);
        }
    }
    *(s32 *)v5 = *(s32 *)v5 & -1 << v4;
    v2 = v3 + 1;
    if (v2 < 3) {
        memset((s32 *)(a1 + v2 * 4), 0, -(v2 * 4) + 12);
    }
    return v1;
}
