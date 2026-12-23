#include "match.h"

extern "C" void __stdcall fn_009462bb(u32, u32, s32, void *);
void fn_007ae4f0();
struct T {
    void fn_008042c0();
};

void T::fn_008042c0()
{
    u32 param_1 = (u32)this;
    u32 count;
    count = param_1 + 1u;
    fn_009462bb(count, 0x2b0u, 10, (void *)&*(u8 *)(u32)fn_007ae4f0);
}
