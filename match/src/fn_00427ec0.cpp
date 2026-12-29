#include "game.h"
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 BraCup::set_fixtures_and_prize()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(self + 73) = 7;
    *(self + 74) = 3;
    *(u32 *)(self + 40) = 0x7a120;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}
