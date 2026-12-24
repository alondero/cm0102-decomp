#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de301c[];
extern "C" u32 fn_00945038(s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 fn_00945161(s32, s32, s32, s32, s32);
extern "C" void fn_0094a141(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" u32 fn_00949f9e(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8)
{
    s32 local_c;
    s32 local_8;
    u32 v1;
    s32 v2;
    if (*(s32 *)g_00de301c != 0) {
        v1 = fn_00945038(a1, a2, a3, a4, a5, a7, a8);
        if (v1 != 0) {
            goto L10_l;
        }
    }
    v2 = fn_00945161(a5, a7, a6, (u32)&local_8, (u32)&local_c);
    while (1) {
        v1 = *&local_8;
        if (v1 >= *(u32 *)&local_c) {
            break;
        }
        if (a6 >= *(s32 *)v2 && a6 <= *(s32 *)(v2 + 4) && (*(s32 *)(*(s32 *)(v2 + 12) * 16 + *(s32 *)(v2 + 16) - 12) == 0 || *(s8 *)(*(s32 *)(*(s32 *)(v2 + 12) * 16 + *(s32 *)(v2 + 16) - 12) + 8) == 0)) {
            fn_0094a141(a1, a2, a3, a4, a5, *(s32 *)(v2 + 12) * 16 + *(s32 *)(v2 + 16) - 16, 0, v2, a7, a8, 1);
        }
        *&local_8 += 1;
        v2 = v2 + 20;
    }
L10_l:;
    ;
    return v1;
}
