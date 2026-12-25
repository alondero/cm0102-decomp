#include "match.h"

extern "C" s32 g_009cf7c0;
struct T {
    s32 fn_007e1db0(s32, s32, s32, s32);
};

s32 T::fn_007e1db0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s8 v1;
    if (a2 != 0) {
        *(s8 *)a2 = 1;
    }
    if (a3 != 0) {
        *(s8 *)a3 = -1;
    }
    if (a4 != 0) {
        v1 = 3;
        if (*(s32 *)a4 == g_009cf7c0) {
            goto L7_l;
        }
    }
    v1 = 5;
L7_l:;
    ;
    return (*(u8 *)(a1 + 4) + 1) % v1 == 0;
}
