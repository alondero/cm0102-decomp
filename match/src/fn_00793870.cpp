#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
struct T {
    s8 fn_004d45f0(s32);
    s8 fn_0054cfb0();
    void fn_00793870(s32, u32, s32, s32, s32, s32, u32);
};

void T::fn_00793870(s32 a1, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6, u32 a7)
{
    s32 self = (s32)this;
    u16 v1;
    u16 v2;
    s8 v3;
    s8 v4;
    *(s8 *)a3 = ((T *)(u32)g_00ae2c90)->fn_0054cfb0() + 3;
    *(s16 *)a4 = *(s16 *)g_00ae2c92;
    v4 = *(s8 *)a3;
    if (v4 > 11) {
        *(s8 *)a3 = v4 - 12;
        *(s16 *)a4 += 1;
    }
    v3 = ((T *)*(s32 *)g_00ae1050)->fn_004d45f0(a1);
    *(s8 *)a5 = v3;
    if (*(s8 *)a3 < v3) {
        *(s16 *)a6 = *(s16 *)a4;
    } else {
        *(s16 *)a6 = *(s16 *)g_00ae2c92 + 1;
    }
    v2 = *(u16 *)a4;
    v1 = *(u16 *)a6;
    if (v2 > v1 || v2 == v1 && *(s8 *)a3 > *(s8 *)a5) {
        *(s8 *)a3 = *(s8 *)a5;
        *(s16 *)a4 = *(s16 *)a6;
    }
}
