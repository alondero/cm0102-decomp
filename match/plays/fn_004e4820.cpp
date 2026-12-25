#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009a3d8c[];
extern "C" u8 g_009afc8c[];
extern "C" u8 g_009aff10[];
extern "C" u8 g_009b0edc[];
extern "C" u8 g_009b0f24[];
extern "C" u8 g_009b0f78[];
extern "C" u8 g_009b0fb8[];
extern "C" u8 g_009b1018[];
extern "C" u8 g_009b1054[];
extern "C" u8 g_009b109c[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdf0;
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_00441c10(s32, s32, s64, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005e5cd0(s16);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s64 fn_0043f460(s8);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_004cf5a0(s32);
    void fn_0054ba20(s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, s32, s32);
    s32 fn_005fd930(s32);
    s32 fn_007ff010(s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    s32 fn_008d0780(s32, s32, s32);
    void fn_008d0bb0(s32, s32);
};

#pragma pack(push, 1)
struct Marks { u8 mark[2]; s32 amount; };
#pragma pack(pop)

void fn_004e4820()
{
    u8 local_2d4__0[200];
    u8 local_4c8__0[500];
    u8 local_658__0[300];
    Marks marks;
    s32 local_67c;
    u8 local_670[8];
    s32 local_668;
    s32 local_65c;
    u8 local_52c[100];
    s16 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    v16 = g_00aebdf0;
    v6 = 0;
    *(s16 *)&local_67c = g_00ae3184;
    *(s16 *)&local_668 = v16;
    marks.mark[0] = 3;
    marks.mark[1] = 1;
    marks.amount = 0;
    Text o_frame_8(0);
    Date o_frame_1c;
    v3 = *(s32 *)((T *)g_00b63c98)->fn_005fd930(0);
    v13 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 57);
    if (v3 == -1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009afc8c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x11a0);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v2 = *(s32 *)g_00ae23bc + v3 * 110;
    v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v2);
    *(s32 *)g_00ae1080 = v7;
    if (v7 != 0 && ((Bits0_6 *)(v7 + 53))->field != 5) {
        v6 = *(s32 *)g_00ae23b4 + *(s32 *)(v7 + 4) * 581;
    }
    v11 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    Money o_frame_0(v11);
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    *(s32 *)local_670 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    fn_0041c790(v2, 0, 0);
    fn_0053b640(v13, 1, (u32)&local_668, (u32)&local_67c);
    fn_0053dba0(v2, (u32)local_658__0, 300, 1);
    v15 = *(s32 *)(v2 + 57);
    if (v15 != 0) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_009a3d8c, (u32)local_658__0, v15 + 56);
        ((T *)(u32)(u8 *)&o_frame_8)->fn_004ae660((u32)g_00de1f64);
        ((T *)(u32)(u8 *)&o_frame_8)->fn_004ae8a0(*(s32 *)(v2 + 57) + 56, 2005, v13);
        v5 = v6;
    } else {
        strcpy((s8 *)g_00de1f64, (s8 *)(u32)local_658__0);
        ((T *)(u32)(u8 *)&o_frame_8)->fn_004ae660((u32)g_00de1f64);
        v11 = *(s32 *)&o_frame_0;
        v5 = v6;
    }
    v14 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 10, 790, 70, 1, 0, 1, 0, 48, *&local_67c, -1);
    *&local_65c = 0;
    ((T *)(u32)(u8 *)&o_frame_8)->fn_004aeaf0(v14, 100, 790, (u32)&local_65c, 7, *&local_668, 1, 0);
    if (v11 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b109c);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009aff10);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    v4 = 405 / fn_005e5cd0(3);
    marks.amount = 0;
    if (v5 != 0) {
        marks.amount = 0;
        if (v5 != v13) {
            marks.amount = 0;
            if (((T *)(u32)g_00b74450)->fn_007ff010(0) == 0) {
                if (*(s32 *)local_670 != 0 && v9 == 0) {
                    v12 = 0;
                } else {
                    v12 = 1;
                }
                marks.amount = ((T *)g_00de1f54)->fn_008d0780(v2, v13, v12);
                if (marks.amount > 0) {
                    Money o_frame_24(marks.amount);
                    fn_00441c10((u32)local_2d4__0, 200, ((T *)(u32)(u8 *)&o_frame_24)->fn_0043f460(6), 6);
                }
            }
        }
    }
    if (v11 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b1054, (u32)local_658__0);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b1018, (u32)local_658__0);
        if (marks.amount != 0) {
            fn_0066f4e0((u32)local_4c8__0, (u32)g_009b0fb8, *(s8 *)(v5 + 82), *(s8 *)(v5 + 82), v5 + 56, (u32)local_2d4__0);
            strcat((s8 *)g_00de1f64, (s8 *)(u32)local_4c8__0);
            v5 = v6;
        }
    }
    if (*(s32 *)local_670 != 0) {
        if (v9 == 0) {
            ((T *)g_00de1f54)->fn_008d0bb0((u32)(u8 *)&o_frame_1c, 0);
            *(Words2 *)local_670 = *(Words2 *)g_00ae2c90;
            v10 = *(s32 *)local_670;
            if (*(s16 *)(local_670 + 2) != *(s16 *)((u8 *)&o_frame_1c + 2) || (s16)v10 != *(s16 *)&o_frame_1c) {
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_0054ba20((u32)local_52c, 100, 255);
                fn_0066f4e0((u32)local_4c8__0, (u32)g_009b0f78, (u32)local_52c);
                goto L38_l;
            }
            fn_0066f4e0((u32)local_4c8__0, (u32)g_009b0f24);
        } else if (v9 == 3) {
            fn_0066f4e0((u32)local_4c8__0, (u32)g_009b0edc);
        } else {
            goto L39_l;
        }
    L38_l:;
        ;
        strcat((s8 *)g_00de1f64, (s8 *)(u32)local_4c8__0);
        v5 = v6;
    }
L39_l:;
    ;
    if (marks.amount != 0 && v5 != 0) {
        fn_005ed070(110, 140, 780, 545, 2, 0, v4, 3, g_00ae3184, (u32)g_00de1f64, (u32)local_658__0, 2010, v2, v5 + 56, 2005, v5, 0);
    } else {
        fn_005ed070(110, 140, 780, 545, 2, 0, v4, 3, g_00ae3184, (u32)g_00de1f64, (u32)local_658__0, 2010, v2, 0);
    }
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&marks, 1, 0, 1, *&local_67c, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 21, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 20, 0);
}
