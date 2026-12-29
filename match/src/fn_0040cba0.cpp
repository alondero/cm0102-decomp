#include "game.h"

u8 find_club_nation_index(Club *object, u32 values, s8 count)
{
    Nation *nested;
    u32 key = 0xffffffffu;
    if (object != 0) {
        nested = object->nation;
        if (nested != 0) {
            key = *(u32 *)nested;
        }
    }
    for (s8 index = 0; index < count; ++index) {
        if (key == ((u32 *)values)[(u32)index]) {
            return (u8)index;
        }
    }
    return 0xffu;
}
