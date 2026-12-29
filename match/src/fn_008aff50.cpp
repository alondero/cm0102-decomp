#include "game.h"
struct T {
    s32 copy_date(s32, s32);  // fn_00417c10
};

s32 TeamAward::set_award_period(s32 date)
{
    char text[16];
    ((T *)&this->position_masks[270])->copy_date((u32)&text[8], ((Date *)text)->init_year_day(-1, date - this->field_25));
    return ((T *)((s32)this + 586))->copy_date((u32)text, ((Date *)&text[8])->init_year_day(-1, date));
}
