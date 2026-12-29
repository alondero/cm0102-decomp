#include "game.h"

void YearAward::register_last_winners()
{
    YearAward *self = this;
    Club *high;
    Club *low;
    AwardManager *target;
    high = self->field_27;
    low = self->field_23;
    target = award_manager;
    target->find_year_award(low, high);
}
