#include "match.h"

extern "C" s32 g_00b679fc;

s32 fn_006834f0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s8 v7;
    s16 v8;
    s16 v9;
    if (*(s32 *)a1 != 0 && *(s32 *)a2 != 0) {
        v8 = *(s16 *)(a1 + 25);
        v9 = *(s16 *)(a2 + 25);
        if (v8 != v9) {
            v4 = v9;
            v5 = v8;
        } else {
            v2 = g_00b679fc;
            v3 = -v2 - 197;
            v1 = v2 + 197;
            while (1) {
                v7 = *(s8 *)v1;
                if (v7 != 0) {
                    v6 = v7 - 1;
                    switch ((s32)v6) {
                    case 0:
                        v5 = *(s16 *)(a1 + 21) - *(s16 *)(a1 + 23);
                        v4 = *(s16 *)(a2 + 21) - *(s16 *)(a2 + 23);
                        if (v5 != v4) {
                            goto L4_l;
                        }
                        break;
                    case 1:
                        v5 = *(s16 *)(a1 + 21);
                        v4 = *(s16 *)(a2 + 21);
                        if (v5 != v4) {
                            goto L4_l;
                        }
                        break;
                    case 4:
                        v5 = *(s16 *)(a1 + 49);
                        v4 = *(s16 *)(a2 + 49);
                        if (v5 != v4) {
                            goto L4_l;
                        }
                        break;
                    case 2:
                        v5 = *(s8 *)(a1 + 18);
                        v4 = *(s8 *)(a2 + 18);
                        if (v5 != v4) {
                            goto L4_l;
                        }
                        break;
                    }
                    v1 = v1 + 1;
                    if (v3 + v1 >= 4) {
                        goto L17_l;
                    }
                } else {
                    goto L17_l;
                }
            }
        }
    L4_l:;
        ;
        return v4 - v5;
    }
L17_l:;
    ;
    return 0;
}
