#include "match.h"

extern "C" u8 g_009899fc[];
extern "C" u8 g_009b532c[];
extern "C" u8 g_009b5334[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_009b5354[];
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00ae186c;
extern "C" u8 g_00ae1870[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
s32 fn_005e5ad0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_009469e0(s32);
extern "C" s32 fn_00951c50(s32, s32);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_00513750()
{
    u8 whole_frame[520];



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_009b5354), (u32)g_009899fc);
    if (v1 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 130, 0, 760, 0, 0, (g_00ae186c)++, 1, 0, 0, 1, 3, g_00ae3184, (u32)g_00ad9c64, 0, 0, 0, *(s16 *)g_00ae1870);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b5334);
        v17 = *(s32 *)g_00ae1870;
        v18 = g_00ae186c;
        *(s16 *)((*(u8 (*)[7])(whole_frame + 1)) + 3) = g_00aebdec;
        v19 = fn_005e5ad0(3, (u32)g_00de1f64) + 130;
        g_00ae186c += 1;
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 130, 0, v19, 0, 0, v18, 1, 0, 0, 1, 3, *(s32 *)((*(u8 (*)[7])(whole_frame + 1)) + 3), (u32)g_00de1f64, 0, 0, 0, v17);
        v14 = *(s32 *)g_00ae1870;
        v15 = g_00ae186c;
        *(s16 *)((*(u8 (*)[7])(whole_frame + 1)) + 3) = g_00aebdec;
        v16 = fn_005e5ad0(3, (u32)g_00de1f64) + 130;
        g_00ae186c += 1;
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 130, 0, v16, 0, 0, v15, 0xc400, *(s32 *)((*(u8 (*)[7])(whole_frame + 1)) + 3), 0, 0, 0, 0, 0, 0, 0, 0, v14);
        v5 = 0;
        *(s8 *)(*(u8 (*)[256])(whole_frame + 8)) = 0;
        v13 = fn_009469e0(v1);
        v12 = v13;
        if (v13 != -1) {
            do {
                *(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 8)) + v5) = v12;
                v5 = v5 + 1;
                if (v5 > 255) {
                    v5 = 255;
                }
                *(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 8)) + v5) = 0;
                if (v5 >= 7 && fn_00951c50((u32)(*(u8 (*)[7])(whole_frame + 1)) + v5, (u32)g_009b532c) == 0) {
                    v9 = 0;
                    *(s8 *)(*(u8 (*)[256])(whole_frame + 8)) = 0;
                    v11 = fn_009469e0(v1);
                    v10 = v11;
                    if (v11 != -1) {
                        do {
                            if (v10 <= 32) {
                                break;
                            }
                            *(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 8)) + v9) = v10;
                            v9 = v9 + 1;
                            if (v9 > 255) {
                                v9 = 255;
                            }
                            *(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 8)) + v9) = 0;
                            v8 = fn_009469e0(v1);
                            v10 = v8;
                        } while (v8 != -1);
                    }
                    v7 = fn_009469e0(v1);
                    v6 = v7;
                    if (v7 != -1) {
                        v5 = 0;
                        do {
                            if (v6 == 10) {
                                break;
                            }
                            if (v6 >= 32) {
                                *(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 264)) + v5) = v6;
                                v5 = v5 + 1;
                                if (v5 > 255) {
                                    v5 = 255;
                                }
                                *(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 264)) + v5) = 0;
                            }
                            v4 = fn_009469e0(v1);
                            v6 = v4;
                        } while (v4 != -1);
                    } else {
                        v5 = 0;
                    }
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 130, 0, 760, 0, 0, (g_00ae186c)++, 1, 0, 0, 1, 3, g_00ae3184, (u32)(*(u8 (*)[256])(whole_frame + 8)), 0, 0, 0, *(s16 *)g_00ae1870);
                }
                v2 = fn_009469e0(v1);
                v12 = v2;
            } while (v2 != -1);
        }
        fn_00945a09(v1);
    }
}
