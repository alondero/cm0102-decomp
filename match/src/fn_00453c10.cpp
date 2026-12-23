#include "match.h"

extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005a53c0();
struct T {
    void fn_00453c10();
};

void T::fn_00453c10()
{
    s32 self = (s32)this;
    fn_009462bb(self + 113, 73, 20, (u32)fn_005a53c0);
}
