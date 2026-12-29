#include "game.h"

s32 compare_average_ratings(s32 left, s32 right)
{
    s8 games = *(s8 *)(left + 10);
    if (games < 3) {
        return *(s8 *)(right + 10) >= 3;
    }
    s8 other_games = *(s8 *)(right + 10);
    if (other_games < 3) {
        return -1;
    }
    float average = (float)*(s16 *)(left + 8) / (float)games;
    float other_average = (float)*(s16 *)(right + 8) / (float)other_games;
    if (average > other_average) {
        return -1;
    }
    if (average < other_average) {
        return 1;
    }
    return 0;
}
