#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00a836dc[];
extern "C" u8 g_00a836e4[];
extern "C" u8 g_00a8370c[];
extern "C" u8 g_00a8382c[];
extern "C" u8 g_00a83840[];
extern "C" u8 g_00a83854[];
extern "C" u8 g_00a83868[];
extern "C" u8 g_00a8387c[];
extern "C" u8 g_00a83890[];
extern "C" u8 g_00a838a4[];
extern "C" u8 g_00a838b8[];
extern "C" u8 g_00a838cc[];
extern "C" u8 g_00a838e0[];
extern "C" u8 g_00a838f4[];
extern "C" u8 g_00a83908[];
extern "C" u8 g_00ad9c64[];
s32 fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_0054a650(s32, s32, s32);
    s8 fn_0054cfb0();
    u32 fn_0085fa30(s32, s8);
};

u32 T::fn_0085fa30(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s16 v4;
    if (a2 != 1 || ((Bits0_6 *)(self + 53))->field != 2) {
        v3 = ((Bits0_6 *)(self + 53))->field;
        if (v3 == 3) {
            return fn_0066f4e0(a1, (u32)g_00a8370c);
        }
        if (v3 == 4) {
            return fn_0066f4e0(a1, (u32)g_00a836e4, (u32)g_00ad9c64);
        }
        if (v3 == 1) {
            return fn_0066f4e0(a1, (u32)g_00a836dc);
        }
        v1 = ((T *)(self + 45))->fn_0054a650(a1, 200, 255);
        return v1;
    }
    v2 = ((T *)(self + 45))->fn_0054cfb0();
    v4 = *(s16 *)(self + 47);
    switch (v2) {
    case 0:
        return fn_0066f4e0(a1, (u32)g_00a83908, v4);
    case 1:
        return fn_0066f4e0(a1, (u32)g_00a838f4, v4);
    case 2:
        return fn_0066f4e0(a1, (u32)g_00a838e0, v4);
    case 3:
        return fn_0066f4e0(a1, (u32)g_00a838cc, v4);
    case 4:
        return fn_0066f4e0(a1, (u32)g_00a838b8, v4);
    case 5:
        return fn_0066f4e0(a1, (u32)g_00a838a4, v4);
    case 6:
        return fn_0066f4e0(a1, (u32)g_00a83890, v4);
    case 7:
        return fn_0066f4e0(a1, (u32)g_00a8387c, v4);
    case 8:
        return fn_0066f4e0(a1, (u32)g_00a83868, v4);
    case 9:
        return fn_0066f4e0(a1, (u32)g_00a83854, v4);
    case 10:
        return fn_0066f4e0(a1, (u32)g_00a83840, v4);
    case 11:
        return fn_0066f4e0(a1, (u32)g_00a8382c, v4);
    default:
        return v2;
    }
}
