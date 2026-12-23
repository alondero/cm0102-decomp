#include "match.h"

struct T {
    s32 fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007002f0(s32, s32, s32, s32, s32);
};

s32 T::fn_007002f0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    return ((T *)self)->fn_006d6f70(a1, a2, a3, a4, -1, -1, a5);
}
