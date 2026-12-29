#include "game.h"

s16 ClubRecords2::get_second_value()
{
    return *(s16 *)((s32)this + 2);
}
