#include "match.h"

extern "C" __declspec(dllimport) u16 __stdcall GetKeyboardLayout(s32);
extern "C" s32 g_009eb2dc;
extern "C" s32 g_00b647b0;
extern "C" u8 g_00b6586c[];
s32 fn_0066eb40(s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

s32 fn_0066e790(s32 a1, s32 a2)
{
    s32 v1;
    u16 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    g_00b647b0 = a2;
    strcpy((s8 *)g_00b6586c, (s8 *)a1);
    v2 = GetKeyboardLayout(0);
    v5 = (v2 & 1023) - 4;
    switch ((s32)v5) {
    case 5:
        v4 = (v2 & 0xfffffc00u) == 1024;
        g_009eb2dc = v4;
        return fn_0066eb40(v4, 0);
    case 6:
        v3 = (v2 & 0xfffffc00u) - 2048 != 0 ? 5 : 18;
        g_009eb2dc = v3;
        return fn_0066eb40(v3, 0);
    case 8:
        g_009eb2dc = 2;
        return fn_0066eb40(2, 0);
    case 3:
        g_009eb2dc = 3;
        return fn_0066eb40(3, 0);
    case 12:
        g_009eb2dc = 4;
        return fn_0066eb40(4, 0);
    case 2:
        g_009eb2dc = 6;
        return fn_0066eb40(6, 0);
    case 15:
        g_009eb2dc = 7;
        return fn_0066eb40(7, 0);
    case 16:
        g_009eb2dc = 8;
        return fn_0066eb40(8, 0);
    case 18:
        v1 = (v2 & 0xfffffc00u) - 1024 != 0 ? 9 : 17;
        g_009eb2dc = v1;
        return fn_0066eb40(v1, 0);
    case 25:
        g_009eb2dc = 10;
        return fn_0066eb40(10, 0);
    case 13:
        g_009eb2dc = 11;
        return fn_0066eb40(11, 0);
    case 14:
        g_009eb2dc = 12;
        return fn_0066eb40(12, 0);
    case 17:
        g_009eb2dc = 13;
        return fn_0066eb40(13, 0);
    case 21:
        g_009eb2dc = 14;
        return fn_0066eb40(14, 0);
    case 0:
        g_009eb2dc = 0;
        return fn_0066eb40(0, 0);
    case 1:
    case 4:
    case 7:
    case 9:
    case 10:
    case 11:
    case 19:
    case 20:
    case 22:
    case 23:
    case 24:
        g_009eb2dc = 0;
        return fn_0066eb40(0, 0);
    default:
        g_009eb2dc = 0;
        return fn_0066eb40(0, 0);
    }
}
