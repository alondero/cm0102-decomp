#include "game.h"
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 DenFirst::set_up_rules_2()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0xc3500;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    *(self + 73) = 4;
    *(self + 74) = 3;
    return 1;
}
