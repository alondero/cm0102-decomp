#include "match.h"

extern "C" __declspec(dllimport) void __stdcall HeapFree(s32, s32, s32);
extern "C" s32 g_00de4400;
extern "C" s32 g_00de4404;
extern "C" s32 fn_00948b90(s32);
extern "C" void fn_00948bbb(s32, s32);
extern "C" s32 fn_009498eb(s32, s32, s32);
extern "C" void fn_00949942(s32, s32, s32);

extern "C" void fn_009452ca(s32 a1)
{
    s32 local_8;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = *&a1;
    if (v1 != 0) {
        v3 = g_00de4404;
        if (v3 == 3) {
            v4 = fn_00948b90(v1);
            if (v4 != 0) {
                fn_00948bbb(v4, v1);
            } else {
                HeapFree(g_00de4400, 0, v1);
            }
        } else {
            if (v3 == 2) {
                v2 = fn_009498eb(v1, (u32)&local_8, (u32)&a1);
                if (v2 != 0) {
                    fn_00949942(*&local_8, *&a1, v2);
                    return;
                }
            }
            HeapFree(g_00de4400, 0, v1);
        }
    }
}
