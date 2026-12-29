#include "game.h"

u8 TrainingManager::get_intensity(u32 selector)
{
    u32 self = (u32)this;
    u32 index = (u32)(s32)(s8)selector;
    u8 value = *(u8 *)(self + index + 4);
    return value;
}
