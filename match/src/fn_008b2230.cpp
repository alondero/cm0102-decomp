#include "game.h"

void TrainingManager::refresh_schedule_names()
{
    u8 *self = (u8 *)this;
    u32 address = (u32)self;
    u32 count = 0xa7u;
    do {
        ((TrainingManager *)(u8 *)address)->set_standard_schedule_name();
        address += 0x9bu;
        count -= 1u;
    } while (count != 0u);
}
