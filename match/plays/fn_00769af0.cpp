#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s16 g_00ae2c92;
s8 fn_00669470(s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_004a4dc0(s32, s32, s32, s32);
    s16 fn_00769af0(u32, u32);
    s32 fn_008afa40(s32, s32, float, s32);
    void fn_008afd90();
    void fn_008aff50(s32);
    s16 fn_008affb0();
};

#pragma optimize("p", on)
s16 T::fn_00769af0(u32 a1, u32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    float v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    v2 = *(s32 *)&a1;
    v17 = *(s32 *)(g_00adadfc + v2 * 4);
    v5 = 0.6600000262260437;
    v11 = 0;
    if (v17 != 0) {
        v18 = fn_00669470(*(s32 *)(v17 + 4));
        if (v18 == 1 || v18 == 0) {
            v11 = 1;
        }
        v4 = ((T *)*(s32 *)(v17 + 8))->fn_004a4dc0(17, (u32)&a1, -1, -1);
        v1 = *(s32 *)&a1;
        if (v1 != 0) {
            v16 = g_00adadfc;
            v13 = 3;
            v13 = 3;
            if (v16 != 0) {
                v15 = *(s32 *)(*(s32 *)((u8 *)&a1 + 4) + 9);
                if (v15 != 0) {
                    v14 = *(s32 *)(v16 + *(s32 *)v15 * 4);
                    if (v14 != 0) {
                        v13 = *(s8 *)(v14 + 73);
                    }
                }
            }
            v12 = *(s32 *)((u8 *)&a1 + 4);
            *(s8 *)(v12 + 595) = v13;
            ((T *)v12)->fn_008afd90();
            do {
                v8 = v4;
                for (v6 = 0; v6 < *(s32 *)&a1; v6 = v6 + 1, v8 = v8 + 45) {
                    v10 = *(s32 *)g_00ae23bc + *(s32 *)(v8 + 13 - 9) * 110;
                    v7 = *(u8 *)(v8 + 13 - 1);
                    if (v7 - *(u8 *)(v8 + 13) > (s16)(s32)(v5 * 3.0)) {
                        if (v11 != 0) {
                            v9 = *(s32 *)(v10 + 36);
                        } else {
                            v9 = *(s32 *)(v10 + 57);
                        }
                        if (((T *)*(s32 *)((u8 *)&a1 + 4))->fn_008afa40(v10, v9, (double)*(s16 *)(v8 + 13 + 13) / (double)v7, 0) == 0) {
                        } else {
                            goto L20_l;
                        }
                    }
                }
                v5 = v5 - 0.1;
            } while (v5 > 0.0);
        L20_l:;
            ;
            fn_009452ca(v4);
            v3 = *(s32 *)((u8 *)&a1 + 4);
            ((T *)v3)->fn_008aff50(g_00ae2c92);
            return ((T *)v3)->fn_008affb0();
        }
        return v1;
    }
    return v2;
}
