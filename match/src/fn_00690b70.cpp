#include "game.h"

u8 ManagerManager::get_confidence_band(Club *club)
{
    s16 value = *(s16 *)(club->id * 73 + (s32)this->club_records + 6);
    s32 unused = (u16)value;
    if (value < 3000) {
        return 0;
    }
    if (value < 3500) {
        return 1;
    }
    if (value < 0x10b3) {
        return 2;
    }
    if (value < 0x1964) {
        return 3;
    }
    if (value < 0x2134) {
        return 4;
    }
    return (u8)(value >= 0x251c) + 5;
}
