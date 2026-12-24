#include "match.h"

struct T {
    s32 fn_008b4f60();
};

s32 T::fn_008b4f60()
{
    s32 self = (s32)this;
    s16 v1;
    v1 = (s32)((float)*(s8 *)(self + 8) * 0.5) - (s32)((float)*(s8 *)(self + 4) * -1.3) - (s32)((float)*(s8 *)(self + 7) * -0.5) - (s32)((float)*(s8 *)(self + 6) * -0.5) - (s32)((float)*(s8 *)(self + 5) * -0.5);
    return v1 < 100 ? (s32)v1 : 100;
}
