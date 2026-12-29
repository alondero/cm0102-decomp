#include "game.h"
extern "C" void __stdcall fn_009462bb(u32, u32, s32, void *);
void fn_007ae4f0();

void SearchEditSession::destroy_search_session()
{
    SearchEditSession *value = this;
    char *count;
    count = (char *)((u32)value + 1u);
    fn_009462bb((u32)count, 0x2b0u, 10, (void *)(u32)fn_007ae4f0);
}
