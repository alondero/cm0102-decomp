#include "game.h"

u32 EuropeanCup::init_team_slots()
{
    EuropeanCup *self = this;
    char unused[256];
    char unused_2[256];
    self->field_3e = 55;
    s32 allocate_2 = allocate(330);
    self->field_a7 = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(european_cup_source, 758);
        return -1;
    }
    s32 index = 0;
    if (self->field_3e > 0) {
        do {
            s16 value = self->qualified_count;
            if (value != 0) {
                *(s32 *)(index * 6 + self->field_a7) = *(s32 *)(self->qualified + value * 6 - index * 6 - 6);
            } else {
                *(s32 *)(index * 6 + self->field_a7) = 0;
            }
            s8 value_2 = *(s8 *)(self->qualified + self->qualified_count * 6 - index * 6 - 2);
            if (value_2 == 8) {
                *(s8 *)(index * 6 + self->field_a7 + 4) = 2;
            } else {
                if (value_2 == 13) {
                    *(s8 *)(index * 6 + self->field_a7 + 4) = 1;
                } else {
                    *(s8 *)(index * 6 + self->field_a7 + 4) = 0;
                }
            }
            *(s8 *)(index++ * 6 + self->field_a7 + 5) = 0;
        } while (index < self->field_3e);
    }
    return 1;
}
