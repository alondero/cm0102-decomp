#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00988078[];
extern "C" u8 g_00988088[];
extern "C" u8 g_00988090[];
extern "C" u8 g_0099c15c[];
extern "C" u8 g_0099c3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2c90;
extern "C" s16 g_00ae2c92;
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0049db00(s32, s32, s32, s32);
void fn_004bffc0(s32, s32, s32, s32, s32);
void fn_004c0520(s32);
s32 fn_005e5ad0(s32, s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s32); };
struct T {
    void fn_00403320(s32);
    Date fn_00417c10(s32);
    s32 fn_0048d410(s32, s32);
    void fn_0054ba20(s32, s32, s32);
    void fn_0054bef0(s32, s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_005acee0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_00493ee0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[2616];
    u32 o_frame_0_2_3_plain[2];
    u32 o_frame_0_plain[2];










    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    List o_frame_34;
    *(s8 *)(*(u8 (*)[9])(whole_frame + 40)) = 3;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 1) = 2;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 2) = 18;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 3) = 1;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 4) = 4;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 5) = 1;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 6) = 18;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 7) = 2;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 40)) + 8) = 3;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099c15c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2805);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *&(*(s32 *)(whole_frame + 24)) = ((T *)(u32)g_00b74450)->fn_007ff010(17);
        *&(*(s32 *)(whole_frame + 8)) = ((T *)(u32)g_00b74450)->fn_007ff010(18);
        *&(*(s32 *)(whole_frame + 56)) = ((T *)(u32)g_00b74450)->fn_007ff010(19);
        *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = ((T *)(u32)g_00b74450)->fn_007ff010(20);
        *&(*(s32 *)(whole_frame + 52)) = ((T *)(u32)g_00b74450)->fn_007ff010(21);
        *&(*(s32 *)(whole_frame + 28)) = ((T *)(u32)g_00b74450)->fn_007ff010(22);
        *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = ((T *)(u32)g_00b74450)->fn_007ff010(23);
        if (*(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) == 0) {
            if (*(s16 *)&(*(s32 *)(whole_frame + 8)) == 0) {
                v19 = g_00ae2c92;
                *&(*(s32 *)(whole_frame + 24)) = g_00ae2c90;
                *(s16 *)&(*(s32 *)(whole_frame + 8)) = v19;
            }
            v16 = (u32)new fn_0068d020();
            *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = v16;
            ((T *)(u32)g_00b74450)->fn_007ff270(23, v16, 0);
            v12 = 1;
            v17 = *(s32 *)(a1 + 4);
            *&(*(s8 *)(whole_frame + 7)) = 0;
            if (((T *)g_00ae2a58)->fn_005acee0((u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s8 *)(whole_frame + 7)), 1, *(s32 *)v17, -1, -1, -1, -1, -1, -1, -1, -2, v16, 0, -2, -1, 1) == 0) {
                *&(*(s32 *)(whole_frame + 8)) = 1;
            } else {
                fn_004c0520(v16);
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(17, (u16)*&(*(s32 *)(whole_frame + 24)), 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(18, (u16)*&(*(s32 *)(whole_frame + 8)), 0);
        } else {
            v12 = 1;
        }
        if (*(s16 *)&(*(s32 *)(whole_frame + 8)) == (s16)v12) {
            *(s8 *)&o_frame_0_plain = (a3 - a2 - 16) / fn_005e5cd0(3);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c3dc);
            fn_005ed070(110, a2, 780, a3, 2, 0, (u8)*(s32 *)&o_frame_0_plain, 3, g_00ae3184, (u32)g_00de1f64, 0);
        } else {
            if (*(s16 *)(*(u8 (*)[8])(whole_frame + 32)) == 0) {
                Date o_frame_0(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 8)));
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(v12)));
                *&(*(s32 *)(whole_frame + 56)) = *(s32 *)&o_frame_0;
                v15 = *(s32 *)(a1 + 4);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = *(s32 *)((u8 *)&o_frame_0 + 2);
                *&(*(s8 *)(whole_frame + 7)) = 2;
                if (((T *)g_00ae2a58)->fn_005acee0((u32)(*(u8 (*)[8])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 56)), (u32)&(*(s8 *)(whole_frame + 7)), 0, *(s32 *)v15, -1, -1, -1, -1, -1, -1, -1, -1, (u32)(u8 *)&o_frame_34, 0, -2, -1, v12) == 0) {
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = v12;
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(19, (u16)*&(*(s32 *)(whole_frame + 56)), 0);
                ((T *)(u32)g_00b74450)->fn_007ff270(20, (u16)*(s32 *)(*(u8 (*)[8])(whole_frame + 32)), 0);
            }
            if (*(s16 *)&(*(s32 *)(whole_frame + 28)) == 0) {
                Date o_frame_0_2(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 8)));
                ((T *)(u32)(u8 *)&o_frame_0_2)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0_2)->fn_0054c5b0(v12)));
                *&(*(s32 *)(whole_frame + 52)) = *(s32 *)&o_frame_0_2;
                v14 = *(s32 *)(a1 + 4);
                *&(*(s32 *)(whole_frame + 28)) = *(s32 *)((u8 *)&o_frame_0_2 + 2);
                *&(*(s8 *)(whole_frame + 7)) = 0;
                if (((T *)g_00ae2a58)->fn_005acee0((u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 52)), (u32)&(*(s8 *)(whole_frame + 7)), v12, *(s32 *)v14, -1, -1, -1, -1, -1, -1, -1, -1, (u32)(u8 *)&o_frame_34, 0, -2, -1, v12) == 0) {
                    *&(*(s32 *)(whole_frame + 28)) = v12;
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(21, (u16)*&(*(s32 *)(whole_frame + 52)), 0);
                ((T *)(u32)g_00b74450)->fn_007ff270(22, (u16)*&(*(s32 *)(whole_frame + 28)), 0);
            }
            v13 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a2, 360, a2 + 20, 2, 0, v12, 0, v12, 0, -1);
            fn_0066f4e0((u32)(*(u8 (*)[2000])(whole_frame + 604)), (u32)g_00988078);
            fn_00944c9f((u32)g_00de1f64, (u32)g_00988090, (u32)(*(u8 (*)[2000])(whole_frame + 604)));
            if (*(u16 *)(*(u8 (*)[8])(whole_frame + 32)) > (u16)v12) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v13, 0, 0, 48, g_00ae317e, 12, v12, g_00ae3184, (u32)g_00de1f64, 16, 0);
            } else {
                ((T *)(u32)g_00b74450)->fn_00804100(v13, 0, 0, 48, g_00ae317e, 44, v12, g_00ae3184, (u32)g_00de1f64);
            }
            fn_0066f4e0((u32)(*(u8 (*)[2000])(whole_frame + 604)), (u32)g_00988078);
            fn_00944c9f((u32)g_00de1f64, (u32)g_00988088, (u32)(*(u8 (*)[2000])(whole_frame + 604)));
            if (*(u16 *)&(*(s32 *)(whole_frame + 28)) > (u16)v12) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v13, v12, 0, 48, g_00ae317e, 12, v12, g_00ae3184, (u32)g_00de1f64, 17, 0);
            } else {
                ((T *)(u32)g_00b74450)->fn_00804100(v13, v12, 0, 48, g_00ae317e, 44, v12, g_00ae3184, (u32)g_00de1f64);
            }
            a2 = a2 + 25;
            if (*(s16 *)&(*(s32 *)(whole_frame + 8)) == g_00ae2c92) {
                Date o_frame_0_2_3(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 8)));
                ((T *)(u32)(u8 *)&o_frame_0_2_3)->fn_0054bef0((u32)g_00de1f64, 2000, 255);
            } else {
                ;
                ((T *)(u32)(u8 *)(u32)&(Date(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 8)))))->fn_0054ba20((u32)g_00de1f64, 2000, 255);
            }
            ((T *)(u32)g_00b74450)->fn_00803fd0(110, a2, 780, a2 + 35, 2, 0, 12, 3, g_00aebdec, (u32)g_00de1f64, v12);
            v11 = a2 + 40;
            *(s8 *)&o_frame_0_2_3_plain = (a3 - v11 - 16) / fn_005e5cd0(3);
            v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v11, 780, a3, 9, (u32)(*(u8 (*)[9])(whole_frame + 40)), *(s32 *)&o_frame_0_2_3_plain, 0, 2, 0, -1);
            v10 = *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4);
            *&(*(s32 *)(whole_frame + 12)) = 0;
            v9 = 0;
            *(s32 *)(v10 + 10) = *(s32 *)(v10 + 2);
            v5 = ((T *)v10)->fn_0068d1b0();
            if (v5 != 0) {
                do {
                    if ((v9 == 0 || *(s16 *)(v5 + 50) != *(s16 *)(v9 + 50) || *(s16 *)(v5 + 48) != *(s16 *)(v9 + 48)) && (*(s16 *)(v5 + 50) != 0 || *(s16 *)(v5 + 48) != 0)) {
                        if (v9 != 0) {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, *&(*(s32 *)(whole_frame + 12)), 1, 0, 1, 1, g_00ae3184, 0);
                            *&(*(s32 *)(whole_frame + 12)) += 1;
                        }
                        fn_004bffc0(*(s16 *)(v5 + 50), *(s16 *)(v5 + 48), (u32)g_00de1f64, 2000, 0);
                        v8 = fn_005e5ad0(3, (u32)g_00de1f64) + 115;
                        if (v8 >= 753) {
                            v8 = 753;
                        }
                        if (((T *)a1)->fn_0048d410(*(s8 *)(v5 + 66), *(s16 *)(v5 + 52)) != 0) {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 115, 0, v8, 0, 0, *&(*(s32 *)(whole_frame + 12)), 1, 0, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 0, 18, *(s16 *)(v5 + 52) + *(s8 *)(v5 + 66) * 1000 + 1000, v1);
                        } else {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 115, 0, v8, 0, 0, *&(*(s32 *)(whole_frame + 12)), 1, 0, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 0, 0, 0, v1);
                        }
                        v6 = g_00aebdec;
                        v7 = *&(*(s32 *)(whole_frame + 12)) += 1;
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 115, 0, v8, 0, 0, v7, 0xc400, v6, 0, 0, 0, 0, 0, 0, 0, 0, v1);
                        *&(*(s32 *)(whole_frame + 12)) += 1;
                    }
                    fn_0049db00(v5, v1, (u32)&(*(s32 *)(whole_frame + 12)), 19);
                    v4 = ((T *)*(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4))->fn_0068d1b0();
                    v9 = v5;
                    v5 = v4;
                } while (v4 != 0);
            }
            v3 = ((T *)(u32)g_00b74450)->fn_007ff010(24);
            v2 = (u32)g_00b74c4c + g_00b77c7a * 768;
            if ((s16)v1 != -1) {
                ((T *)((s16)v1 * 3057 + *(s32 *)v2 + 4))->fn_00403320(v3);
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(25, (s16)v1, 0);
        }
    }
}
