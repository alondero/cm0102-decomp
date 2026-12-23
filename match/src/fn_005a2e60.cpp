#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_009ca010[];
extern "C" u8 g_009ca078[];
extern "C" u8 g_009ca080[];
extern "C" u8 g_009ca08c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
void fn_0041bfb0();
void fn_0041c100(s32, s32, s32);
void fn_0041c250(s32, s32, s32);
void fn_0041c790(s32, s32, s32);
void fn_005a30f0(s32, s32);
void fn_005a35b0(s32, s32);
void fn_005a3af0(s32, s32);
void fn_005a4060(s32, s32);
void fn_005ed780(s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_00839570();
s32 fn_00839590(s32);
struct T {
    void fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s8 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
};

void fn_005a2e60()
{
    s32 local_14c8;
    s32 local_14c4;
    s32 v1;
    u32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    fn_004568f0_005a53c0 o_frame[25];
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    ((T *)(u32)g_00b74450)->fn_00803f30(fn_00839590(0), fn_00839590(1), fn_00839570());
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)((u8 *)&o_frame + 4), (u32)g_009ca010);
    *(s32 *)((u8 *)&o_frame + 204) = 1;
    *(s32 *)((u8 *)&o_frame + 208) = 1;
    fn_0066f4e0((u32)((u8 *)&o_frame + 216), (u32)g_009ca08c);
    *(s32 *)((u8 *)&o_frame + 416) = 1;
    *(s32 *)((u8 *)&o_frame + 420) = 2;
    fn_0066f4e0((u32)((u8 *)&o_frame + 428), (u32)g_009ca080);
    *(s32 *)((u8 *)&o_frame + 628) = 1;
    *(s32 *)((u8 *)&o_frame + 632) = 3;
    fn_0066f4e0((u32)((u8 *)&o_frame + 640), (u32)g_009ca078);
    *(s32 *)((u8 *)&o_frame + 840) = 1;
    *(s32 *)((u8 *)&o_frame + 844) = 4;
    *&local_14c8 = 80;
    *&local_14c4 = 545;
    fn_005ed780((u32)(u8 *)&o_frame, 4, v3, (u32)&local_14c8, (u32)&local_14c4, 1);
    v2 = v3 - 1;
    switch ((s32)v2) {
    case 0:
        fn_0041c100(0, 0, 0);
        fn_005a30f0(*&local_14c8, *&local_14c4);
        break;
    case 1:
        fn_0041c250(0, 0, 0);
        fn_005a35b0(*&local_14c8, *&local_14c4);
        break;
    case 2:
        fn_0041c790(0, 0, 0);
        fn_005a3af0(*&local_14c8, *&local_14c4);
        break;
    case 3:
        fn_0041c790(0, 0, 0);
        fn_005a4060(*&local_14c8, *&local_14c4);
        break;
    default:
        fn_0041bfb0();
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, *&local_14c8, 780, *&local_14c4, 1, 0, 1, 0, 2, 0, -1);
        break;
    }
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, ((T *)(u32)g_00b74450)->fn_007febb0() == 0);
}
