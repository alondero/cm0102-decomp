#include "game.h"

ClubRecords *ClubRecords::set_amount(s32 amount)
{
    void *self = (void *)this;
    *(u32 *)self = amount;
    return (ClubRecords *)self;
}
