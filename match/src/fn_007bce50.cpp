#include "game.h"

s32 compare_entry_ids(s32 first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    return *(s32 *)(first + 12) - *(s32 *)(second + 12);
}
