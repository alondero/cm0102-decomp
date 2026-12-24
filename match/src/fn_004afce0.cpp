#include "match.h"

extern "C" u8 g_00ae237c[];
extern "C" u8 g_00ae23d4[];
extern "C" u8 g_00ae2c92[];
s32 fn_00527f60(s32);

void fn_004afce0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v4 = *(s32 *)g_00ae237c;
    v7 = 0;
    v5 = *(s32 *)g_00ae23d4;
    if (v4 > 0) {
        v7 = v5 + v4 * 26 - 26;
    }
    v2 = v4 - 1;
    if (v2 >= 0) {
        v6 = v7 + 4;
        while (1) {
            if (*(s32 *)v6 == 0) {
                v2 = v2 - 1;
                v6 = v6 - 26;
                if (v2 < 0) {
                    break;
                }
            } else {
                if (v2 < v4 - 1) {
                    v1 = v5 + v2 * 26 + 26;
                    if (v1 == 0) {
                        goto L9_l;
                    }
                    goto L11_l;
                }
                goto L9_l;
            }
        }
    }
L9_l:;
    ;
    if (fn_00527f60(20) != 0) {
        v1 = *(s32 *)g_00ae23d4 + *(s32 *)g_00ae237c * 26 - 520;
    } else {
        goto L12_l;
    }
L11_l:;
    ;
    *(s32 *)(v1 + 4) = *(s32 *)(a1 + 4);
    *(s16 *)(v1 + 8) = *(s16 *)g_00ae2c92;
    *(s32 *)(v1 + 10) = a2;
    *(s32 *)(v1 + 14) = a3;
    *(s32 *)(v1 + 18) = a4;
    *(s32 *)(v1 + 22) = a5;
L12_l:;
    ;
}
