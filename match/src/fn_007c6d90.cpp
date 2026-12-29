#include "game.h"

s32 compare_history_entries_player_stats(s32 first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    u32 value = *(u32 *)(first + 10);
    u32 value_2 = *(u32 *)(second + 10);
    if (value > value_2) {
        return 1;
    }
    if (value < value_2) {
        return -1;
    }
    u32 value_3 = *(u32 *)(first + 4);
    u32 value_4 = *(u32 *)(second + 4);
    if (value_3 > value_4) {
        return 1;
    }
    return value_3 - value_4 != 0 ? -1 : 0;
}
