#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de2fb4[];
extern "C" s32 fn_0094dede(s32, s32, s32);

extern "C" u32 fn_00951b85(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s8 v3;
    v1 = *(s32 *)g_00de2fb4;
    v2 = *(s32 *)v1;
    while (v2 != 0) {
        if (fn_0094dede(a1, v2, a2) == 0) {
            v3 = *(s8 *)(*(s32 *)v1 + a2);
            if (v3 == 61 || v3 == 0) {
                return v1 - *(s32 *)g_00de2fb4 >> 2;
            }
        }
        v2 = *(s32 *)(v1 + 4);
        v1 = v1 + 4;
    }
    return -(v1 - *(s32 *)g_00de2fb4 >> 2);
}
