#include "game.h"

u8 Friendly::get_friendly_tier(Club *club)
{
    s16 reputation = club->reputation;
    s32 unused = (u16)reputation;
    if (reputation >= 0x1f40) {
        return 5;
    }
    if (reputation >= 0x1770) {
        return 4;
    }
    if (reputation >= 4000) {
        return 3;
    }
    return (u8)(reputation >= 2000) + 1;
}
