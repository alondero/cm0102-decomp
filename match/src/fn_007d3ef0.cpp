#include "match.h"

extern "C" u8 g_009cf60c[];
extern "C" u8 g_009cf610[];
extern "C" u8 g_00ae2364[];
s32 fn_0053d740(s32, s32);
s32 fn_0053d980(s32, s32, s32);
struct T {
    s32 fn_007d3ef0(s32, s32, s32, s32, s32);
    s32 fn_008e8560(s32, s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_007d3ef0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_8;
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    *&local_8 = 0;
    if (((T *)self)->fn_008e8e50(a4, (u32)&local_8) != 0) {
        if (*(s32 *)(a1 + 87) != 0 && *(s32 *)*(s32 *)(a1 + 87) == *(s32 *)g_009cf60c) {
            v2 = 6;
            goto L7_l;
        }
        if (*(s32 *)(a1 + 87) != 0) {
            v2 = 5;
            if (*(s32 *)*(s32 *)(a1 + 87) == *(s32 *)g_009cf610) {
                goto L7_l;
            }
        }
        v2 = 4;
    L7_l:;
        ;
        if (a2 != 0 && fn_0053d980(a2, *(s32 *)(a1 + 83), 1) != 0 && fn_0053d740(a2, 0) == 0) {
            v3 = 1;
            v1 = 0;
            while (v1 < 50) {
                v4 = *(s32 *)(a1 + v1 * 4 + 215);
                if (v4 != 0 && *(s32 *)v4 < *(s32 *)g_00ae2364 && fn_0053d980(v4, *(s32 *)(a1 + 83), 1) != 0 && fn_0053d740(v4, 0) == 0) {
                    v3 = v3 + 1;
                    if (v3 > v2) {
                        if (a5 != 0) {
                            *(s16 *)a5 = 21;
                            return 0;
                        }
                        goto L23_l;
                    }
                }
                v1 = v1 + 1;
            }
        }
        return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
    }
    if (a5 != 0) {
        *(s16 *)a5 = 9;
    }
L23_l:;
    ;
    return 0;
}
