#include "match.h"

extern "C" void fn_00944c94(void *);
extern "C" void __stdcall fn_009462bb(void *, u32, u32, void *);
void fn_005a8f60();
struct T {
    void fn_0059a5a0();
};

void T::fn_0059a5a0()
{
    void **slot = (void **)this;
    u32 *p;
    u32 count;
    p = (u32 *)*slot;
    if ((u32)p == 0) {
        return;
    }
    count = p[-1];
    fn_009462bb((void *)p, 0x167u, count, (void *)(u32)fn_005a8f60);
    fn_00944c94((void *)(p - 1));
}
