#include "game.h"

void MonthAward::destroy_month_award()
{
    u32 *dst = (u32 *)this;
    *dst = (u32)g_0096da00;
    ((AwardManager2 *)dst)->reset_vtable();
}
