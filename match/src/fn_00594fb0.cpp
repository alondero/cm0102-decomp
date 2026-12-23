#include "match.h"

extern "C" void fn_00945bfe(s32, s32, s32, s32);
struct T {
    s32 fn_00594fb0(s32);
};

s32 T::fn_00594fb0(s32 a1)
{
    s32 self = (s32)this;
    fn_00945bfe(self + 238, 4, 4, a1);
    return 1;
}
