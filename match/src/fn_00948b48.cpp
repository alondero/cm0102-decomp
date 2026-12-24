#include "match.h"
#pragma optimize("s", on)

struct G9 { u32 entries; u32 commit; u32 free; u8 *data; u32 *region; };
typedef void *(__stdcall *A1)(void *, u32, u32);
typedef void *(__stdcall *R1)(void *, u32, void *, u32);
typedef void *(__stdcall *V1)(void *, u32, u32, u32);
typedef s32 (__stdcall *FR)(void *, u32, void *);
extern "C" A1 g_00967154;
extern "C" R1 g_00967160;
extern "C" V1 g_00967108;
extern "C" FR g_0096715c;
extern "C" void *g_00de4400;
extern "C" G9 *g_00de43f8;
extern "C" s32 g_00de43f4;
extern "C" s32 g_00de43f0;
extern "C" G9 *g_00de43ec;
extern "C" s32 g_00de43e4;
extern "C" u32 g_00de43fc;

extern "C" s32 fn_00948b48(u32 threshold)
{
    g_00de43f8 = (G9 *)g_00967154(g_00de4400, 0, 0x140);
    if (g_00de43f8 == 0) {
        return 0;
    }
    g_00de43fc = threshold;
    g_00de43f0 = 0;
    g_00de43f4 = 0;
    g_00de43ec = g_00de43f8;
    g_00de43e4 = 16;
    return 1;
}
