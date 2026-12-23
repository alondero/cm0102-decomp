#include "match.h"

extern "C" u8 g_00a79464[];
extern "C" u8 g_00a79470[];
extern "C" u8 g_00a7947c[];
extern "C" u8 g_00a79488[];
extern "C" u8 g_00a79490[];
extern "C" u8 g_00a79498[];
extern "C" u8 g_00a794a8[];
extern "C" s32 fn_00946fa0(s8 *, s8 *, u32);

u8 __stdcall fn_007daa70(s8 *param_1)
{
    s32 r;
    r = fn_00946fa0(param_1, (s8 *)g_00a794a8, 0x64u);
    if (r == 0) {
        return 1;
    }
    r = fn_00946fa0(param_1, (s8 *)g_00a79498, 0x64u);
    if (r == 0) {
        return 7;
    }
    r = fn_00946fa0(param_1, (s8 *)g_00a79490, 0x64u);
    if (r == 0) {
        return 0;
    }
    r = fn_00946fa0(param_1, (s8 *)g_00a79488, 0x64u);
    if (r == 0) {
        return 3;
    }
    r = fn_00946fa0(param_1, (s8 *)g_00a7947c, 0x64u);
    if (r == 0) {
        return 5;
    }
    r = fn_00946fa0(param_1, (s8 *)g_00a79470, 0x64u);
    if (r == 0) {
        return 4;
    }
    r = fn_00946fa0(param_1, (s8 *)g_00a79464, 0x64u);
    if (r != 0) {
        return (u8)0xffu;
    }
    return 2;
}
