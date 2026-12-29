#include "game.h"

void TeamAward::destroy_team_award()
{
    u32 *dst = (u32 *)this;
    *dst = (u32)g_009703f0;
    ((AwardManager2 *)dst)->reset_vtable();
}
