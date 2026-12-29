#include "game.h"

Club *ContractManager2::set_holder_club(Club *source)
{
    ContractManager2 *self = this;
    u32 value = source->id;
    self->field_71 = value;
    return source;
}
