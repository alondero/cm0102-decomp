#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0098a1a0[];
extern "C" u8 g_00990f7c[];
extern "C" u8 g_00a36cf8[];
extern "C" u8 g_00a36d60[];
extern "C" u8 g_00a36de4[];
extern "C" u8 g_00a36e70[];
extern "C" u8 g_00a36ee4[];
extern "C" u8 g_00a36f5c[];
extern "C" u8 g_00a36fc4[];
extern "C" u8 g_00a3704c[];
extern "C" u8 g_00a370d4[];
extern "C" u8 g_00a37160[];
extern "C" u8 g_00a371e8[];
extern "C" u8 g_00a37264[];
extern "C" u8 g_00a372e8[];
extern "C" u8 g_00a37374[];
extern "C" u8 g_00a373e4[];
extern "C" u8 g_00a3745c[];
extern "C" u8 g_00a374e4[];
extern "C" u8 g_00a37554[];
extern "C" u8 g_00a375c8[];
extern "C" u8 g_00a3766c[];
extern "C" u8 g_00a376dc[];
extern "C" u8 g_00a37740[];
extern "C" u8 g_00a377b4[];
extern "C" u8 g_00a37810[];
extern "C" u8 g_00a3787c[];
extern "C" u8 g_00a378dc[];
extern "C" u8 g_00a37954[];
extern "C" u8 g_00a379b0[];
extern "C" u8 g_00a37a3c[];
extern "C" u8 g_00a37ab4[];
extern "C" u8 g_00a37b1c[];
extern "C" u8 g_00a37b9c[];
extern "C" u8 g_00a37bf8[];
extern "C" u8 g_00a37c6c[];
extern "C" u8 g_00a37ccc[];
extern "C" u8 g_00a37d44[];
extern "C" u8 g_00a37d90[];
extern "C" u8 g_00a37df4[];
extern "C" u8 g_00a37e58[];
extern "C" u8 g_00a37ed0[];
extern "C" u8 g_00a37f24[];
extern "C" u8 g_00a37f90[];
extern "C" u8 g_00a37fe0[];
extern "C" u8 g_00a38044[];
extern "C" u8 g_00a38090[];
extern "C" u8 g_00a380f4[];
extern "C" u8 g_00a38164[];
extern "C" u8 g_00a381e0[];
extern "C" s8 g_00ad9c64;
extern "C" u8 g_00ae23b4[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" s32 g_00b6b7c8;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_004ae660(s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00735160(s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s16 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

#pragma pack(push, 1)
struct Marks { u8 mark[2]; s32 value; };
#pragma pack(pop)

void fn_007423c0()
{
    u8 whole_frame[256];
    u8 name[200];

    Marks marks;
    Marks foot;


    s16 v1;
    s32 v2;
    s8 v3;
    s16 v4;
    s16 v5;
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
    u32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    Text o_frame(0);
    name[0] = g_00ad9c64;
    memset((s32 *)(name + 1), 0, 199);
    foot.mark[0] = 3;
    foot.mark[1] = 1;
    marks.mark[0] = 2;
    marks.mark[1] = 17;
    *(s32 *)(*(u8 (*)[6])(whole_frame + 4)) = 0;
    v12 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    foot.value = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    v22 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    marks.value = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    v21 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    v11 = v12 * 581;
    v20 = v11 + *(s32 *)g_00ae23b4;
    if (v10 > -1) {
        fn_0053e140(v22, marks.value, v21, (u32)name, 400, 1, v10);
    }
    fn_0041c250(v20, 0, 0);
    fn_0075db00(4, 0);
    fn_0053b640(v20, 1, (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 24)));
    fn_0053dba0(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768), (u32)g_00de1f64, 2000, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 40)), (u32)g_00de1f64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a381e0);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    *(s8 *)&marks.value = 405 / fn_005e5cd0(3);
    v7 = marks.value;
    v9 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 7, (u32)&marks, v7, 0, 2, 0, -1);
    v19 = foot.value - 1;
    switch ((s32)v19) {
    case 129:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a38164, (u32)name);
        goto L84_l;
    case 59:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a380f4);
        goto L84_l;
    case 62:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a38090, (u32)name);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a38044);
        goto L84_l;
    case 94:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37fe0, (u32)name);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37f90);
        goto L84_l;
    case 95:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37f24, (u32)name);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37ed0);
        goto L84_l;
    case 65:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37e58, (u32)name);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37df4);
        goto L84_l;
    case 66:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37d90, (u32)name);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37d44);
        goto L84_l;
    case 67:
        v17 = *(s32 *)g_00ae23b4;
        v18 = *(s8 *)(v11 + v17 + 82);
        v16 = v11 + v17 + 56;
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37ccc, v18, v18, (u32)name, v16);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37c6c, v18, v18, v16);
        goto L84_l;
    case 89:
        v14 = *(s32 *)g_00ae23b4;
        v15 = *(s8 *)(v11 + v14 + 82);
        v13 = v11 + v14 + 56;
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37bf8, v15, v15, (u32)name, v13);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37b9c, v15, v15, v13);
        goto L84_l;
    case 91:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37b1c, *(s8 *)(v11 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v11 + *(s32 *)g_00ae23b4 + 82), (u32)name, v11 + *(s32 *)g_00ae23b4 + 56);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37ab4, *(s8 *)(*(s32 *)(*(s32 *)(v11 + *(s32 *)g_00ae23b4 + 83) + 113) + 30), *(s8 *)(*(s32 *)(*(s32 *)(v11 + *(s32 *)g_00ae23b4 + 83) + 113) + 30), *(s32 *)(*(s32 *)(v11 + *(s32 *)g_00ae23b4 + 83) + 113) + 4);
        goto L84_l;
    case 60:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37a3c);
        goto L84_l;
    case 81:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a379b0, (u32)name);
        goto L84_l;
    case 90:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37954);
        goto L84_l;
    case 96:
    case 97:
    case 98:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a378dc, (u32)name);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a3787c);
        goto L84_l;
    case 92:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37740, (u32)name);
        } else {
            goto L50_l;
        }
        break;
    case 63:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37810, (u32)name);
            goto L84_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a377b4);
        goto L84_l;
    case 64:
        if (v10 > -1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37740, (u32)name);
        } else {
            goto L50_l;
        }
        break;
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a3766c, 100, (u32)name);
        goto L83_l;
    case 11:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a375c8, (u32)name);
        goto L84_l;
    case 0:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37554, 100, (u32)name);
        goto L83_l;
    case 8:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a374e4, (u32)name);
        goto L84_l;
    case 36:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a3745c, 100, (u32)name);
        goto L83_l;
    case 29:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a373e4, (u32)name);
        goto L84_l;
    case 31:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37374, (u32)name);
        goto L84_l;
    case 30:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a372e8, (u32)name);
        goto L84_l;
    case 32:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37264, (u32)name);
        goto L84_l;
    case 33:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a371e8, (u32)name);
        goto L84_l;
    case 7:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a37160, 100, (u32)name);
        goto L83_l;
    case 5:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a370d4, (u32)name);
        goto L84_l;
    case 6:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a3704c, 100, (u32)name);
        goto L83_l;
    case 34:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a36fc4, 100, (u32)name);
        goto L83_l;
    case 12:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a36f5c, 100, (u32)name);
        goto L83_l;
    case 16:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a36ee4, 100, (u32)name);
        goto L83_l;
    case 2:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a36e70, 100, (u32)name);
        goto L83_l;
    case 18:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a36de4, 100, (u32)name);
        goto L83_l;
    case 9:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a36d60, 100, (u32)name);
        goto L83_l;
    default:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a36cf8, 100, (u32)name);
        goto L83_l;
    }
    goto L84_l;
L50_l:;
    ;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a376dc);
L83_l:;
    ;
L84_l:;
    ;
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    v8 = g_00ae3184;
    *(s32 *)(*(u8 (*)[6])(whole_frame + 4)) = 0;
    ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v9, 110, 780, (u32)(*(u8 (*)[6])(whole_frame + 4)), 3, v8, 0, 0);
    *(s32 *)(*(u8 (*)[6])(whole_frame + 4)) += 2;
    v5 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 2, (u32)&marks, v7, 0, 1, 0, -1);
    v3 = 1;
    *(s8 *)&marks.value = 1;
    do {
        ((T *)g_00b6b7c8)->fn_00735160(foot.value, marks.value, (u32)g_00de1f64, 2000);
        if (v2 != v3) {
            v4 = ((T *)(u32)g_00b74450)->fn_008040a0(v5, 1, *(s32 *)(*(u8 (*)[6])(whole_frame + 4)), 1, 0, 1, 3, g_00ae317e, (u32)g_00de1f64, 0x1485, v3);
        } else {
            v4 = ((T *)(u32)g_00b74450)->fn_008040a0(v5, 1, *(s32 *)(*(u8 (*)[6])(whole_frame + 4)), 1, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 0x1485, v3);
        }
        if (v3 == 1) {
            ((T *)(u32)g_00b74450)->fn_007ff270(8, v4, 0);
        }
        v3 = v3 + 1;
        *(s32 *)(*(u8 (*)[6])(whole_frame + 4)) += 1;
        *(s8 *)&marks.value = v3;
    } while (v3 <= 3);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&foot, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 0x109c, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990f7c);
    if (v2 == 0) {
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 0x109b, 0);
    } else {
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 0x109b, 0);
    }
}
