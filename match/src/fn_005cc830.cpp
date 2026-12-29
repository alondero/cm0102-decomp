#include "game.h"
extern "C" void __stdcall fn_009462bb(u32, u32, s32, void *);
void do_nothing();  // fn_005a53c0

void Friendly::clear_friendly_list()
{
    char *text = (char *)this;
    fn_009462bb((u32)text, 0x78u, 0xaf0, (void *)(u32)do_nothing);
}
