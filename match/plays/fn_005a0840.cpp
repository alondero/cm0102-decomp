#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_00990f4c[];
extern "C" u8 g_009c9eb4[];
extern "C" u8 g_009c9ee4[];
extern "C" u8 g_009c9f10[];
extern "C" u8 g_009c9f1c[];
extern "C" u8 g_009c9f40[];
extern "C" u8 g_009c9f4c[];
extern "C" u8 g_009c9f58[];
extern "C" u8 g_009c9f64[];
extern "C" u8 g_009c9f6c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_0041c100(s32, s32, s32);
void fn_0041c250(s32, s32, s32);
s32 fn_0053b900(s32);
void fn_005a1030(s32, s32);
void fn_005a1480(s32, s32);
void fn_005a1990(s32, s32);
void fn_005a1e10(s32, s32);
void fn_005a2250(s32, s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed780(s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_006177f0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
void fn_00765010(s32, s32, s32);
s32 fn_00839570();
s16 fn_00839590(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
void fn_00540080();
struct T {
    void fn_004567a0(s32, s32);
    s32 fn_004567f0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_005a0840()
{
    u8 whole_frame[5960];




    s32 v1;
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
    u32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s16 v30;
    s32 v31;
    fn_004568f0_005a53c0 o_frame[25];
    *&(*(s32 *)(whole_frame + 0)) = 80;
    *&(*(s32 *)(whole_frame + 4)) = 545;
    v23 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v22 = (u8)v23;
    v29 = ((T *)(u32)g_00b74450)->fn_007ff010(19);
    if (v29 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c9f6c);
    } else {
        v31 = fn_00839570();
        strcpy((s8 *)g_00de1f64, (s8 *)v31);
    }
    v30 = fn_00839590(1);
    ((T *)(u32)g_00b74450)->fn_00803f30(fn_00839590(0), v30, (u32)g_00de1f64);
    fn_0075db00(4, 0);
    v24 = 0;
    if (v29 != 2) {
        if (v29 != 1) {
            fn_0066f4e0((u32)((u8 *)&o_frame + 4), (u32)g_009c9f64);
            *(s32 *)((u8 *)&o_frame + 204) = 1;
            *(s32 *)((u8 *)&o_frame + 208) = 1;
            fn_0066f4e0((u32)((u8 *)&o_frame + 216), (u32)g_009c9f58);
            v24 = 2;
            *(s32 *)((u8 *)&o_frame + 416) = 1;
            *(s32 *)((u8 *)&o_frame + 420) = 2;
        }
        v28 = v24 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame + 4) + v28, (u32)g_009c9f4c);
        v24 = v24 + 1;
        *(s32 *)((u32)((u8 *)&o_frame + 204) + v28) = 1;
        *(s32 *)((u32)((u8 *)&o_frame + 208) + v28) = 3;
        v27 = v24 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame + 4) + v27, (u32)g_00990f4c);
        v24 = v24 + 1;
        *(s32 *)((u32)((u8 *)&o_frame + 204) + v27) = 1;
        *(s32 *)((u32)((u8 *)&o_frame + 208) + v27) = 4;
        v26 = v24 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame + 4) + v26, (u32)g_009c9f40);
        v24 = v24 + 1;
        *(s32 *)((u32)((u8 *)&o_frame + 204) + v26) = 1;
        *(s32 *)((u32)((u8 *)&o_frame + 208) + v26) = 5;
        v25 = v24 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame + 4) + v25, (u32)g_009c9f1c, (u32)g_00ad9c64);
        *(s32 *)((u32)((u8 *)&o_frame + 204) + v25) = 1;
        *(s32 *)((u32)((u8 *)&o_frame + 208) + v25) = 6;
        fn_005ed780((u32)(u8 *)&o_frame, v24 + 1, v23, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 1);
    } else {
        v22 = 1;
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 1, 0);
    }
    v21 = (s8)v22 - 1;
    switch ((s32)v21) {
    case 0:
        fn_0041c100(0, 0, 0);
        v9 = *&(*(s32 *)(whole_frame + 4));
        v11 = *&(*(s32 *)(whole_frame + 0));
        *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 8) = v9;
        *(s8 *)(*(u8 (*)[12])(whole_frame + 16)) = 5;
        *(s8 *)((*(u8 (*)[12])(whole_frame + 16)) + 1) = 1;
        *(s8 *)((*(u8 (*)[12])(whole_frame + 16)) + 2) = 5;
        *(s8 *)((*(u8 (*)[12])(whole_frame + 16)) + 3) = 1;
        v17 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        if (v17 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009c9eb4, v17, v17, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 355);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v17);
                *(s32 *)g_00b67a34 = v17;
            }
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c9f10);
        v20 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(110, v11, 235, v11 + 20, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        fn_00765010(v20, 2, v17);
        v11 = v11 + 25;
        fn_006177f0(v17, (u32)(*(u8 (*)[100])(whole_frame + 36)), 100, 18);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c9ee4, *(s8 *)(v17 + 30), *(s8 *)(v17 + 30), (u32)(*(u8 (*)[100])(whole_frame + 36)));
        ((T *)(u32)g_00b74450)->fn_00803fd0(110, v11, 780, v11 + 35, 2, 0, 12, 3, g_00aebdec, (u32)g_00de1f64, 1);
        v10 = v11 + 40;
        v3 = fn_00944e46(*(s32 *)g_00ae235c * 4);
        if (v3 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009c9eb4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 388);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v19 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350;
            *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4) = 0;
            if (v19 > 0) {
                v12 = 0;
                v16 = v3;
                do {
                    v14 = v12 * 581 + *(s32 *)g_00ae23b4;
                    if (fn_0053b900(v14) != 0) {
                        v18 = *(s32 *)(v14 + 83);
                        if (v18 != 0 && *(s32 *)(v18 + 113) == v17) {
                            v13 = *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4) + 1;
                            *(s32 *)v16 = v14;
                            v16 = v16 + 4;
                            *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4) = v13;
                        }
                    }
                    v12 = v12 + 1;
                } while (v12 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350);
                v9 = *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 8);
            }
            fn_00945333(v3, *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4), 4, (u32)fn_00540080);
            *(s8 *)((*(u8 (*)[12])(whole_frame + 16)) + 8) = (v9 - v10 - 16) / fn_005e5cd0(3);
            v2 = ((T *)(u32)g_00b74450)->fn_004567f0(110, v10, 780, v9, 4, (u32)(*(u8 (*)[12])(whole_frame + 16)), *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 8), 0, 2, 0, -1);
            v4 = *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4);
            v5 = 0;
            v8 = 0;
            if (v4 > 0) {
                v7 = v3;
                do {
                    v6 = *(s32 *)v7;
                    if (fn_00600a50(v6, 0, 1, 0, 0) != 0) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v6 + 56);
                        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v5, v8, 1, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 2005, v6);
                    } else {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v6 + 56);
                        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v5, v8, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 2005, v6);
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v2, v5 + 1, v8, 1, 0, 12, 2, g_00aebdec, *(s32 *)(*(s32 *)(v6 + 83) + 113) + 31);
                    v5 = v5 + 2;
                    if (v5 > 2) {
                        v5 = 0;
                        v8 = v8 + 1;
                    }
                    v7 = v7 + 4;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
            fn_009452ca(v3);
            ((T *)(u32)g_00b74450)->fn_004567a0(v2, ((T *)(u32)g_00b74450)->fn_007ff010(2));
            ((T *)(u32)g_00b74450)->fn_007ff270(3, (s16)v2, 0);
        }
        break;
    case 1:
        fn_0041c100(0, 0, 0);
        fn_005a1030(*&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 4)));
        break;
    case 2:
        fn_0041c250(0, 0, 0);
        fn_005a1480(*&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 4)));
        break;
    case 3:
        fn_0041c250(0, 0, 0);
        fn_005a1990(*&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 4)));
        break;
    case 4:
        fn_0041c250(0, 0, 0);
        fn_005a1e10(*&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 4)));
        break;
    case 5:
        fn_0041c250(0, 0, 0);
        fn_005a2250(*&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 4)));
        break;
    default:
        fn_0041bfb0();
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, *&(*(s32 *)(whole_frame + 0)), 780, *&(*(s32 *)(whole_frame + 4)), 1, 0, 1, 0, 2, 0, -1);
        break;
    }
    v1 = ((T *)(u32)g_00b74450)->fn_007febb0();
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, v1 == 0);
}
