#include "match.h"

extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_005708a0(s32);
};

void T::fn_005708a0(s32 a1)
{
    s32 self = (s32)this;
    fn_00945ce6(self + 179, 1, 1, a1);
    fn_00945ce6(self + 180, 1, 1, a1);
    fn_00945ce6(self + 178, 1, 1, a1);
}
