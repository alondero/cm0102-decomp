#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de2f8c[];
extern "C" s32 fn_00946aae(s32);
extern "C" void fn_0094af9e(s32);
extern "C" s32 fn_0094c552(s32, s32, s32);

extern "C" s32 fn_00946a22(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(a1 + 12);
    if ((s8)(v2 & 131) != 0 && (a3 == 0 || a3 == 1 || a3 == 2)) {
        *(s32 *)(a1 + 12) = v2 & 0xffffffefu;
        if (a3 == 1) {
            a2 = a2 + fn_00946aae(a1);
            a3 = 0;
        }
        fn_0094af9e(a1);
        v1 = *(s32 *)(a1 + 12);
        if ((s8)(v1 & 128) != 0) {
            *(s32 *)(a1 + 12) = v1 & 0xfffffffcu;
        } else if ((s8)(v1 & 1) != 0 && (s8)(v1 & 8) != 0 && (v1 & 1024) == 0) {
            *(s32 *)(a1 + 24) = 512;
        }
        return fn_0094c552(*(s32 *)(a1 + 16), a2, a3) != -1 ? 0 : -1;
    }
    *(s32 *)g_00de2f8c = 22;
    return -1;
}
