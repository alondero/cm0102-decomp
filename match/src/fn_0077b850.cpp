#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_009d025c[];
extern "C" u8 g_00a64a24[];
extern "C" u8 g_00a64b24[];
extern "C" u8 g_00a64c24[];
extern "C" u8 g_00a64e30[];
extern "C" u8 g_00a65020[];
extern "C" u8 g_00a65188[];
extern "C" u8 g_00a65384[];
extern "C" u8 g_00a65398[];
extern "C" u8 g_00a653a8[];
extern "C" u8 g_00a653bc[];
extern "C" u8 g_00a653fc[];
extern "C" u8 g_00a6541c[];
extern "C" u8 g_00a6543c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0053b640(s32, s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_005ed780(s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
};

void fn_0077b850()
{
    s32 local_370;
    s32 local_36c;
s32 local_368;
    s32 local_364;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    fn_004568f0_005a53c0 o_frame[4];
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v7 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    v6 = *(s32 *)(v7 + 57) != 0 ? *(s32 *)(v7 + 57) : *(s32 *)g_00ae23b4 + *(s32 *)g_009d025c * 581;
    fn_0075db00(4, 0);
    fn_0053b640(v6, 1, (u32)&local_368, (u32)&local_364);
    if (*(s32 *)(v7 + 57) != 0) {
        ((T *)(u32)g_00b74450)->fn_00803f30(*&local_364, *&local_368, v6 + 4);
    } else {
        ((T *)(u32)g_00b74450)->fn_00803f30(*&local_364, *&local_368, (u32)g_00a6543c);
    }
    if (v3 == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6541c);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a653fc);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    *&local_36c = 140;
    *&local_370 = 545;
    fn_0066f4e0((u32)((u8 *)&o_frame + 4), (u32)g_00a653bc, (u32)g_00ad9c64);
    *(s32 *)((u8 *)&o_frame + 204) = 1;
    *(s32 *)((u8 *)&o_frame + 208) = 1;
    fn_0066f4e0((u32)((u8 *)&o_frame + 216), (u32)g_00a653a8);
    *(s32 *)((u8 *)&o_frame + 416) = 1;
    *(s32 *)((u8 *)&o_frame + 420) = 2;
    fn_0066f4e0((u32)((u8 *)&o_frame + 428), (u32)g_00a65398);
    *(s32 *)((u8 *)&o_frame + 628) = 1;
    *(s32 *)((u8 *)&o_frame + 632) = 3;
    fn_0066f4e0((u32)((u8 *)&o_frame + 640), (u32)g_00a65384);
    *(s32 *)((u8 *)&o_frame + 840) = 1;
    *(s32 *)((u8 *)&o_frame + 844) = 4;
    fn_005ed780((u32)(u8 *)&o_frame, 4, v2, (u32)&local_36c, (u32)&local_370, 1);
    if (v2 == 1) {
        if (v3 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a65188);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a65020);
        }
        fn_005ed070(110, *&local_36c, 780, *&local_370, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    } else {
        if (v2 == 3) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64e30);
        } else {
            if (v2 == 4) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64c24);
            } else {
                if (v2 != 2) {
                    goto L31_l;
                }
                if (fn_0066f4d0() == 0) {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a64b24);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64a24);
                }
            }
        }
        fn_005ed070(110, *&local_36c, 780, *&local_370, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    }
L31_l:;
    ;
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, ((T *)(u32)g_00b74450)->fn_007febb0() == 0);
}
