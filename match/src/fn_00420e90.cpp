#include "match.h"

extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_00420e90(s32);
};

void T::fn_00420e90(s32 a1)
{
    s32 self = (s32)this;
    fn_00945ce6(self + 246, 1, 1, a1);
    fn_00945ce6(self + 247, 1, 1, a1);
    fn_00945ce6(self + 248, 1, 1, a1);
    fn_00945ce6(self + 238, 4, 2, a1);
}
