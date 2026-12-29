#include "game.h"
struct T {
    s32 set_day_month_year(s16, s8, s32, s16);  // fn_0054a130
};

s32 Friendly::friendly_day_offset(s32 days)
{
    return ((T *)((s32)this + 3))->set_day_month_year(this->field_1, this->field_2, days, this->field_0);
}
