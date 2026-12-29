#include "game.h"

HallOfFame *HallOfFame::construct_entry()
{
    HallOfFame *self = this;
    ((Date *)((u32)self + 0x70u))->init_default_date_2();
    return self;
}
