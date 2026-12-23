#include "match.h"

extern "C" u8 g_009cf6e4[];
extern "C" u8 g_009cfa1c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00dd7f00[];
s32 fn_004bf850(s8, s8, s16, s16);
struct T {
    void fn_004a1c50(s32);
    s32 fn_004c4080(s32, s8, s8, s32, s32, s32);
    void fn_0086a800(s32, s32, s32);
    void fn_0086b0b0(s32, s32, s32);
    void fn_0086bdd0(s32, s32, s16, s16, s8);
    void fn_0086c000(s32, s32, s16, s16, s32);
    void fn_0086c1d0(s32, s32, s32, s32);
};
struct V5c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

s32 T::fn_004c4080(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a3 < 7) {
        if (a2 == 6) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 20, 40);
            return 0;
        }
        if (a2 == -2) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 1052, 40);
            return 0;
        }
    } else {
        if (a3 == 7) {
            if (a2 == -1) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(a5 + 48), fn_004bf850(50, 100, *(s16 *)(a5 + 52), 4));
                return 0;
            }
            if (a2 == 0) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 28) + 163) + *(s16 *)(a5 + 52) * 104 + 111), (s8)fn_004bf850(50, 100, *(s16 *)(a5 + 52), 4));
                return 0;
            }
            if (a2 == 1) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086a800(a1, a5, a6);
                v1 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf6e4 * 4);
                v2 = *(s32 *)(v1 + 167);
                v3 = *(s32 *)(*(s32 *)v2 + 83);
                if (v3 != 0 && *(s32 *)*(s32 *)(v3 + 113) == *(s32 *)g_009cfa1c) {
                    *(s32 *)v2 = a1;
                } else {
                    *(s32 *)(v2 + 6) = a1;
                }
                ((T *)*(s32 *)(v1 + 8))->fn_004a1c50(1);
                ((V5c_0 *)v1)->call();
                return 0;
            }
            if (a2 == 2) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086b0b0(a1, a5, a6);
            }
        }
    }
    return 0;
}
