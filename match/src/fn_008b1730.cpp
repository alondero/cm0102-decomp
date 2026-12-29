#include "game.h"

void TrainingManager::count_training_week(Date *source)
{
    TrainingManager *self = this;
    s32 value = (*source).day;
    s32 quotient = value / 7;
    if (value % 7 == 0) {
        u16 count = self->field_688d;
        self->field_688d = (u16)(count + 1u);
    }
    (u32)quotient;
}
