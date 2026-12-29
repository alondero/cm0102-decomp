#include "game.h"

s32 scale_attribute_dampened(Player *player, s8 raw_value)
{
    float number = ((float)player->current_ability * 0.1 + ((float)raw_value + (double)raw_value)) * 0.05 + 10.0;
    float result = (number * number * 0.1 + number) / 3.0 + 0.5;
    result = 20.0 > (result <= 1.0 ? 1.0 : result) ? result <= 1.0 ? 1.0 : result : 20.0;
    return (s32)result;
}
