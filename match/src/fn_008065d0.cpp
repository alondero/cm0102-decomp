#include "game.h"

void SearchFilters::reset_attribute_filters()
{
    s8 *staff_range;
    s8 *range;
    set_filter_bit(0, 0x20000);
    range = (s8 *)((s32)this + 68);
    for (s32 left = 31; left != 0; left--) {
        range[-31] = 1;
        *range = 20;
        range++;
    }
    this->field_63 = 0;
    this->field_64 = 0;
    set_filter_bit(0, 0x80000);
    staff_range = (s8 *)((s32)this + 113);
    for (s32 remaining = 12; remaining != 0; remaining--) {
        staff_range[-12] = 1;
        *staff_range = 20;
        staff_range++;
    }
    this->field_7d = 0;
    this->field_7e = 0;
}
