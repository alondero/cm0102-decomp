#include "game.h"

Club *ContractManager2::set_holder_club(Club *source)
{
    u32 self = (u32)this;
    u32 value = *(u32 *)source;
    *(u32 *)(self + 0x71u) = value;
    return source;
}
