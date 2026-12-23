#include "match.h"

extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_00424280(s32);
};

void T::fn_00424280(s32 a1)
{
    s32 self = (s32)this;
    fn_00945ce6(self + 254, 1, 2, a1);
    fn_00945ce6(self + 256, 1, 2, a1);
    fn_00945ce6(self + 258, 1, 2, a1);
    fn_00945ce6(self + 238, 4, 4, a1);
}
