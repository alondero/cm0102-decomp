#include "game.h"

s32 TrainingManager::set_learning_side(s16 side)
{
    this->field_93 = 0;
    this->position_flags = this->position_flags & 0xb57f | side;
    return 1;
}
