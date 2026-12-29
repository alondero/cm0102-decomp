#include "game.h"

ShortlistManager *ShortlistManager::construct_record()
{
    ShortlistManager *self = this;
    ((Date *)((u32)self + 0x1au))->init_default_date_2();
    return self;
}
