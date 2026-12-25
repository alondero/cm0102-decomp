#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00a9e98c[];
extern "C" u8 g_00a9e9c0[];
extern "C" u8 g_00a9ea20[];
extern "C" u8 g_00a9ea60[];
extern "C" u8 g_00a9eac0[];
extern "C" u8 g_00a9eb04[];
extern "C" u8 g_00a9eb44[];
extern "C" u8 g_00a9ebb8[];
extern "C" u8 g_00a9ec1c[];
extern "C" u8 g_00a9ed14[];
extern "C" u8 g_00a9edcc[];
extern "C" u8 g_00a9ee00[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdf0;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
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
struct T {
    s32 fn_004cf5a0(s32);
    void fn_0054ba20(s32, s32, s32);
    s16 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_008cee70(s32, s32);
};

void fn_008ef240()
{
    u8 local_2d4__0[200];
    u8 local_400__0[300];
    s16 local_41a;
    s32 local_410;
    s32 local_40c;
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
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
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s8 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s16 v41;
    v41 = g_00aebdf0;
    *(s16 *)&local_410 = g_00ae3184;
    *(s16 *)&local_40c = v41;
    *(s8 *)&local_41a = 3;
    *(s8 *)((u8 *)&local_41a + 1) = 1;
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (v4 == 0) {
        v4 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    }
    v3 = *(s32 *)v4;
    v12 = *(s32 *)g_00ae23bc + *(s32 *)(v3 + 12) * 110;
    v11 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    fn_0041c790(v12, 0, 0);
    v40 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v40 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a9e98c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3394);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v39 = *(s32 *)(v40 + 57);
        fn_0053b640(v39, 1, (u32)&local_40c, (u32)&local_410);
        ((T *)(u32)g_00b74450)->fn_00803f30(*&local_410, *&local_40c, v39 + 4);
        if (*(s8 *)(v3 + 31) == 0) {
            fn_0053dba0(v12, (u32)local_400__0, 300, 1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ee00, (u32)local_400__0);
        } else {
            fn_0053dba0(v12, (u32)local_400__0, 300, 1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9edcc, (u32)local_400__0);
        }
        ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
        v2 = 405 / fn_005e5cd0(3);
        if (v11 == 1) {
            Date o_frame;
            v24 = 0;
            ((T *)g_00de1f54)->fn_008cee70(v3, (u32)(u8 *)&o_frame);
            ((T *)(u32)(u8 *)&o_frame)->fn_0054ba20((u32)local_2d4__0, 200, 255);
            v32 = ((Bits0_4 *)(v3 + 48))->field;
            if (v32 == (s8)v11) {
                v33 = club_of(v12);
                v35 = club_of(v12);
                v37 = club_of(v12);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ed14, *(s8 *)(v37 + 82), *(s8 *)(v35 + 82), 100, (u32)local_400__0, v33 + 56, (u32)local_2d4__0);
            } else {
                v19 = *(s32 *)g_00ae1050;
                if (v32 == 2) {
                    v20 = club_of(v12);
                    v22 = club_of(v12);
                    v25 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v12);
                    *(s32 *)g_00ae1080 = v25;
                    if (v25 != 0) {
                        v24 = *(s32 *)g_00ae23b4 + *(s32 *)(v25 + 4) * 581;
                    }
                    v26 = club_of(v12);
                    v28 = club_of(v12);
                    v30 = club_of(v12);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ec1c, *(s8 *)(v30 + 82), *(s8 *)(v28 + 82), 100, *(s8 *)(v26 + 82), *(s8 *)(v24 + 82), (u32)local_400__0, v22 + 56, (u32)local_2d4__0, v20 + 56);
                } else {
                    v13 = club_of(v12);
                    v15 = club_of(v12);
                    v17 = club_of(v12);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ebb8, *(s8 *)(v17 + 82), *(s8 *)(v15 + 82), (u32)local_400__0, v13 + 56);
                }
            }
        } else if (v11 == 35) {
            v5 = club_of(v12);
            v7 = club_of(v12);
            v9 = club_of(v12);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9eb44, *(s8 *)(v9 + 82), *(s8 *)(v7 + 82), (u32)local_400__0, v5 + 56);
        } else {
            if (v11 == 2) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9eb04, (u32)local_400__0);
                goto L78_l;
            }
            if (v11 == 28) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9eac0, (u32)local_400__0);
                goto L78_l;
            }
            if (v11 == 29) {
                if (*(s8 *)(v3 + 31) == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ea60, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v3 + 8) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v3 + 8) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)(v3 + 8) * 581 + 56, (u32)local_400__0);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ea20, (u32)local_400__0);
                }
            } else if (v11 == 27) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9e9c0, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v3 + 8) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v3 + 8) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)(v3 + 8) * 581 + 56, (u32)local_400__0);
            }
        }
    L78_l:;
        ;
        fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v2, 3, g_00ae3184, (u32)g_00de1f64, 0);
        fn_0075db00(4, 0);
        v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_41a, 1, 0, 1, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 2, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 3, 0);
    }
}
