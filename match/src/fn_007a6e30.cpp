#include "game.h"

void PlayerRegen::take_first_pooled_staff(u32 first, u32 second, u32 third)
{
    PlayerRegen *self = this;
    char **source;
    source = (char **)self->staff_pool;
    *(u32 *)first = (u32)*source;
    source = (char **)self->staff_pool;
    *(u32 *)second = (u32)source[1];
    source = (char **)self->staff_pool;
    *(u32 *)third = (u32)source[2];
    self->remove_pooled_staff((char *)*(u32 *)first);
}
