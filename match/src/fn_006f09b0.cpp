#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
struct T {
    float fn_006f09b0(s8, s8);
};

float T::fn_006f09b0(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    return *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - a2) * 36 + (s8)abs(*(s8 *)(self + 258) - a1) * 4));
}
