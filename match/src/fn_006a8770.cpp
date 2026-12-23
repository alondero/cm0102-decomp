#include "match.h"

extern "C" u8 g_00a0fcc8[];
extern "C" u8 g_00a0fce8[];
extern "C" u8 g_00a0fd08[];
extern "C" u8 g_00a0fd30[];
extern "C" u8 g_00a0fd54[];
extern "C" u8 g_00a0fd70[];
s32 fn_0066f4e0(s32, s32);

u32 __stdcall fn_006a8770(s8 a1, s32 a2, s16 a3)
{
    u32 v1;
    if (a2 != 0 && a3 >= 15) {
        v1 = a1 - 1;
        switch ((s32)v1) {
        case 0:
            return fn_0066f4e0(a2, (u32)g_00a0fd70);
        case 1:
            return fn_0066f4e0(a2, (u32)g_00a0fd54);
        case 2:
            return fn_0066f4e0(a2, (u32)g_00a0fd30);
        case 3:
            return fn_0066f4e0(a2, (u32)g_00a0fd08);
        case 4:
            return fn_0066f4e0(a2, (u32)g_00a0fce8);
        case 5:
            a2 = fn_0066f4e0(a2, (u32)g_00a0fcc8);
            break;
        }
    }
    return a2;
}
