#include "game.h"

s32 TrainingManager::set_learning_position(s16 position)
{
    this->field_93 = 0;
    this->position_flags = this->position_flags & 0xdf80 | position;
    return 1;
}
