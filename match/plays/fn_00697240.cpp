#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
s8 fn_0053c590(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    u32 fn_00697240(s32, s32);
    void fn_006a0990(s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_00697240(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    double v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a2);
    v9 = ((Bits0_6 *)(v2 + 53))->field;
    if (v9 != 1 && v9 != 5) {
        v5 = (double)*(s16 *)(a2 + 128) * 0.2;
        if (fn_00600a50(a2, 0, 1, 0, 0) != 0) {
            v6 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 1);
        } else {
            v6 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 0);
        }
        if (v6 < 0x2625a0) {
            v8 = *(s32 *)(a2 + 191);
            if (v8 != 0 && *(s32 *)(v8 + 105) != 0) {
                v7 = *(s32 *)(v8 + 101);
                if (v7 != 0 && (*(s32 *)(v7 + 40) == a1 || *(s32 *)(v7 + 44) == a1 || *(s32 *)(v7 + 48) == a1)) {
                    goto L33_l;
                }
            }
        }
        if (v6 > (s32)(v5 * v5)) {
            v4 = fn_0053c590(a2, 0, 0);
            v3 = v2 + 61;
            if (v4 < 15) {
                if (*(s8 *)v3 <= 0) {
                    ((T *)self)->fn_006a0990(a1, a2, 50);
                    return 1024;
                }
            } else if (*(s8 *)v3 <= 0) {
                goto L22_l;
            }
            ((T *)self)->fn_006a0990(a1, a2, 2048);
            return 2048;
        }
        if (*(s8 *)(v2 + 61) > 0) {
            if (fn_0053c590(a2, 0, 0) < 15) {
                ((T *)self)->fn_006a0990(a1, a2, 50);
                return 2048;
            }
        } else {
            v1 = *(s32 *)(a1 + 97);
            if (v1 != 0 && (double)*(s16 *)(v1 + 9) > (double)*(s16 *)(a2 + 128) * 0.8) {
                if (fn_0053c590(a2, 0, 0) < 15) {
                    ((T *)self)->fn_006a0990(a1, a2, 50);
                    return 1;
                }
                ((T *)self)->fn_006a0990(a1, a2, 2);
                return 2;
            }
            if (fn_0053c590(a2, 0, 0) < 15) {
                ((T *)self)->fn_006a0990(a1, a2, 50);
                return 2;
            }
            goto L33_l;
        }
    L22_l:;
        ;
        ((T *)self)->fn_006a0990(a1, a2, 1);
        return 1;
    }
L33_l:;
    ;
    return 4;
}
