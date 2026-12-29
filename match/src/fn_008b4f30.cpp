#include "game.h"

void TrainingManager::set_intensity(s8 area, s8 value)
{
    *(s8 *)(area + (s32)this + 4) = value;
    this->field_93 = 0;
}
