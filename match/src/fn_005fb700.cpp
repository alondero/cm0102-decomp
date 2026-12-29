#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void HumanManager::destroy_manager_records()
{
    fn_009462bb((s32)this, 0x1ecd, 5, (u32)do_nothing);
}
