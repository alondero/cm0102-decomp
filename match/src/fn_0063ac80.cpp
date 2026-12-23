#include "match.h"

extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    s32 fn_0063ac80(s32);
};

s32 T::fn_0063ac80(s32 a1)
{
    s32 self = (s32)this;
    return fn_00945bfe(self + 238, 5, 10, a1) == 10;
}
