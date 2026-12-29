#include "game.h"

u32 Formation2::swap_name_record_words()
{
    u16 *self = (u16 *)this;
    u16 first = *self;
    *self = (u16)(first >> 8 | first << 8);
    self[1] = (u16)(self[1] >> 8 | self[1] << 8);
    self[2] = (u16)(self[2] >> 8 | self[2] << 8);
    self[3] = (u16)(self[3] >> 8 | self[3] << 8);
    self[4] = (u16)(self[4] >> 8 | self[4] << 8);
    self[5] = (u16)(self[5] >> 8 | self[5] << 8);
    return 1;
}
