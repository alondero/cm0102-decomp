#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967164[];
extern "C" u8 g_00967168[];
extern "C" u8 g_0096716c[];
extern "C" u8 g_009870bc[];
extern "C" u8 g_009870c4[];
extern "C" u8 g_009870c8[];
extern "C" u8 g_009870d0[];
extern "C" u8 g_00de2fcc[];
extern "C" u8 g_00de2fd0[];
extern "C" u8 g_00de2fd4[];
extern "C" u8 g_00de4634[];
extern "C" u8 g_00de4638[];
extern "C" void fn_009459ef(s32, s32);

extern "C" void fn_00945956(s32 a1, s32 a2, s32 a3)
{
    u32 v1;
    s32 v2;
    u32 v3;
    if (*(s32 *)g_00de2fd4 == 1) {
        (*(void (__stdcall **)(s32, s32))g_00967168)((*(s32 (**)())g_0096716c)(), a1);
    }
    *(s32 *)g_00de2fd0 = 1;
    *(s8 *)g_00de2fcc = a3;
    if (a2 == 0) {
        v3 = *(u32 *)g_00de4638;
        if (v3 != 0) {
            v1 = *(s32 *)g_00de4634 - 4;
            if (v1 >= v3) {
                do {
                    v2 = *(s32 *)v1;
                    if (v2 != 0) {
                        ((void (*)())v2)();
                    }
                    v1 = v1 - 4;
                } while (v1 >= *(u32 *)g_00de4638);
            }
        }
        fn_009459ef((u32)g_009870bc, (u32)g_009870c4);
    }
    fn_009459ef((u32)g_009870c8, (u32)g_009870d0);
    if (a3 == 0) {
        *(s32 *)g_00de2fd4 = 1;
        (*(void (__stdcall **)(s32))g_00967164)(a1);
    }
}
