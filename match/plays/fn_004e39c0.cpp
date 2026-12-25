#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009afc8c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s16 g_00dd6bde;
extern "C" u8 g_00de1f64[];
void fn_00441c10(s32, s32, s64, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" u32 strlen(s8 *);
struct T {
    s64 fn_0043f460(s32);
    void fn_0043f4e0(s32);
    void fn_0043f580(s32);
    s32 fn_005968d0(s32, s32);
    s32 fn_005a0590(s32);
    s32 fn_005fd930(s32);
    s32 fn_007ff010(s32);
    void fn_00800580(s32, s32);
    void fn_00801350(s32, s32);
    void fn_00801c70(s32, s32);
    void fn_00801fc0(s32, s32);
    void fn_008022d0(s32, s32);
    void fn_00802d00(s32, s32);
    void fn_0085f7d0(s32, s32);
    void fn_0085f7f0(s32);
};

u32 fn_004e39c0(s16 a1)
{
    s32 local_100008;
    s32 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s16 v21;
    s32 v22;
    s16 v23;
    s32 v24;
    s32 v25;
    s16 v26;
    s16 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s16 v31;
    s16 v32;
    s16 v33;
    s16 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s16 v38;
    s16 v39;
    s32 v40;
    s16 v41;
    s16 v42;
    s32 v43;
    s32 v44;
    s16 v45;
    s32 v46;
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v1 = ((T *)g_00b63c98)->fn_005fd930(0);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009afc8c, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3787);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v44 = row_first_or_usual((u32)g_00b74450, a1);
    if (v44 >= 42) {
        v43 = row_first((u32)g_00b74450, a1);
        v41 = v43;
        if ((s16)v43 == 0) {
            v41 = g_00dd6bde;
        }
        if (v41 <= 45) {
            if (a1 != -1) {
                v37 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + a1 * 396;
                v36 = *(s32 *)(v37 + 0xba9a6);
                v40 = *(s32 *)(v37 + 0xba966);
            } else {
                v36 = 0;
                v40 = 0;
            }
            v38 = v40;
            if ((s16)v40 == 0) {
                v38 = g_00dd6bde;
            }
            v29 = -11;
            *(s32 *)(v1 + v38 * 4 - 152) = v36;
            return v29;
        }
    }
    v35 = row_first((u32)g_00b74450, a1);
    v33 = v35;
    if ((s16)v35 == 0) {
        v33 = g_00dd6bde;
    }
    if (v33 == 16) {
        v30 = row_second((u32)g_00b74450, a1);
        v24 = (s8)v30;
        Money o_frame_4(*(s32 *)(v1 + v24 * 4 + 16));
        ((T *)(u32)(u8 *)&o_frame_4)->fn_0043f580(8);
        *(s32 *)(v1 + v24 * 4 + 16) = *(s32 *)&o_frame_4;
        v31 = ((T *)(u32)g_00b74450)->fn_007ff010(v24 + 18);
        if (*(s32 *)&o_frame_4 <= 5) {
            ((T *)(u32)g_00b74450)->fn_00800580(v31, 6);
            ((T *)(u32)g_00b74450)->fn_00801350(v31, 44);
            ((T *)(u32)g_00b74450)->fn_00801fc0(v31, 0);
            ((T *)(u32)g_00b74450)->fn_008022d0(v31, 0);
        } else {
            ((T *)(u32)g_00b74450)->fn_00800580(v31, 2);
            ((T *)(u32)g_00b74450)->fn_00801350(v31, 12);
            ((T *)(u32)g_00b74450)->fn_00801fc0(v31, 16);
            ((T *)(u32)g_00b74450)->fn_008022d0(v31, v24);
        }
        v32 = v31 + 1;
        fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_4)->fn_0043f460(10), 10);
        if (strlen((s8 *)g_00de1f64) > 8) {
            fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_4)->fn_0043f460(9), 9);
        }
        ((T *)(u32)g_00b74450)->fn_00801c70(v32, (u32)g_00de1f64);
        v20 = v31 + 2;
    } else {
        v28 = row_first((u32)g_00b74450, a1);
        v26 = v28;
        if ((s16)v28 == 0) {
            v26 = g_00dd6bde;
        }
        if (v26 == 15) {
            v25 = row_second((u32)g_00b74450, a1);
            v24 = (s8)v25;
            Money o_frame_0(*(s32 *)(v1 + v24 * 4 + 16));
            ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f4e0(8);
            *(s32 *)(v1 + v24 * 4 + 16) = *(s32 *)&o_frame_0;
            v21 = ((T *)(u32)g_00b74450)->fn_007ff010(v24 + 18);
            ((T *)(u32)g_00b74450)->fn_00800580(v21, 2);
            ((T *)(u32)g_00b74450)->fn_00801350(v21, 12);
            ((T *)(u32)g_00b74450)->fn_00801fc0(v21, 16);
            ((T *)(u32)g_00b74450)->fn_008022d0(v21, v24);
            v23 = v21 + 1;
            fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(10), 10);
            if (strlen((s8 *)g_00de1f64) > 8) {
                fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(9), 9);
            }
            ((T *)(u32)g_00b74450)->fn_00801c70(v23, (u32)g_00de1f64);
            v20 = v21 + 2;
            v22 = *(s32 *)g_00ae23bc + *(s32 *)v8 * 110;
            if (*(s32 *)&o_frame_0 >= ((T *)((T *)g_00ae2a38)->fn_005a0590(*(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581))->fn_005968d0(v22, -1) / 10) {
                ((T *)(u32)g_00b74450)->fn_00800580(v20, 6);
                ((T *)(u32)g_00b74450)->fn_00801350(v20, 44);
                ((T *)(u32)g_00b74450)->fn_00801fc0(v20, 0);
                ((T *)(u32)g_00b74450)->fn_008022d0(v20, 0);
                goto L40_l;
            }
        } else {
            v19 = row_first((u32)g_00b74450, a1);
            v17 = v19;
            if ((s16)v19 == 0) {
                v17 = g_00dd6bde;
            }
            if (v17 == 17) {
                v14 = row_second((u32)g_00b74450, a1);
                v13 = (s8)v14 * 4 + 16;
                v16 = *(s32 *)(v13 + v8);
                if (v16 > -1) {
                    *(s32 *)(v13 + v1) = v16;
                } else {
                    *(s32 *)(v13 + v1) = *(s32 *)(v8 + 12) / 10;
                }
                v15 = *(s32 *)g_00ae23bc + *(s32 *)v8 * 110;
                v12 = ((T *)((T *)g_00ae2a38)->fn_005a0590(*(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581))->fn_005968d0(v15, -1) / 10;
                if (*(s32 *)(v13 + v1) > v12) {
                    *(s32 *)(v13 + v1) = v12;
                }
                v29 = -11;
                return v29;
            }
            v11 = row_first((u32)g_00b74450, a1);
            v9 = v11;
            if ((s16)v11 == 0) {
                v9 = g_00dd6bde;
            }
            if (v9 == 13) {
                v7 = row_second((u32)g_00b74450, a1);
                *(s8 *)&local_100008 = v7;
                v6 = *(s32 *)(v8 + (s8)v7 * 4 + 16);
                if (v6 > -1) {
                    ((T *)v1)->fn_0085f7d0(*(s8 *)&local_100008, v6);
                    v29 = -11;
                    return v29;
                }
                ((T *)v1)->fn_0085f7d0(*(s8 *)&local_100008, *(s32 *)(v1 + 12) / 10);
                v29 = -11;
                return v29;
            }
            v5 = row_first((u32)g_00b74450, a1);
            v3 = v5;
            if ((s16)v5 == 0) {
                v3 = g_00dd6bde;
            }
            if (v3 == 14) {
                ((T *)v1)->fn_0085f7f0(row_second((u32)g_00b74450, a1));
                v29 = -11;
                return v29;
            }
            goto L41_l;
        }
    }
    ((T *)(u32)g_00b74450)->fn_00800580(v20, 2);
    ((T *)(u32)g_00b74450)->fn_00801350(v20, 12);
    ((T *)(u32)g_00b74450)->fn_00801fc0(v20, 15);
    ((T *)(u32)g_00b74450)->fn_008022d0(v20, v24);
L40_l:;
    ;
    ((T *)(u32)g_00b74450)->fn_00802d00(0, 0);
L41_l:;
    ;
    v29 = 0;
    return v29;
}
