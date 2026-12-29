#include "game.h"
extern "C" void __stdcall fn_009462bb(u32, u32, s32, void *);
void fn_007ae4f0();

void SearchEditSession::destroy_search_session()
{
    u32 value = (u32)this;
    char *count;
    count = (char *)(value + 1u);
    fn_009462bb((u32)count, 0x2b0u, 10, (void *)(u8 *)(u32)fn_007ae4f0);
}
