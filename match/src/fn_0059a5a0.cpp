#include "game.h"
extern "C" void __stdcall fn_009462bb(void *, u32, u32, void *);
void do_nothing_finland_awards();  // fn_005a8f60

void Finance::destroy_finances()
{
    void **slot = (void **)(s32)this;
    u32 *p;
    p = (u32 *)*slot;
    if ((u32)p == 0) {
        return;
    }
    u32 count = p[-1];
    fn_009462bb((void *)p, 0x167u, count, (void *)(u32)do_nothing_finland_awards);
    delete_object((s32)(void *)(p - 1));
}
