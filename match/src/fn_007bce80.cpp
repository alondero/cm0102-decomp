#include "game.h"

s32 compare_entry_ids_player_search(s32 first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    return *(s32 *)(second + 33) - *(s32 *)(first + 33);
}
