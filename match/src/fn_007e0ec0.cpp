#include "game.h"

void RbNorthernIreland::reset_northern_ireland_points()
{
    s32 records = this->field_b;
    for (s32 i = 0; i < this->field_13; i++) {
        *(s16 *)(records + i * 14 + 8) = 0;
    }
}
