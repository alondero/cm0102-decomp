#include "match.h"

extern "C" void __stdcall fn_009462bb(u32, u32, s32, void *);
void fn_005a53c0();
struct T {
    void fn_005cc830();
};

void T::fn_005cc830()
{
    u32 param_1 = (u32)this;
    fn_009462bb(param_1, 0x78u, 0xaf0, (void *)(u32)fn_005a53c0);
}
