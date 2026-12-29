#include "game.h"

void UsaMls::reset_usa_monthly_award()
{
    ((MonthAward *)this->competition->id)->pick_month_winner((Nation *)*(s32 *)((s32)this + 10), -1);
}
