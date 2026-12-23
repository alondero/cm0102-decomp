#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
struct T {
    float fn_006fa1e0();
};

float T::fn_006fa1e0()
{
    s32 self = (s32)this;
    if (*(s8 *)(self + 39) == 0) {
        return *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
    }
    return *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259)) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
}
