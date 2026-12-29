#include "game.h"

void YearAward::register_last_winners()
{
    u32 self = (u32)this;
    Club *high;
    Club *low;
    AwardManager *target;
    high = (Club *)*(u32 *)(self + 0x27);
    low = (Club *)*(u32 *)(self + 0x23);
    target = award_manager;
    target->find_year_award(low, high);
}
