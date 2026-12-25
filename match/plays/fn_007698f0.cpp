#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b26c[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_004a4dc0(s32, s32, s32, s32);
    void fn_007698f0(s32, s32);
    s32 fn_008afa40(s32, s32, float, s32);
    void fn_008afd90();
    void fn_008aff50(s32);
    void fn_008affb0();
};

#pragma optimize("p", on)
void T::fn_007698f0(s32 a1, s32 a2)
{
    u8 whole_frame[528];
    s32 self = (s32)this;



    s32 v1;
    float v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    float v7;
    s16 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v9 = *(s32 *)(g_00adadfc + a1 * 4);
    v2 = 0.6600000262260437;
    if (v9 == 0 || *(s8 *)(v9 + 67) == 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b26c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1624);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v8 = *(s16 *)(v9 + 167);
        if (v8 == -1) {
            v8 = (*(s16 *)(v9 + 62) - 1) * *(s16 *)(v9 + 60);
        }
        v1 = ((T *)*(s32 *)(v9 + 8))->fn_004a4dc0(17, (u32)&(*(s32 *)(whole_frame + 0)), -1, -1);
        if (*&(*(s32 *)(whole_frame + 0)) != 0) {
            v13 = g_00adadfc;
            v10 = 3;
            v10 = 3;
            if (v13 != 0) {
                v12 = *(s32 *)(a2 + 9);
                if (v12 != 0) {
                    v11 = *(s32 *)(v13 + *(s32 *)v12 * 4);
                    if (v11 != 0) {
                        v10 = *(s8 *)(v11 + 73);
                    }
                }
            }
            *(s8 *)(a2 + 595) = v10;
            ((T *)a2)->fn_008afd90();
            v7 = (double)v8;
            do {
                v5 = v1;
                for (v3 = 0; v3 < *&(*(s32 *)(whole_frame + 0)); v3 = v3 + 1, v5 = v5 + 45) {
                    v6 = *(s32 *)g_00ae23bc + *(s32 *)(v5 + 13 - 9) * 110;
                    v4 = *(u8 *)(v5 + 13 - 1);
                    if (v4 - *(u8 *)(v5 + 13) > (s16)(s32)((double)v7 * v2)) {
                        if (((T *)a2)->fn_008afa40(v6, *(s32 *)(v6 + 57), (double)*(s16 *)(v5 + 13 + 13) / (double)v4, 0) == 0) {
                        } else {
                            goto L17_l;
                        }
                    }
                }
                v2 = v2 - 0.1;
            } while (v2 > 0.0);
        L17_l:;
            ;
            fn_009452ca(v1);
            ((T *)a2)->fn_008aff50(g_00ae2c92);
            ((T *)a2)->fn_008affb0();
            return;
        }
    }
}
