#include "match.h"

extern "C" u8 g_009cf6f0[];
extern "C" u8 g_009cf750[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00ae2d14[];
extern "C" u8 g_00b63d7e[];
extern "C" u8 g_00dd7f00[];
s8 fn_00669470(s32);
struct T {
    u32 fn_00519890(s32, s8, u32, u32, s32, s32);
    s32 fn_005c6710(s32);
    void fn_0086a800(s32, s32, s32);
    void fn_0086b0b0(s32, s32, s32);
    void fn_0086b710(s32, s32, s32);
    void fn_0086bdd0(s32, s32, s16, s16, s8);
    void fn_0086c000(s32, s32, s16, s16, s8);
};

u32 T::fn_00519890(s32 a1, s8 a2, u32 a3, u32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (*(s8 *)(a5 + 58) != 1 && *(s32 *)(self + 44) == 0 && *(s8 *)(self + 68) == -1) {
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086a800(a1, a5, a6);
            v5 = *(s32 *)(self + 4);
            if (*(s32 *)v5 != *(s32 *)g_009cf750) {
                v7 = *(s32 *)(v5 + 93);
                if (v7 != 0) {
                    v6 = *(s32 *)(v7 + 113);
                    if (v6 == 0 || *(s32 *)v6 != *(s32 *)g_009cfa10 || ((T *)*(s32 *)g_00ae2c74)->fn_005c6710(v5) != 0 || *(s32 *)(*(s32 *)g_00ae2d14 + *(s32 *)a1 * 6) != -1 || fn_00669470(*(s32 *)(self + 4)) == -1 || *(s32 *)((u32)g_00b63d7e + fn_00669470(*(s32 *)(self + 4)) * 72) != *(s32 *)(self + 4)) {
                        goto L23_l;
                    }
                } else {
                    goto L23_l;
                }
            }
            *(s32 *)(*(s32 *)g_00ae2d14 + *(s32 *)a1 * 6) = *(s32 *)g_009cf6f0;
            return 0;
        }
        if (a2 == 2) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086b0b0(a1, a5, a6);
            return 0;
        }
        if (a2 == 3) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086b710(a1, a5, a6);
            return 0;
        }
        if (a2 == 0) {
            v2 = *(s16 *)(a5 + 52);
            v1 = *(s16 *)(self + 60);
            v4 = v2 + 1;
            if (v4 < v1) {
                v3 = *(s16 *)(*(s32 *)(self + 163) + v4 * 104 + 7);
                if (v3 != 140) {
                    ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), v3, (s8)(v2 * 99 / (v1 - 1) + 1));
                    return 0;
                }
            }
        } else {
            if (a2 == -1) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(a5 + 48), (s8)(*(s16 *)(a5 + 52) * 99 / *(s16 *)(self + 60) + 1));
            }
        }
    }
L23_l:;
    ;
    return 0;
}
