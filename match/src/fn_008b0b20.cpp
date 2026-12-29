#include "game.h"
extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void do_nothing();  // fn_005a53c0

u32 TrainingEditSession::destroy_schedules()
{
    TrainingEditSession *self = this;
    return fn_009462bb((u32)self + 0xfau, 0x9b, 0xb, (u32)do_nothing);
}
