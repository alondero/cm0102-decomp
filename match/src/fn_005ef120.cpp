#include "game.h"

HallOfFame *HallOfFame::construct_entry()
{
    u32 self = (u32)this;
    ((Date *)(self + 0x70u))->init_default_date_2();
    return (HallOfFame *)self;
}
