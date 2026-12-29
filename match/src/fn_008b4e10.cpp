#include "game.h"

TrainingManager *TrainingManager::construct_training_schedule()
{
    u32 self = (u32)this;
    ((TransferManager2 *)(self + 0x18u))->construct_schedule_header();
    *(u8 *)(self + 0x2eu) = 0;
    *(u16 *)(self + 0x16u) = 0;
    *(u32 *)(self + 0x29u) = 0x200cbu;
    *(u8 *)(self + 0x2du) = 1;
    *(u32 *)(self + 0x97u) = 0;
    *(u32 *)(self + 0x93u) = 1;
    return (TrainingManager *)self;
}
