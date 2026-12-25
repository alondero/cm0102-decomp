#include "match.h"

struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};
extern "C" u8 g_009cf79c[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b7434c;
s32 fn_0053b3d0(s32);
s32 fn_005409b0(s32);
s32 fn_00547d30(s32, s32);
s8 fn_005b7d20(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00456770(s32, s32);
    s32 fn_0055d270(s32, s32, s32, s32);
    s8 fn_0062c400(s32);
    void fn_0076fd10(s32, s32, s32);
    void fn_00775f90(s32, s32, s8, s32);
    void fn_00776250(s32, s32, s32);
    void fn_007762f0(s32, s32, s32);
    s8 fn_007a7eb0(s32);
};

void T::fn_00775f90(s32 a1, s32 a2, s8 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v11 = fn_005b7d20(*(s32 *)(a4 + 97));
    v6 = *(s32 *)(self + 4) + *(s32 *)a1 * 110;
    v7 = (s8)a2 == 2 ? 21 : 0;
    v3 = *(s32 *)(v7 + v6 + 8);
    if (a3 > 0) {
        v4 = v7 + v6 + 14;
        v14 = a3;
        do {
            v5 = v4 + 4;
            v3 = v3 + *(u8 *)v4;
            v14 = v14 - 1;
            v4 = v5;
        } while (v14 != 0);
    }
    v9 = *(u8 *)(v7 + a3 * 4 + v6 + 13) + v3;
    v2 = *(s32 *)(self + ((s8)a2 == 2) * 4 + 12) + v3 * 4;
    if (v3 < v9) {
        do {
            v1 = *(s32 *)v2;
            if (a4 != v1 && *(s32 *)(v1 + 97) != 0 && fn_00547d30(v1, fn_0053b3d0(*(s32 *)(v1 + 26))) == 0 && ((T *)g_00b63d28)->fn_0062c400(v1) == 0) {
                v13 = g_00b7434c;
                if (v13 == 0 || ((T *)v13)->fn_007a7eb0(v1) == 0 || (s8)a2 == 0) {
                    v12 = *(s32 *)(v1 + 36);
                    if ((v12 == 0 || *(s32 *)(v12 + 83) == a1) && (*(s32 *)(v1 + 26) == a1 || v12 == 0 && *(s8 *)(v1 + 34) == 0 && (s8)(*(s8 *)(*(s32 *)v1 * 79 + g_00ae2d0c + 12) & 2) == 0 && *(s32 *)(v1 + 30) == a1) && ((T *)g_00ae28f0)->fn_0055d270(v1, g_00ae23d0 + *(s32 *)g_009cf79c * 107, 1, 0) == 0 && (s8)(fn_005b7d20(*(s32 *)(v1 + 97)) & v11 & 127) != 0) {
                        v10 = *(s32 *)(v1 + 36);
                        if (v10 != 0) {
                            if (*(s8 *)(v1 + 40) == 11) {
                                if (fn_005409b0(v10) != 0) {
                                    v8 = 2;
                                } else {
                                    v8 = ((Bits3_1 *)(v1 + 94))->field;
                                }
                                if (v8 != (s8)a2 && ((T *)(v6 + v8 * 20 + 58))->fn_00456770(g_00ae2c90, g_00ae2c94) != 0 && (v8 != 0 || fn_00600a50(*(s32 *)(v1 + 36), 0, 1, 0, 0) == 0)) {
                                    ((T *)self)->fn_007762f0(a1, v8, v1);
                                    goto L34_l;
                                }
                            }
                        } else {
                            goto L34_l;
                        }
                    }
                }
            }
            v3 = v3 + 1;
            v2 = v2 + 4;
        } while (v3 < v9);
        goto L32_l;
    L34_l:;
        ;
        ((T *)self)->fn_00776250(a1, a2, v1);
        *(s8 *)(v6 + (s8)a2 * 20 + 69) -= 1;
        ((T *)self)->fn_0076fd10(v1, a1, a2);
        return;
    }
L32_l:;
    ;
    *(s8 *)(v6 + (s8)a2 * 20 + 69) = 0;
}
