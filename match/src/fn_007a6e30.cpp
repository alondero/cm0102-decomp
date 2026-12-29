#include "game.h"

void PlayerRegen::take_first_pooled_staff(u32 first, u32 second, u32 third)
{
    u32 self = (u32)this;
    char **source;
    source = (char **)*(u32 *)(self + 0x1cu);
    *(u32 *)first = (u32)*source;
    source = (char **)*(u32 *)(self + 0x1cu);
    *(u32 *)second = (u32)source[1];
    source = (char **)*(u32 *)(self + 0x1cu);
    *(u32 *)third = (u32)source[2];
    ((PlayerRegen *)(void *)self)->remove_pooled_staff((char *)*(u32 *)first);
}
