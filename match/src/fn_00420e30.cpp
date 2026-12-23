#include "match.h"

extern "C" void fn_00945bfe(s32, s32, s32, s32);
struct T {
    s32 fn_00420e30(s32);
};

s32 T::fn_00420e30(s32 a1)
{
    s32 self = (s32)this;
    fn_00945bfe(self + 246, 1, 1, a1);
    fn_00945bfe(self + 247, 1, 1, a1);
    fn_00945bfe(self + 248, 1, 1, a1);
    fn_00945bfe(self + 238, 4, 2, a1);
    return 1;
}
