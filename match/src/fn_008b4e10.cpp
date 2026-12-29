#include "game.h"

TrainingManager *TrainingManager::construct_training_schedule()
{
    TrainingManager *self = this;
    ((TransferManager2 *)((u32)self + 0x18u))->construct_schedule_header();
    self->field_2e = 0;
    self->position_flags = 0;
    self->field_29 = 0x200cbu;
    self->field_2d = 1;
    self->field_97 = 0;
    self->field_93 = 1;
    return self;
}
