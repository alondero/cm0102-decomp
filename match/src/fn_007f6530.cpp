#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
struct T {
    s8 fn_004d45f0(s32);
    s8 fn_0054cfb0();
    void fn_007f6530(s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_007f6530(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    *(s8 *)a3 = ((T *)(u32)g_00ae2c90)->fn_0054cfb0() + 1;
    *(s16 *)a4 = *(s16 *)g_00ae2c92;
    v3 = *(s8 *)a3;
    if (v3 > 11) {
        *(s8 *)a3 = v3 - 12;
        *(s16 *)a4 += 1;
    }
    v2 = ((T *)*(s32 *)g_00ae1050)->fn_004d45f0(a1);
    *(s8 *)a5 = v2;
    if (*(s8 *)(a7 + 24) < 22) {
        if (*(s8 *)a3 < v2) {
            *(s16 *)a6 = *(s16 *)a4;
            return;
        }
        *(s16 *)a6 = *(s16 *)g_00ae2c92 + 1;
        return;
    }
    *(s8 *)a5 = *(s8 *)a3 + 3;
    *(s16 *)a6 = *(s16 *)a4;
    v1 = *(s8 *)a5;
    if (v1 > 11) {
        *(s8 *)a5 = v1 - 12;
        *(s16 *)a6 += 1;
    }
}
