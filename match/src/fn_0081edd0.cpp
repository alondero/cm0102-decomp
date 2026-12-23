#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_00a80220[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a804c0[];
extern "C" u8 g_00a804d4[];
extern "C" u8 g_00a804ec[];
extern "C" u8 g_00a80508[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31a8[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_005ed300(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    s32 fn_007fec60(s32);
    void fn_00803f30(s16, s16, s32);
    void fn_00803f80(s32, s32);
};

void fn_0081edd0()
{
    fn_004568f0_005a53c0 o_frame[4];
    fn_0041bfb0();
    fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s16 *)g_00ae31a8, *(s16 *)g_00ae3184, (u32)g_00dd70a8);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80220);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    fn_0066f4e0((u32)((u8 *)&o_frame + 4), (u32)g_00a80508);
    *(s32 *)((u8 *)&o_frame + 204) = 16;
    fn_0066f4e0((u32)((u8 *)&o_frame + 216), (u32)g_00a804ec);
    *(s32 *)((u8 *)&o_frame + 416) = 17;
    fn_0066f4e0((u32)((u8 *)&o_frame + 428), (u32)g_00a804d4);
    *(s32 *)((u8 *)&o_frame + 628) = 18;
    fn_0066f4e0((u32)((u8 *)&o_frame + 640), (u32)g_00a804c0);
    *(s32 *)((u8 *)&o_frame + 840) = 19;
    fn_005ed300(110, 145, 780, 535, 2, 6, 3, 4, (u32)(u8 *)&o_frame, 0, 0);
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, 0);
}
