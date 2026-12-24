#include "match.h"
#pragma optimize("s", on)

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00de42e0[];
extern "C" u8 g_00de43e0[];
extern "C" u32 fn_00944e46(s32);

extern "C" u32 fn_0094fc67()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    u32 v6;
    s32 v7;
    v1 = -1;
    v2 = 0;
    while (v2 < 64) {
        v4 = *(s32 *)((u32)g_00de42e0 + v2 * 4);
        if (v4 == 0) {
            v5 = fn_00944e46(256);
            if (v5 != 0) {
                *(s32 *)g_00de43e0 += 32;
                v7 = (u32)g_00de42e0 + v2 * 4;
                v6 = v5 + 256;
                *(s32 *)v7 = v5;
                while (v5 < v6) {
                    *(s8 *)(v5 + 4) = 0;
                    *(s32 *)v5 = -1;
                    *(s8 *)(v5 + 5) = 10;
                    v5 = v5 + 8;
                    v6 = *(s32 *)v7 + 256;
                }
                v1 = v2 * 32;
                break;
            }
            break;
        }
        v3 = v4;
        while (v3 < (u32)(v4 + 256)) {
            if (((Bits0_1 *)(v3 + 4))->field == 0) {
                *(s32 *)v3 = -1;
                v1 = (v3 - *(s32 *)((u32)g_00de42e0 + v2 * 4) >> 3) + v2 * 32;
                if (v1 == -1) {
                    break;
                }
                goto L14_l;
            }
            v3 = v3 + 8;
        }
        v2 = v2 + 1;
    }
L14_l:;
    ;
    return v1;
}
