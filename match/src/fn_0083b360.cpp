#include "game.h"

ShortlistManager *ShortlistManager::construct_record()
{
    u32 self = (u32)this;
    ((Date *)(self + 0x1au))->init_default_date_2();
    return (ShortlistManager *)self;
}
