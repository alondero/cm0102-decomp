#include "game.h"

u8 ManagerManager::get_fan_mood_band(Club *club)
{
    s16 value = *(s16 *)(club->id * 73 + (s32)this->club_records + 18);
    s32 unused = (u16)value;
    if (value < -2000) {
        return 0;
    }
    if (value < -1000) {
        return 1;
    }
    if (value < -500) {
        return 2;
    }
    if (value < 500) {
        return 3;
    }
    if (value < 1000) {
        return 4;
    }
    return (u8)(value >= 2000) + 5;
}
