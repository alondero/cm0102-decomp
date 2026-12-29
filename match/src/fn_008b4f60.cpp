#include "game.h"

s32 TrainingManager::get_total_workload()
{
    s16 load_2 = (s32)((float)this->field_8 * 0.5) - (s32)((float)this->field_4 * -1.3) - (s32)((float)this->field_7 * -0.5) - (s32)((float)this->field_6 * -0.5) - (s32)((float)this->field_5 * -0.5);
    return load_2 < 100 ? (s32)load_2 : 100;
}
