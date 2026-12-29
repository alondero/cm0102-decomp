#include "game.h"
namespace here {
    void fn_00800000();
}

void SearchFilters::construct_search_filters()
{
    SearchFilters *self = this;
    s8 *staff_range;
    s8 *range;
    self->field_8 = 16;
    self->field_10 = (u32)here::fn_00800000;
    s32 value = (s32)&self->field_c;
    *(s32 *)value = 0;
    self->field_14 = 0;
    *(s32 *)self = 0x14140081;
    self->field_18 = (Person *)-1;
    self->field_1c = -1;
    self->field_1e = (Person *)-1;
    self->field_22 = -1;
    *(s32 *)((s32)self + 4) = 0x44aaa884;
    s32 value_2 = (s32)&self->language_mode;
    *(s8 *)value_2 = 1;
    self->field_23 = 0;
    self->level_filter = 5;
    range = (s8 *)((s32)self + 68);
    for (s32 left = 31; left != 0; left--) {
        range[-31] = 1;
        *range = 20;
        range++;
    }
    self->field_63 = 0;
    self->field_64 = 0;
    staff_range = (s8 *)((s32)self + 113);
    for (s32 remaining = 12; remaining != 0; remaining--) {
        staff_range[-12] = 1;
        *staff_range = 20;
        staff_range++;
    }
    self->field_7d = 0;
    self->field_7e = 0;
    self->field_7f = 0;
}
