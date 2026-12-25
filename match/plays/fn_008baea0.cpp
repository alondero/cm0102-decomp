#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s16 g_00dd6bde;
s32 fn_007643d0(s32);
extern "C" void fn_009452ca(s32);
struct T {
    s16 fn_00468b10(s32);
    s32 fn_007ff010(s32);
    void fn_008b0ce0(s32);
};

s32 fn_008baea0(s32 a1)
{
    s8 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v21 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v21 != 3) {
        v19 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v19 != 4) {
            v17 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v17 != 5) {
                v15 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                if (v15 != 6) {
                    v13 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                    if (v13 != 7) {
                        v11 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                        if (v11 != 8) {
                            v9 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                            if (v9 == 1) {
                                fn_009452ca(v5);
                                return -9;
                            }
                            v8 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
                            if (v8 == 0) {
                                v8 = g_00dd6bde;
                            }
                            if (v8 == 2) {
                                ((T *)v7)->fn_008b0ce0(v5);
                                fn_009452ca(v5);
                                return -9;
                            }
                            return fn_007643d0(a1);
                        }
                    }
                }
            }
        }
    }
    v1 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    v6 = row_second((u32)g_00b74450, (s16)a1);
    *(s8 *)((s8)v6 + v5 + (s8)(v1 - 3) * 9 + 4) = *(s8 *)((s8)v6 + v5 + (s8)(v1 - 3) * 9 + 4) == 0;
    return -11;
}
