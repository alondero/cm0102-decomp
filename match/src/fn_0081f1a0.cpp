#include "match.h"

extern "C" u8 g_00a80288[];
extern "C" u8 g_00a8051c[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31a8[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00b77c90[];
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00dd70dc[];
extern "C" u8 g_00dd7128[];
extern "C" u8 g_00dd712c[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
extern "C" u32 strlen(s8 *);
void fn_00838a80();
void fn_00838c00();
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s16, s32, s32, s32, s32, s32);
    s32 fn_007fec60(s32);
    void fn_007ff500(s32, s32);
    void fn_00803f30(s16, s16, s32);
    void fn_00803f80(s32, s32);
};

void fn_0081f1a0()
{
    s32 v1;
    *(s32 *)g_00dd7128 = 0;
    *(s32 *)g_00dd712c = 0;
    if (*(s32 *)g_00b77c90 == 0) {
        ((T *)(u32)g_00b74450)->fn_007ff500((u32)fn_00838a80, (u32)fn_00838c00);
    }
    fn_0041bfb0();
    fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s16 *)g_00ae31a8, *(s16 *)g_00ae3184, (u32)g_00dd70a8);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8051c);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(24, 150, 310, 740, 370, 0, 0, 34, *(s16 *)g_00aebe04, 0, 12, 4, *(s16 *)g_00ae3184, (u32)g_00dd70dc, 50, 20, 0, -1);
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, (s32)strlen((s8 *)g_00dd70dc) != 0);
}
