#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad92e0[];
extern "C" u8 g_00ad9300[];
extern "C" u8 g_00de3034[];
extern "C" u8 g_00de3144[];
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_0094ec7b(s32);

extern "C" u32 fn_0094c034(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (fn_0094ec7b(*(s32 *)(a1 + 16)) != 0) {
        if (a1 == (u32)g_00ad92e0) {
            v3 = 0;
        } else {
            if (a1 != (u32)g_00ad9300) {
                goto L11_l;
            }
            v3 = 1;
        }
        *(s32 *)g_00de3144 += 1;
        if ((s16)(*(s16 *)(a1 + 12) & 268) == 0) {
            v2 = (u32)g_00de3034 + v3 * 4;
            if (*(s32 *)((u32)g_00de3034 + v3 * 4) == 0) {
                v5 = fn_00944e46(0x1000);
                *(s32 *)v2 = v5;
                if (v5 == 0) {
                    v4 = a1 + 20;
                    *(s32 *)(a1 + 8) = v4;
                    *(s32 *)a1 = v4;
                    *(s32 *)(a1 + 24) = 2;
                    *(s32 *)(a1 + 4) = 2;
                    goto L10_l;
                }
            }
            v1 = *(s32 *)v2;
            *(s32 *)(a1 + 24) = 0x1000;
            *(s32 *)(a1 + 8) = v1;
            *(s32 *)a1 = v1;
            *(s32 *)(a1 + 4) = 0x1000;
        L10_l:;
            ;
            *(s16 *)(a1 + 12) = *(s16 *)(a1 + 12) | 0x1102;
            return 1;
        }
    }
L11_l:;
    ;
    return 0;
}
