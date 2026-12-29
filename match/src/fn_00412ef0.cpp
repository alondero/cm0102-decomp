#include "game.h"

void AwardManager2::reset_vtable()
{
    u32 *dst = (u32 *)this;
    *dst = (u32)g_00967864;
}
