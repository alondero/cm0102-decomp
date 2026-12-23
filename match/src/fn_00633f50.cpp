#include "match.h"

extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_00633f50(s32);
};

void T::fn_00633f50(s32 a1)
{
    s32 self = (s32)this;
    fn_00945ce6(self + 178, 4, 1, a1);
}
