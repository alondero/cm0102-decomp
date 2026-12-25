#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009afc8c[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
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
    s32 fn_005fd930(s32);
    s32 fn_007ff010(s32);
    void fn_00800580(s32, s32);
    void fn_00801350(s32, s32);
    void fn_00801c70(s32, s32);
    void fn_00801fc0(s32, s32);
    void fn_008022d0(s32, s32);
    void fn_00802d00(s32, s32);
    void fn_0085f7a0(s32);
    void fn_0085f7e0(s32);
};

u32 fn_004e4160(s16 a1)
{
    s32 local_100008;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v1 = ((T *)g_00b63c98)->fn_005fd930(0);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009afc8c, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x10a1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v24 = row_first_or_usual((u32)g_00b74450, a1);
    if (v24 == 38) {
        *(s32 *)(v1 + 33) = row_second((u32)g_00b74450, a1);
        v12 = -11;
    } else {
        v22 = row_first_or_usual((u32)g_00b74450, a1);
        if (v22 == 18) {
            v21 = row_second((u32)g_00b74450, a1);
            *(s8 *)&local_100008 = v21;
            if ((s8)v21 == 1) {
                v20 = ((T *)(u32)g_00b74450)->fn_007ff010(23);
                if (*(s32 *)(v1 + 33) < v20) {
                    *(s32 *)(v1 + 33) = v20;
                }
            }
            ((T *)v1)->fn_0085f7a0(*(s8 *)&local_100008);
            v12 = -11;
        } else {
            v18 = row_first_or_usual((u32)g_00b74450, a1);
            if (v18 == 19) {
                ((T *)v1)->fn_0085f7e0(row_second((u32)g_00b74450, a1));
                v12 = -11;
            } else {
                v16 = row_first_or_usual((u32)g_00b74450, a1);
                if (v16 == 40) {
                    Money o_frame_4(*(s32 *)(v1 + 33));
                    ((T *)(u32)(u8 *)&o_frame_4)->fn_0043f580(4);
                    *(s32 *)(v1 + 33) = *(s32 *)&o_frame_4;
                    v13 = ((T *)(u32)g_00b74450)->fn_007ff010(14);
                    if (*(s8 *)(v1 + 29) == 1) {
                        v15 = ((T *)(u32)g_00b74450)->fn_007ff010(23);
                    } else {
                        v15 = 5;
                    }
                    if (*(s32 *)&o_frame_4 <= v15) {
                        ((T *)(u32)g_00b74450)->fn_00800580(v13, 6);
                        ((T *)(u32)g_00b74450)->fn_00801350(v13, 44);
                        ((T *)(u32)g_00b74450)->fn_00801fc0(v13, 0);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_00800580(v13, 2);
                        ((T *)(u32)g_00b74450)->fn_00801350(v13, 12);
                        ((T *)(u32)g_00b74450)->fn_00801fc0(v13, 40);
                    }
                    ((T *)(u32)g_00b74450)->fn_008022d0(v13, 0);
                    v14 = v13 + 1;
                    fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_4)->fn_0043f460(6), 6);
                    if (strlen((s8 *)g_00de1f64) > 8) {
                        fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_4)->fn_0043f460(5), 5);
                    }
                    ((T *)(u32)g_00b74450)->fn_00801c70(v14, (u32)g_00de1f64);
                    v7 = v13 + 2;
                } else {
                    v10 = row_first_or_usual((u32)g_00b74450, a1);
                    if (v10 == 39) {
                        Money o_frame_0(*(s32 *)(v1 + 33));
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f4e0(4);
                        *(s32 *)(v1 + 33) = *(s32 *)&o_frame_0;
                        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(14);
                        ((T *)(u32)g_00b74450)->fn_00800580(v8, 2);
                        ((T *)(u32)g_00b74450)->fn_00801350(v8, 12);
                        ((T *)(u32)g_00b74450)->fn_00801fc0(v8, 40);
                        ((T *)(u32)g_00b74450)->fn_008022d0(v8, 0);
                        v9 = v8 + 1;
                        fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(6), 6);
                        if (strlen((s8 *)g_00de1f64) > 8) {
                            fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(5), 5);
                        }
                        ((T *)(u32)g_00b74450)->fn_00801c70(v9, (u32)g_00de1f64);
                        v7 = v8 + 2;
                        if (*(s32 *)&o_frame_0 >= 0x2faf080) {
                            ((T *)(u32)g_00b74450)->fn_00800580(v7, 6);
                            ((T *)(u32)g_00b74450)->fn_00801350(v7, 44);
                            ((T *)(u32)g_00b74450)->fn_00801fc0(v7, 0);
                            goto L53_l;
                        }
                    } else {
                        v3 = row_first_or_usual((u32)g_00b74450, a1);
                        if (v3 == 41) {
                            *(s32 *)(v1 + 33) = *(s32 *)(v2 + 33);
                            if (*(s8 *)(v1 + 29) == 1 && *(s32 *)(v1 + 33) < ((T *)(u32)g_00b74450)->fn_007ff010(23)) {
                                *(s32 *)(v1 + 33) = ((T *)(u32)g_00b74450)->fn_007ff010(23);
                            }
                            v12 = -11;
                            return v12;
                        }
                        goto L54_l;
                    }
                }
                ((T *)(u32)g_00b74450)->fn_00800580(v7, 2);
                ((T *)(u32)g_00b74450)->fn_00801350(v7, 12);
                ((T *)(u32)g_00b74450)->fn_00801fc0(v7, 39);
            L53_l:;
                ;
                ((T *)(u32)g_00b74450)->fn_008022d0(v7, 0);
                ((T *)(u32)g_00b74450)->fn_00802d00(0, 0);
            L54_l:;
                ;
                v12 = 0;
            }
        }
    }
    return v12;
}
