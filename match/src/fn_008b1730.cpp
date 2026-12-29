#include "game.h"

void TrainingManager::count_training_week(Date *source)
{
    u32 self = (u32)this;
    s32 value = (*source).day;
    s32 quotient = value / 7;
    if (value % 7 == 0) {
        u16 count = *(u16 *)(self + 0x688du);
        *(u16 *)(self + 0x688du) = (u16)(count + 1u);
    }
    (u32)quotient;
}
