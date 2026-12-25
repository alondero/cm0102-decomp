#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_0099c15c[];
extern "C" u8 g_0099c4a0[];
extern "C" u8 g_0099c838[];
extern "C" u8 g_0099c864[];
extern "C" u8 g_0099c874[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041c410(s32, s32, s32);
void fn_004b4850(s32, s32, u16, s32);
void fn_0053b7c0(s32, s32, s32);
s32 fn_005e5cd0(s16);
void fn_005e8290(s32, s32, s32);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_0090c310(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_007c6fc0 { u8 body[0x1c]; fn_007c6fc0(s32, s32, s32, s32, s32); };
struct T {
    void fn_00403320(s32);
    s16 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, s32, s32);
    s32 fn_006826d0(s32);
    void fn_006827d0(s32);
    void fn_007c70a0();
    void fn_007c7100(s32, u16, s32);
    void fn_007c7240(s32, s32, s32);
    void fn_007c7340(s32, s32, s32, s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_00804100(u16, s32, s32, s32, u16, s32, s32, u16, s32);
};

void fn_0049b990()
{
    u8 local_7dc__0[2000];
    u8 local_fac__0[2000];
    u8 frame[4];
    s16 local_11be;
    s32 local_11b4;
    s32 local_11b0;
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 v5;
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
    s16 v17;
    v11 = 0;
    *(s8 *)&local_11be = 3;
    *(s8 *)((u8 *)&local_11be + 1) = 10;
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099c15c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1bea);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    fn_0041c410(*(s32 *)(v7 + 4), 0, 0);
    fn_0053b7c0(*(s32 *)(v7 + 4), (u32)&local_11b4, (u32)&local_11b0);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_11b0, *&local_11b4, *(s32 *)(v7 + 4) + 4);
    v17 = *(s16 *)(v7 + 58);
    if (v17 != 0) {
        fn_004b4850((u32)local_fac__0, 2000, v17, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c874, (u32)local_fac__0);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c864);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0075db00(4, 0);
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 145, 615, 535, 1, 0, 1, 0, 2, 0, -1);
    *(s32 *)(v7 + 173) = 0;
    ((T *)v7)->fn_006827d0(0);
    v11 = (u32)new fn_007c6fc0(1, *(s16 *)(v7 + 62), *(s16 *)(v7 + 167), 1, (v9 != 0) + (v10 != 0));
    if (v10 != 0) {
        v14 = *(s8 *)(v10 + 17);
        ((T *)v11)->fn_007c7100(v14, g_00aebdec, *(s32 *)v10 + 56);
        v15 = 0;
        if (v14 > 0) {
            do {
                ((T *)v11)->fn_007c7240(0, v15, *(s8 *)(*(s32 *)(v10 + 9) + v15++) + 1);
            } while (v15 < v14);
        }
    }
    if (v9 != 0) {
        v12 = *(s8 *)(v9 + 17);
        ((T *)v11)->fn_007c7100(v12, g_00ae31a8, *(s32 *)v9 + 56);
        v13 = 0;
        if (v12 > 0) {
            do {
                ((T *)v11)->fn_007c7240(v10 != 0, v13, *(s8 *)(*(s32 *)(v9 + 9) + v13++) + 1);
            } while (v13 < v12);
        }
    }
    fn_0066f4e0((u32)local_fac__0, (u32)g_0099c4a0, (u32)g_00ad9c64);
    fn_0066f4e0((u32)local_7dc__0, (u32)g_0099c838, (u32)g_00ad9c64);
    ((T *)v11)->fn_007c7340(115, 150, 605, 530, (u32)local_fac__0, (u32)local_7dc__0);
    if (v11 != 0) {
        ((T *)v11)->fn_007c70a0();
        fn_00944c94(v11);
    }
    v5 = 380 / fn_005e5cd0(2);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(620, 145, 780, 535, 2, (u32)&local_11be, v5, 0, 1, 0, -1);
    if (*(s16 *)(v7 + 62) > 0) {
        v6 = 0;
        do {
            v8 = ((T *)v7)->fn_006826d0(v6);
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, v6, 48, g_00aebe04, 12, 1, g_00ae3184, fn_0090c310(*(s8 *)(v8 + 4) + 1, 3), 1, v8);
            if (v8 == v10) {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, *(s32 *)v8 + 56);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, v6, 2, 0, 1, 2, g_00aebdec, (u32)g_00de1f64, 1, v8);
            } else if (v8 == v9) {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, *(s32 *)v8 + 56);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, v6, 2, 0, 1, 2, g_00ae31a8, (u32)g_00de1f64, 1, v8);
            } else {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, *(s32 *)v8 + 56);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, v6, 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64, 1, v8);
            }
            v6 = v6 + 1;
        } while (v6 < *(s16 *)(v7 + 62));
    } else {
        v6 = 0;
    }
    v4 = v5;
    if (v6 < v4) {
        do {
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v6, 2, 0, 1, 2, g_00ae3184, 0);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, v6, 2, 0, 1, 2, g_00ae3184, 0);
            v6 = v6 + 1;
        } while (v6 < v4);
    }
    v3 = ((T *)(u32)g_00b74450)->fn_007febb0();
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, v3 == 0);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    if (v1 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + v1 * 3057 + 4))->fn_00403320(v2);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(4, v1, 0);
}
