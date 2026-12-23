#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
struct T {
    float fn_006cc4e0(s8, s8, s8, s8);
};

float T::fn_006cc4e0(s8 a1, s8 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v1 = abs(a1 - a3);
    v2 = abs(a2 - a4);
    if ((s8)v1 >= 0 && (s8)v1 <= 8 && (s8)v2 >= 0 && (s8)v2 <= 11) {
        return *(float *)((u32)g_00a15e44 + ((s8)v2 * 36 + (s8)v1 * 4));
    }
    return 1000.0f;
}
