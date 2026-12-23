#include "match.h"

extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005a53c0();
struct T {
    void fn_005fb700();
};

void T::fn_005fb700()
{
    s32 self = (s32)this;
    fn_009462bb(self, 0x1ecd, 5, (u32)fn_005a53c0);
}
