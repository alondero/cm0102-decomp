#include "game.h"

TransferOffer *TransferOffer::clear_offer()
{
    u32 *self = (u32 *)this;
    ((Date *)((u32)self + 0x12u))->init_default_date_2();
    *self = 0;
    self[1] = 0;
    return (TransferOffer *)self;
}
