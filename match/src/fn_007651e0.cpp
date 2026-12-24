#include "match.h"

extern "C" u8 g_0098ed14[];
extern "C" u8 g_00991944[];
extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
s32 fn_0066a0c0(s32);
extern "C" void fn_00944c9f(s32, s32, s32);
struct T {
    s32 fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32);
    void fn_0066a280(s32, s32, s32);
    s8 fn_0066a350();
    void fn_0066a360(s32, s32, s8);
    s8 fn_0066a430(s32);
};

u32 fn_007651e0(s32 a1, s32 a2, s32 a3)
{
    u8 local_1a0[16];
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    s32 v13;
    s16 v14;
    s16 v15;
    s16 v16;
    s8 v17;
    v17 = -1;
    v4 = fn_0066a0c0(0);
    ((T *)(u32)local_1a0)->fn_0066a280(0, v4, 0);
    v1 = 0;
    do {
        v5 = *(s32 *)((u32)g_00b63d60 + *(s8 *)(v1 + v4) * 72);
        if (v5 != 0) {
            fn_00944c9f((u32)local_c8, (u32)g_00991944, v5 + 4);
            if (*(s8 *)(v5 + 284) != 0) {
                if (((T *)(u32)local_1a0)->fn_0066a350() > 1 && ((T *)(u32)local_1a0)->fn_0066a430(v5) != v17) {
                    v17 = ((T *)(u32)local_1a0)->fn_0066a430(v5);
                    ((T *)(u32)local_1a0)->fn_0066a360((u32)g_00de1f64, 2000, v17);
                    v3 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 48, *(s16 *)g_00ae31aa, ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, 0, 0, a1));
                } else {
                    if (((T *)(u32)local_1a0)->fn_0066a350() == 1) {
                        v3 = a1;
                    }
                }
                if (a3 != 0) {
                    fn_00944c9f((u32)local_190, (u32)g_0098ed14, (u32)local_c8);
                    if (v5 == a3) {
                        v14 = *(s16 *)g_00aebdea;
                        v15 = *(s16 *)g_00aebdec;
                        v16 = *(s16 *)g_00ae31aa;
                        v13 = *(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768);
                        ((T *)v13)->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, v16, v15, 1, 1, v14, (u32)local_190, 0, a2, v5, v3);
                    } else {
                        v10 = *(s16 *)g_00aebdea;
                        v11 = *(s16 *)g_00aebdec;
                        v12 = *(s16 *)g_00ae31aa;
                        v9 = *(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768);
                        ((T *)v9)->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, v12, v11, 1, 1, v10, (u32)local_190, 0, a2, v5, v3);
                    }
                } else {
                    v6 = *(s16 *)g_00aebdea;
                    v7 = *(s16 *)g_00aebdec;
                    v8 = *(s16 *)g_00ae31aa;
                    v2 = *(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768);
                    ((T *)v2)->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, v8, v7, 1, 1, v6, (u32)local_c8, 0, a2, v5, v3);
                }
            }
        }
        v1 = v1 + 1;
    } while (v1 < 35);
    return v1;
}
