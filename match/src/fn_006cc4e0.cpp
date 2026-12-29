#include "game.h"
extern "C" s32 abs(s32);

float MatchEng::get_square_distance(s8 value, s8 y1, s8 value_2, s8 y2)
{
    s32 dx = abs(value - value_2);
    s32 dy = abs(y1 - y2);
    if ((s8)dx >= 0 && (s8)dx <= 8 && (s8)dy >= 0 && (s8)dy <= 11) {
        return *(float *)((u32)distance_table + ((s8)dy * 36 + (s8)dx * 4));
    }
    return 1000.0f;
}
