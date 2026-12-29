#include "game.h"

u32 StaffContracts::clear_concern(s32 mask)
{
    StaffContracts *self = this;
    u32 flags = self->concerns;
    u32 result = ~mask;
    self->concerns = flags & result;
    return result;
}
