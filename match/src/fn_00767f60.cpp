#include "game.h"

void MonthRatings::reset_for_month(u8 first, u16 second)
{
    MonthRatings *self = this;
    char *pointer;
    pointer = self->field_0;
    if (pointer != 0) {
        free_memory((s32)pointer);
        self->field_0 = 0;
    }
    self->field_8 = 0;
    self->field_4 = 0;
    self->field_c = first;
    self->field_d = second;
}
