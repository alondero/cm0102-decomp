#include "match.h"

extern "C" u8 g_00a16328[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f64[];
void fn_0041c410(s32, s32, s32);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_00723d20(s32, s32);
void fn_0075db00(u8, s32);
s32 fn_00839590(s32);
struct Rec { u8 b[107]; };
struct T {
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
};

void fn_0071b300()
{
    s32 local_8;
    s32 local_4;
    s32 v1;
    s32 v2;
    v1 = *(s32 *)((T *)(u32)g_00b74450)->fn_007ff010(14);
    fn_0041c410(v1 * 107 + *(s32 *)g_00ae23d0, 0, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16328, (u32)g_00ad9c64);
    ((T *)(u32)g_00b74450)->fn_00803f30(fn_00839590(0), fn_00839590(1), (u32)g_00de1f64);
    fn_0075db00(4, 0);
    *&local_4 = 80;
    *&local_8 = 535;
    fn_00723d20((u32)&local_4, (u32)&local_8);
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, ((T *)(u32)g_00b74450)->fn_007febb0() == 0);
}
