#include "match.h"

s8 fn_004b0850(s32);
struct T {
    s32 fn_0048e360(s32, s32);
};

s32 T::fn_0048e360(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    return fn_004b0850(*(s16 *)(a1 + 48)) == 0;
}
