#include "game.h"

u32 TrainingManager::get_person_training_record(u32 arg)
{
    TrainingManager *self = this;
    char *base;
    base = self->player_schedules;
    u32 pointer = *(u32 *)(arg + 0x61u);
    u32 index = *(u32 *)pointer;
    return (u32)base + index * 6u;
}
